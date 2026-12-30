// name: GArrayDataBase<GPtr<GASLocalFrame>, GAllocatorLH<GPtr<GASLocalFrame>, 2>, GArrayDefaultPolicy>::~GArrayDataBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.836, 1 matched callees agree; declared GArrayDataBase<GPtr<GASLocalFrame>,GAllocatorLH<GPtr<GASLocalFrame>,2>,GArrayDefaultPolicy>::~GArrayDataBase<GPtr<GASLocalFrame>,GAllocatorLH<GPtr<GASLocalFrame>,2>,GArrayDefaultPolicy>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5a940: release-walk over pointer array (refcount dec + sub_140cf6c80), then tail-call global vfunc +0x60
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d5a940_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5a940_v3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d5a940_v3) == 0x18, "Struct_140d5a940_v3 layout");
}

namespace {
// Struct_140d5a940_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5a940_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5a940_self) == 0x10, "Struct_140d5a940_self layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d5a940(Struct_140d5a940_self* self) {
    unsigned long long unk08 = self->count;
    long long* i = (long long*)(self->entries) + (unk08 - 1);
    for (; unk08; --unk08) {
        Struct_140d5a940_v3* object = (Struct_140d5a940_v3*)*i;
        if (object) {
            int unk10 = object->refCount;
            if (unk10 & 0x3ffffff) {
                object->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
        i--;
    }
    return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->entries);
}
