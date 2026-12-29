// name: BSSimpleList<BSPointerHandle<TESObjectREFR>>::Remove  // src: GUESS (confidence: medium) (unlinks the node whose item equals the handle; used on child reference lists in extra data)
#include "skd_ints.h"
// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;
// Keyed singly-linked list: remove node with key *pKey, then callback(node, arg) or delete node.

// Opaque_14017f180_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f180_callbackArg;
extern "C" void BSSimpleList_Clear_7f760(void* self, void* a, Opaque_14017f760_arg* b);
extern "C" void operator_delete_sized(void* p, int size);  // 1415a743c
namespace {
struct LN {
    unsigned int key;
    unsigned int pad;
    LN* next;
    ~LN() { BSSimpleList_Clear_7f760(this, 0, 0); }
    static void operator delete(void* p, unsigned long long) { operator_delete_sized(p, 0x10); }
};
}

extern "C" long long sub_14017f180(LN* head /* src: GUESS (medium) */, unsigned int* pKey /* src: GUESS (high) */, long long (*callback)(LN*, void*) /* src: GUESS (medium) */, Opaque_14017f180_callbackArg* callbackArg /* src: GUESS (medium) */) {
    unsigned int key = *pKey;  // src: GUESS (high)
    s64 keyValue = key;  // src: GUESS (high)
    if (key) {
        LN* second = head->next;  // src: GUESS (medium)
        if (second || head->key) {
            LN* cur = head;  // src: GUESS (medium)
            LN* prev = head;  // src: GUESS (medium)
            while (cur->key != key) {
                prev = cur;
                cur = cur->next;
                if (!cur)
                    return keyValue;  // src: GUESS (low)
            }
            if (cur == head) {
                // Head matched: pull the second node into the head slot.
                if (!second) {
                    head->key = 0;
                    return keyValue;  // src: GUESS (low)
                }
                head->next = second->next;
                head->key = second->key;
                second->next = 0;
                if (callback)
                    return callback(second, callbackArg);  // src: GUESS (low)
                delete second;  // src: GUESS (low)
            } else {
                prev->next = cur->next;
                cur->next = 0;
                if (callback)
                    return callback(cur, callbackArg);  // src: GUESS (low)
                delete cur;  // src: GUESS (low)
            }
        }
    }
    return keyValue;  // src: GUESS (low)
}
