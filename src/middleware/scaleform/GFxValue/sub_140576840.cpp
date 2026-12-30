// name: ImageLoader_AllocateSlots  // src: GUESS (confidence: medium) (allocates the given number of 0x28-byte image slots and constructs them)
// Allocates count*0x28 records (+8 header) via MM, constructs them, stores pointers into self.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140576840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576840_p {
    unsigned long long elementCount;           // 00  src: GUESS (medium)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140576840_p) == 0x10, "Struct_140576840_p layout");
}

namespace {
// Struct_140576840_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140576840_self {
    unsigned int count;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* elements;                        // 08  src: GUESS (low)
    void* owner;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140576840_self) == 0x18, "Struct_140576840_self layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_1405763a0(void*);
extern "C" void BSScaleformExternalTexture_ReleaseRefs_Thunk(void*);  // 1405763d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140576840(Struct_140576840_self* self, unsigned int count, void* a3) {
    if (self->elements) {
        self->owner = a3;
        return;
    }
    self->count = count;
    unsigned long long rbp = count;
    unsigned long long hi;
    unsigned long long lo = _umul128(rbp, 0x28, &hi);
    unsigned long long byteCount = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;
    unsigned long long allocSize = byteCount + 8;
    if (allocSize < byteCount)
        allocSize = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140576840_p* p = (Struct_140576840_p*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, allocSize, 0, 0);
    char* elements;
    if (p) {
        p->elementCount = rbp;
        elements = (char*)&p->elements;
        EHVectorConstructorIterator(elements, 0x28, rbp, sub_1405763a0, BSScaleformExternalTexture_ReleaseRefs_Thunk);
    } else {
        elements = 0;
    }
    self->elements = elements;
    self->owner = a3;
}
