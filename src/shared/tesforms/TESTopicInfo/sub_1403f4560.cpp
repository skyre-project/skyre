// name: BSSimpleList::`scalar deleting destructor'  // src: GUESS (confidence: high) (frees the rest of the list, then by the flag its own node of 0x10 bytes)
// Recursively frees a singly linked list of children at self+8, then optionally calls the sized free thunk.
#include "types/TESTopicKeyEntry.h"
#include <windows.h>

namespace {
// Struct_1403f4560_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f4560_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403f4560_self) == 0x10, "Struct_1403f4560_self layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1403f4560(Struct_1403f4560_self* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */);

extern "C" void* sub_1403f4560(Struct_1403f4560_self* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    try {
        TESTopicKeyEntry* cur = (TESTopicKeyEntry*)self->unk08;  // src: GUESS (medium) list head at +8
        if (cur) {
            do {
                TESTopicKeyEntry** nextSlot = &cur->next;  // src: GUESS (medium) link field of current node
                cur = cur->next;
                *nextSlot = 0;
                TESTopicKeyEntry* head = (TESTopicKeyEntry*)self->unk08;  // src: GUESS (medium) re-read list head
                if (head)
                    sub_1403f4560((Struct_1403f4560_self*)head, 1);
                self->unk08 = cur;
            } while (cur);
        }
        self->unk00 = 0;
        if (freeSelf & 1)
            operator_delete_sized(self, 0x10);
        return self;
    } catch (...) {
        throw;
    }
}
