// name: hkaRagdollInstance::commonInit  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared void hkaRagdollInstance::commonInit(hkArrayBase<hkpRigidBody *> const &,hkArrayBase<hkpConstraintInstance *> const &,hkaSkeleton const *))
// sub_140bf51f0 -- assign: take a ref on a4 (release the old one at +0x40), copy two pointer
// arrays (a2 -> +0x10, a3 -> +0x20) growing capacity through the global allocator, then AddRef
// every pointer in both arrays.
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
namespace {
// global hkMemoryAllocator: retail dispatches through its vtable (+0x18 alloc, +0x20 free)
struct Allocator {
    void** vtbl;
    __forceinline void* Alloc(int* size) { return ((void* (*)(Allocator*, int*))vtbl[3])(this, size); }
    __forceinline void Free(void* p, unsigned size) { ((void (*)(Allocator*, void*, unsigned))vtbl[4])(this, p, size); }
};
struct PtrArr {
    void** data;
    int size;
};
}
extern "C" Allocator DAT_1420bce08;
extern "C" void sub_140bf51f0(hkaRagdollInstance* self, PtrArr* bodyList /* src: GUESS (medium) */, PtrArr* constraintList /* src: GUESS (medium) */, hkaSkeleton* newSkeleton /* src: GUESS (medium) */) {
    if (newSkeleton) newSkeleton->AddReference();
    hkaSkeleton* old = self->skeleton;
    if (old) hkReferencedObject_RemoveReference(old);
    self->skeleton = newSkeleton;
    if ((self->rigidBodies.capacityAndFlags & 0x3FFFFFFF) < bodyList->size) {
        if (self->rigidBodies.capacityAndFlags >= 0) hkContainerHeapAllocator_s_alloc.Free(self->rigidBodies.data, 8 * (self->rigidBodies.capacityAndFlags & 0x3FFFFFFF));
        int sz = 8 * bodyList->size;
        self->rigidBodies.data = hkContainerHeapAllocator_s_alloc.Alloc(&sz);
        self->rigidBodies.capacityAndFlags = sz / 8;
    }
    {
        void** dst = (void**)self->rigidBodies.data;
        long long n = bodyList->size;
        self->rigidBodies.size = n;
        if ((int)n > 0) {
            long long diff = (long long)bodyList->data - (long long)dst;
            do {
                *dst = *(void**)((char*)dst + diff);
                ++dst;
                --n;
            } while (n);
        }
    }
    if ((self->constraints.capacityAndFlags & 0x3FFFFFFF) < constraintList->size) {
        if (self->constraints.capacityAndFlags >= 0) hkContainerHeapAllocator_s_alloc.Free(self->constraints.data, 8 * (self->constraints.capacityAndFlags & 0x3FFFFFFF));
        int sz = 8 * constraintList->size;
        self->constraints.data = hkContainerHeapAllocator_s_alloc.Alloc(&sz);
        self->constraints.capacityAndFlags = sz / 8;
    }
    {
        long long n = constraintList->size;
        void** dst = (void**)self->constraints.data;
        self->constraints.size = n;
        if ((int)n > 0) {
            long long diff = (long long)constraintList->data - (long long)dst;
            do {
                *dst = *(void**)((char*)dst + diff);
                ++dst;
                --n;
            } while (n);
        }
    }
    int i = 0, j = 0;
    if (self->rigidBodies.size > 0) {
        long long off = 0;
        do {
            void* p = *(void**)(off + (char*)self->rigidBodies.data);
            if (p) hkReferencedObject_AddReference(p);
            ++i;
            off += 8;
        } while (i < self->rigidBodies.size);
    }
    if (self->constraints.size > 0) {
        long long off = 0;
        do {
            void* p = *(void**)(off + (char*)self->constraints.data);
            if (p) hkReferencedObject_AddReference(p);
            ++j;
            off += 8;
        } while (j < self->constraints.size);
    }
}
