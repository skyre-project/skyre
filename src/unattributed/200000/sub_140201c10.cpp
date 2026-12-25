// name: ReleaseEntryArray  // src: GUESS (confidence: low) (loops over count at +0x10, releases refcounted holders per entry, frees entries, optionally frees bu)
#include <intrin.h>
// Releases each held element (two refcount holders + sub_1415a743c(elem,0x18)), optionally calls sub_140ce0ed0, zeroes count.
#include <windows.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140201c10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140201c10_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140201c10_entry) == 0x18, "Struct_140201c10_entry layout");
}

namespace {
// Struct_140201c10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140201c10_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140201c10_self) == 0x18, "Struct_140201c10_self layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140201c10(Struct_140201c10_self* obj /* src: GUESS (medium) */, char freeData /* src: GUESS (low) */) {
    Struct_140201c10_self* self = obj;  // src: GUESS (high)
    unsigned n = self->unk10;  // src: GUESS (medium) element count
    if (n) {
        char** it = (char**)self->unk00;  // src: GUESS (medium) element array cursor
        char** end = it + n;  // src: GUESS (medium) one past last element
        if (it != end) {
            do {
                Struct_140201c10_entry* entry = (Struct_140201c10_entry*)*it;  // src: GUESS (medium)
                if (entry) {
                    NiRefObject* refA = (NiRefObject*)entry->unk10;  // src: GUESS (low)
                    if (refA) {
                        entry->unk10 = 0;
                        if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
                            refA->DeleteThis();
                    }
                    NiRefObject* refB = (NiRefObject*)entry->unk10;  // src: GUESS (low)
                    if (refB && _InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
                        refB->DeleteThis();
                    operator_delete_sized(entry, 0x18);
                }
                ++it;
            } while (it != end);
        }
    }
    if (self->unk00) {
        if (freeData)
            BSTArrayHeapAllocator_Deallocate(self);
        self->unk10 = 0;
    }
}
