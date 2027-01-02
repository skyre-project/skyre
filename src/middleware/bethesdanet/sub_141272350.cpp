// name: BSTArray<BSTSmartPointer>::clear  // src: GUESS (confidence: high) (release refcounted entries in array at [a1]+8 (stride 16), optional holder cleanup, zero count at +0x10 Struct_141272350_a1::unk00)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141272350: release refcounted entries in array at [a1]+8 (stride 16), optional holder cleanup, zero count at +0x10
#include <windows.h>
#include "types/_nested.h"
#include "types/std__Ref_count_base.h"
#include <intrin.h>

namespace {
// Struct_141272350_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141272350_a1::unk00; class not known)
struct Struct_141272350_a1_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141272350_a1_unk00) == 0x10, "Struct_141272350_a1_unk00 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_141272350(clib::BSTArray<void>* self /* src: GUESS (medium) */, char freeMemory /* src: GUESS (medium) */) {
    if (self->data) {
        unsigned int unk10 = self->size;
        if (unk10) {
            char** unk08 = (char**)&((Struct_141272350_a1_unk00 *)self->data)->unk08;
            __int64 remaining = unk10;
            do {
                std__Ref_count_base* controlBlock = (std__Ref_count_base*)*unk08;
                if (controlBlock) {
                    if (_InterlockedExchangeAdd((volatile long*)&controlBlock->useCount, -1) == 1) {
                        void** vt = (void**)controlBlock->vtbl;
                        ((void(__fastcall*)(char*))vt[0])((char*)controlBlock);
                        if (_InterlockedExchangeAdd((volatile long*)&controlBlock->weakCount, -1) == 1) {
                            vt = (void**)controlBlock->vtbl;
                            ((void(__fastcall*)(char*))vt[1])((char*)controlBlock);
                        }
                    }
                }
                unk08 += 2;
                --remaining;
            } while (remaining);
        }
        if (freeMemory)
            BSTArrayHeapAllocator_Deallocate((void**)self);
        self->size = 0;
    }
}
