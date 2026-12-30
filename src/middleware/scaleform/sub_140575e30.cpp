// name: BSTArrayRecord0x40::Clear  // src: GUESS (confidence: medium) (destroys the 0x40-byte records, frees the block when asked and sets the size to 0)
// sub_140575e30: release loop over 0x40-byte records at *self (count at +0x10), optional holder free, zero count.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140575e30_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140575e30_base {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140575e30_base) == 0x30, "Struct_140575e30_base layout");
}

namespace {
// Struct_140575e30_v5: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140575e30_v5 {
    unsigned char _pad_0[0x10];
    void* entryBuffer;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x28];
};
static_assert(sizeof(Struct_140575e30_v5) == 0x40, "Struct_140575e30_v5 layout");
}

namespace {
// Struct_140575e30_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140575e30_p {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140575e30_p) == 0x18, "Struct_140575e30_p layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140575e30(Struct_140575e30_p* self, bool flag) {
    Struct_140575e30_p* p = self;
    Struct_140575e30_base* base = (Struct_140575e30_base*)p->entries;
    if (base) {
        unsigned n = p->count;
        if (n) {
            Struct_140575e30_v5* entryCursor = (Struct_140575e30_v5*)&base->unk28;
            unsigned i = n;
            do {
                void* entryBuffer = entryCursor->entryBuffer;
                if (entryBuffer) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(entryBuffer, false);
                }
                FreeBlockAndNull((void**)entryCursor);
                FreeBlockAndNull((void**)((char*)entryCursor - 0x10));
                FreeBlockAndNull((void**)((char*)entryCursor - 0x20));
                ++entryCursor;
                --i;
            } while (i);
        }
        if (flag)
            BSTArrayHeapAllocator_Deallocate((void**)p);
        p->count = 0;
    }
}
