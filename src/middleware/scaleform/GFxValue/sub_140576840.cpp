// name: ImageLoader_AllocateSlots  // src: GUESS (confidence: medium) (allocates the given number of 0x28-byte image slots and constructs them)
// Allocates count*0x28 records (+8 header) via MM, constructs them, stores pointers into self.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140576840_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576840_p {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140576840_p) == 0x10, "Struct_140576840_p layout");
}

namespace {
// Struct_140576840_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140576840_self {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140576840_self) == 0x18, "Struct_140576840_self layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_1405763a0(void*);
extern "C" void BSScaleformExternalTexture_ReleaseRefs_Thunk(void*);  // 1405763d0

extern "C" void sub_140576840(Struct_140576840_self* self, unsigned int count, void* a3) {
    if (self->unk08) {
        self->unk10 = a3;
        return;
    }
    self->unk00 = count;
    unsigned long long rbp = count;
    unsigned long long hi;
    unsigned long long lo = _umul128(rbp, 0x28, &hi);
    unsigned long long v6 = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;
    unsigned long long v8 = v6 + 8;
    if (v8 < v6)
        v8 = 0xFFFFFFFFFFFFFFFFULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140576840_p* p = (Struct_140576840_p*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, v8, 0, 0);
    char* v10;
    if (p) {
        p->unk00 = rbp;
        v10 = (char*)&p->unk08;
        EHVectorConstructorIterator(v10, 0x28, rbp, sub_1405763a0, BSScaleformExternalTexture_ReleaseRefs_Thunk);
    } else {
        v10 = 0;
    }
    self->unk08 = v10;
    self->unk10 = a3;
}
