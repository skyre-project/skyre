// name: GFxMeshSet::AllocKeyData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.839; declared void GFxMeshSet::AllocKeyData(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally swaps the cached value at +0x99 and the handle at +0xa0 via vtable calls on DAT_143275ae0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e651e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e651e0_a1 {
    unsigned char _pad_0[0x99];
    char keyLength;  // 99  src: GUESS (medium)
    unsigned char _pad_9A[0x6];
    long long keyStorage;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e651e0_a1) == 0xA8, "Struct_140e651e0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e651e0(Struct_140e651e0_a1* self, unsigned int length) {
    unsigned __int64 result = (unsigned char)self->keyLength;
    unsigned int unk99 = length;
    if (length != (unsigned int)result) {
        if ((unsigned char)result > 0xE) {
            void* obj = GMemory_pGlobalHeap;
            result = ((__int64 (*)(GMemoryHeap*, __int64))((GMemoryHeap*)obj)->vtbl->Free)((GMemoryHeap*)obj, self->keyStorage);
        }
        if (unk99 > 0xE) {
            void* obj = GMemory_pGlobalHeap;
            __int64 r = (__int64)((GMemoryHeap*)obj)->vtbl->AllocAutoHeap_E((GMemoryHeap*)obj, (char*)self, unk99, 0);
            self->keyStorage = r;
            result = r;
        }
        self->keyLength = unk99;
    }
    return result;
}
