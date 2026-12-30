// name: BSSimpleList::`scalar deleting destructor'  // src: GUESS (confidence: high) (frees the rest of the list, then by the flag its own node of 0x10 bytes)
// Recursively frees a singly linked list of children at self+8, then optionally calls the sized free thunk.
#include "types/TESTopicKeyEntry.h"
#include <windows.h>

namespace {
// Struct_1403f4560_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f4560_self {
    void* unk00;                        // 00
    void* rest;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f4560_self) == 0x10, "Struct_1403f4560_self layout");

// the list head is written back when the scope ends: once the detached node is freed, the head is the rest of the list
struct ListHeadGuard_1403f4560 {
    Struct_1403f4560_self* owner;
    TESTopicKeyEntry* rest;
    explicit ListHeadGuard_1403f4560(Struct_1403f4560_self* a_owner) : owner(a_owner), rest(nullptr) {}
    ~ListHeadGuard_1403f4560() { owner->rest = rest; }
};
}

extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void* sub_1403f4560(Struct_1403f4560_self* self /* src: GUESS (medium) */, unsigned int freeSelf /* src: GUESS (medium) */) noexcept;

// body: MUDCRAB (leaves/SimpleListDeletingDtor.cpp)
extern "C" void* sub_1403f4560(Struct_1403f4560_self* self /* src: GUESS (medium) */, unsigned int freeSelf /* src: GUESS (medium) */) noexcept {
    TESTopicKeyEntry* cur = (TESTopicKeyEntry*)self->rest;  // src: GUESS (medium) list head at +8
    if (cur) {
        do {
            ListHeadGuard_1403f4560 restore(self);
            TESTopicKeyEntry** nextSlot = &cur->next;  // src: GUESS (medium) link field of current node
            cur = cur->next;
            *nextSlot = 0;
            TESTopicKeyEntry* child = (TESTopicKeyEntry*)self->rest;  // src: GUESS (medium) re-read list head
            if (child)
                sub_1403f4560((Struct_1403f4560_self*)child, 1);
            restore.rest = cur;
        } while (cur);
    }
    self->unk00 = 0;
    if (freeSelf & 1)
        operator_delete_sized(self, 0x10);
    return self;
}
