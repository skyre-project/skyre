// name: hkaRagdollInstance::hkaRagdollInstance_140bf35c0  // src: EXE (constructor, RTTI: sets the vtable of hkaRagdollInstance and the reference count)
// sub_140bf35c0 -- hkaRagdollInstance-style constructor: set the vtable and zero the three
// array headers (+0x10/+0x20/+0x30/+0x40), run the base ctor sub_140bf51f0, then copy the source
// array `src` (int elements; count at +8, data at +0) into the member array at +0x30, growing it
// through the Havok allocator DAT_1420bce08 (vslot 3 allocate / vslot 4 free) when needed.
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf35c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf35c0_src {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf35c0_src) == 0xC, "Struct_140bf35c0_src layout");
}
extern "C" char* DAT_1420bce08;
extern "C" char vtbl_141a09e10[];
extern "C" void hkaRagdollInstance_commonInit(hkaRagdollInstance*, void*, void*, void*);  // 140bf51f0
struct Opaque_140bf35c0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bf35c0_b;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkaRagdollInstance* sub_140bf35c0(hkaRagdollInstance* self, Opaque_140bf35c0_a* a, Opaque_140bf35c0_b* b, hkaSkeleton* c, Struct_140bf35c0_src* src) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = vtbl_141a09e10;
    self->rigidBodies.capacityAndFlags = 0x80000000;
    self->rigidBodies.data = 0;
    self->rigidBodies.size = 0;
    self->constraints.data = 0;
    self->constraints.size = 0;
    self->constraints.capacityAndFlags = 0x80000000;
    self->boneToRigidBodyMap.data = 0;
    self->boneToRigidBodyMap.size = 0;
    self->boneToRigidBodyMap.capacityAndFlags = 0x80000000;
    self->skeleton = 0;
    hkaRagdollInstance_commonInit(self, a, b, c);
    unsigned cap = self->boneToRigidBodyMap.capacityAndFlags;
    if ((int)(cap & 0x3fffffff) < src->count) {
        if ((int)cap >= 0)
            (*(void (**)(void*, void*, unsigned))(hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, self->boneToRigidBodyMap.data, (cap & 0x3fffffff) * 4);
        int sz = src->count << 2;
        void* p = (*(void* (**)(void*, int*))(hkContainerHeapAllocator_s_alloc + 0x18))(&hkContainerHeapAllocator_s_alloc, &sz);
        self->boneToRigidBodyMap.data = p;
        self->boneToRigidBodyMap.capacityAndFlags = (sz + ((sz >> 31) & 3)) >> 2;
    }
    int n = src->count;
    long long cnt = n;
    unsigned* dst = (unsigned int*)self->boneToRigidBodyMap.data;
    self->boneToRigidBodyMap.size = n;
    if (n > 0) {
        unsigned* s = (unsigned*)*(long long*)src;
        do {
            *dst = *s;
            dst++;
            s++;
            cnt--;
        } while (cnt != 0);
    }
    return self;
}
