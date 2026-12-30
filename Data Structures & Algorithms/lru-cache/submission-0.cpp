struct Node
{
    Node* prev {};
    Node* next {};
    int key {};
    int val {};

    Node(int key, int val) : key {key}, val {val} {}
};

class LRUCache {
private:
    unordered_map<int, unique_ptr<Node>> m_cache {};
    unique_ptr<Node> m_left {make_unique<Node>(0, 0)};
    unique_ptr<Node> m_right {make_unique<Node>(0, 0)};
    int m_capacity {};

    // Left -> LRU, Right -> Most Recently Used
    
    // Insert into right
    void insert(Node* node)
    {
        Node* prev {m_right->prev};
        prev->next = node;
        node->prev = prev;
        node->next = m_right.get();
        m_right->prev = node;
    }

    void remove(Node* node)
    {
        Node* prev {node->prev};
        Node* next {node->next};
        prev->next = next;
        next->prev = prev;
    }

public:
    LRUCache(int capacity) : m_capacity {capacity} {
        m_left->next = m_right.get();
        m_right->prev = m_left.get();
    }
    
    int get(int key) {
        auto it {m_cache.find(key)};
        if (it == m_cache.end())
            return -1;

        Node* node {it->second.get()};
        remove(node);
        insert(node);
        return node->val;
    }
    
    void put(int key, int value) {
        if (auto it {m_cache.find(key)}; it != m_cache.end()) 
        {
            Node* node {it->second.get()};
            node->val = value;
            remove(node);
            insert(node);
            return;
        }

        m_cache[key] = make_unique<Node>(key, value);
        insert(m_cache[key].get());

        if (static_cast<int>(ssize(m_cache)) > m_capacity)
        {
            Node* lru {m_left->next};
            int key {lru->key};
            remove(lru);
            m_cache.erase(key);
        }
    }
};
