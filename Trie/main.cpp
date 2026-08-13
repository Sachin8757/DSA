#include<iostream>
using namespace std;

class TrieNode {
    char data;
    TrieNode* children[26];
    bool isterminal;
public:
    TrieNode(char ch) {
        data = ch;
        for(int i=0; i<26; i++) {
            children[i] = NULL;
        }
        isterminal = false;
    }
    friend class Trie;
};

class Trie {
public:
    TrieNode *root;

    Trie() {
        root = new TrieNode('\0'); // initialize root
    }

    void inserutil(TrieNode *root, string word) {
        if(word.length() == 0) {
            root->isterminal = true;
            return;
        }
        int index = word[0] - 'A';
        TrieNode *child;

        if(root->children[index] != NULL)
            child = root->children[index];
        else {
            child = new TrieNode(word[0]);
            root->children[index] = child;
        }
        inserutil(child, word.substr(1));
    }

    void insertword(string word) {
        inserutil(root, word);
    }

    bool searchutil(TrieNode *root, string word) {
        if(word.length() == 0) {
            return root->isterminal;
        }
        int index = word[0] - 'A';
        TrieNode *child;

        if(root->children[index] != NULL) {
            child = root->children[index];
        } else {
            return false;
        }
        return searchutil(child, word.substr(1));
    }

    bool searchWord(string word) {
        return searchutil(root, word);
    }

    bool prefixutil(TrieNode* root, string word) {
        if(word.length() == 0) {
            return true;
        }
        int index = word[0] - 'A';
        TrieNode *child;

        if(root->children[index] != NULL) {
            child = root->children[index];
        } else {
            return false;
        }
        return prefixutil(child, word.substr(1));
    }

    bool startsWith(string prefix) {
        return prefixutil(root, prefix);
    }
};

int main() {
    Trie t;
    t.insertword("HELLO");
    cout << t.searchWord("HELLO") << endl;   // 1 (true)
    cout << t.startsWith("HE") << endl;      // 1 (true)
    cout << t.searchWord("WORLD") << endl;   // 0 (false)
    return 0;
}
