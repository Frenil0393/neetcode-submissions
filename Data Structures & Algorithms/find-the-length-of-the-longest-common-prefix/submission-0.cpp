class TrieNode {
public:
    TrieNode* children[10];

    TrieNode() {
        for (int i = 0; i < 10; i++) {
            children[i] = nullptr;
        }
    }
};

class Solution {
public:
    void insert(TrieNode* root, string s) {
        TrieNode* curr = root;

        for (char c : s) {
            int d = c - '0';

            if (!curr->children[d]) {
                curr->children[d] = new TrieNode();
            }

            curr = curr->children[d];
        }
    }

    int longestMatch(TrieNode* root, string s) {
        TrieNode* curr = root;
        int len = 0;

        for (char c : s) {
            int d = c - '0';

            if (!curr->children[d]) {
                break;
            }

            len++;
            curr = curr->children[d];
        }

        return len;
    }

    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        TrieNode* root = new TrieNode();

        for (int num : arr1) {
            insert(root, to_string(num));
        }

        int ans = 0;

        for (int num : arr2) {
            ans = max(ans, longestMatch(root, to_string(num)));
        }

        return ans;
    }
};