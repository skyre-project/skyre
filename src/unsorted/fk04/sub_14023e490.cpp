// name: FindItemIndexForKey  // src: GUESS (confidence: low) (walks outer list matching key, then inner list returning item index or -1)
// Searches a nested singly-linked list for an outer key and inner item, returning the inner index or -1.
#include <stdint.h>

// Opaque_14023e490_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023e490_item;

namespace {
struct InnerNode {
    void* item;
    InnerNode* next;
};

struct OuterEntry {
    void* key;
    InnerNode* head;
};

struct OuterNode {
    OuterEntry* entry;
    OuterNode* next;
};
}  // namespace

extern "C" uint32_t sub_14023e490(OuterNode** list, void* key, Opaque_14023e490_item* item) {
    if (key && item) {
        OuterNode* cur = *list;
        while (cur) {
            OuterEntry* entry = cur->entry;
            cur = cur->next;
            if (entry && entry->key == key) {
                InnerNode* inner = entry->head;
                uint32_t idx = 0;
                while (inner) {
                    if (inner->item && inner->item == item) {
                        return idx;
                    }
                    inner = inner->next;
                    ++idx;
                }
                return 0xFFFFFFFF;
            }
        }
    }
    return 0xFFFFFFFF;
}
