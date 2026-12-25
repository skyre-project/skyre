// name: BSPlatform::PopulateContentIDsAndResolve  // src: GUESS (confidence: medium) (rebuilds an id array from items via ReserveSlot, then calls sub_14060c100 to start resolution)
// sub_14060c250: populate content ID array and start batch resolution
#include "types/Struct_14060c100.h"
#include <stdint.h>

namespace {
// Struct_14060c250_idArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060c250_idArray {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14060c250_idArray) == 0x18, "Struct_14060c250_idArray layout");
}

namespace {
// Struct_14060c250_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060c250_item {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14060c250_item) == 0x10, "Struct_14060c250_item layout");
}

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSPlatform_BatchResolveContentIDs(void* a1);

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* vt, void* a) {
        f.vtbl = vt;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}

extern "C" void sub_14060c250(Struct_14060c100* self /* src: GUESS (medium) */) {
    unsigned int count = self->unk18;  // src: GUESS (medium)
    if (count && self->unk38 == -1) {
        Struct_14060c250_idArray* idArray = (Struct_14060c250_idArray*)&self->unk40;  // src: GUESS (low)
        if (idArray->unk00) {
            // Release the previous array before rebuilding it.
            BSTArrayHeapAllocator_Deallocate(idArray);
            idArray->unk10 = 0;
            count = self->unk18;
        }
        unsigned int i = 0;  // src: GUESS (high)
        if (count) {
            do {
                Struct_14060c250_item* item = (Struct_14060c250_item*)((char**)self->unk08)[i];  // src: GUESS (medium)
                unsigned int idx;  // src: GUESS (medium)
                {
                    FunctorGuard fg(vtbl_1417e16e8, (char*)idArray);  // src: GUESS (medium)
                    idx = BSTArrayBase_AddUninitialized(&idArray->unk10, &fg.f, idArray->unk08, 8);
                }
                if (idx != 0xFFFFFFFF) {
                    ((uint64_t*)idArray->unk00)[idx] = item->unk08;
                }
                ++i;
            } while (i < self->unk18);
        }
        self->unk58 = 0;
        BSPlatform_BatchResolveContentIDs(self);
    }
}
