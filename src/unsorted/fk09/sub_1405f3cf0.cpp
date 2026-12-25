// name: ContainsKeyLocked  // src: GUESS (confidence: medium) (locks the CRITICAL_SECTION, walks the next-linked list at +0x08, returns true on key match)
// sub_1405f3cf0: searches the singly-linked list at +0x08 (next at +0x48) for key == a2 under CRITICAL_SECTION at +0x18
#include <windows.h>
#include <stdint.h>

namespace {
struct Node {
    int key;
    char pad[0x44];
    Node* next;
};

struct Container {
    void* unk00;
    Node* head;
    void* unk10;
    CRITICAL_SECTION lock;
};

struct ScopedCS {
    CRITICAL_SECTION* cs;
    __forceinline ScopedCS(CRITICAL_SECTION* c) : cs(c) {
        EnterCriticalSection(c);
    }
    __forceinline ~ScopedCS() {
        if (cs)
            LeaveCriticalSection(cs);
    }
};
}  // namespace

extern "C" bool sub_1405f3cf0(Container* self, int key) {
    ScopedCS guard(&self->lock);
    for (Node* cur = self->head; cur; cur = cur->next) {
        if (cur->key == key)
            return true;
    }
    return false;
}
