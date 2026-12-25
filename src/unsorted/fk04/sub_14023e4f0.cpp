// name: FindKeyedListItemByIndex  // src: GUESS (confidence: low) (walks a list for a matching key, then returns the node at the given index in that entry's sublist)
// sub_14023e4f0: linked-list lookup by key and index
#include <stdint.h>

// Opaque_14023e4f0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023e4f0_key;

// Opaque_14023e4f0_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023e4f0_val;

namespace {
struct Node {
    void* data;
    Node* next;
};

struct Entry {
    void* key;
    Node* list;
};
}  // namespace

extern "C" void* sub_14023e4f0(Node** head, Opaque_14023e4f0_key* key, uint32_t index) {
    if (key && index != 0xFFFFFFFFu) {
        Node* curr = *head;
        while (curr) {
            Entry* entry = (Entry*)curr->data;
            curr = curr->next;
            if (entry && entry->key == key) {
                Node* sub = entry->list;
                uint32_t i = 0;
                while (sub) {
                    Opaque_14023e4f0_val* val = (Opaque_14023e4f0_val*)sub->data;
                    if (i == index) {
                        return val;
                    }
                    sub = sub->next;
                    ++i;
                }
                return nullptr;
            }
        }
    }
    return nullptr;
}
