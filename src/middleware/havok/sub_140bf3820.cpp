// name: hkaRagdollInstance::clone  // src: HAVOK_SDK (vtable slot 0x3 of hkaRagdollInstance, declared by hkaRagdollInstance: hkaRagdollInstance* clone(std::int32_t mode))
// sub_140bf3820: clone hkaRagdollInstance bones/constraints via hkLocalArray and hkPointerMap
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkaRagdollInstance.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf3820_srcConstraint: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf3820_srcConstraint {
    unsigned char _pad_0[0x28];
    unsigned long long entityA;           // 28  src: GUESS (medium)
    unsigned long long entityB;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf3820_srcConstraint) == 0x38, "Struct_140bf3820_srcConstraint layout");
}

namespace {
struct RefObj;
struct Lifo {
    void* f0;
    void* f8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
    void* pad30[5];
    void* mem;
};
struct ArrData {
    void** data;
    int size;
    int capacityAndFlags;
    void** localMemory;
    int initialCapacity;
};
struct Alloc140aa66b0;
struct Map {
    unsigned long long* elem;
    int numElems;
    unsigned int hashMod;
};
}  // namespace

extern "C" void* DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_dtor(void* self);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" hkpConstraintInstance* hkpConstraintInstance_clone(char* self, void* newEntityA, void* newEntityB, int mode);  // 140b63840
extern "C" hkaRagdollInstance* hkaRagdollInstance_ctor_f35c0(hkaRagdollInstance* self, void* a, void* b, void* c, long long* src);  // 140bf35c0

extern "C" hkaRagdollInstance* /* src: LE_MAP */ sub_140bf3820(hkaRagdollInstance* source /* src: GUESS (medium) */, int cloneMode /* src: GUESS (medium) */) {
    intptr_t numBodies = source->rigidBodies.size;
    intptr_t numConstraints = source->constraints.size;

    ArrData bodies;
    bodies.data = nullptr;
    bodies.size = 0;
    bodies.capacityAndFlags = 0x80000000;
    bodies.initialCapacity = numBodies;

    if ((int)numBodies != 0) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = ((int)numBodies * 8 + 0x7F) & ~0x7F;
        char* cur = lifo->cur;
        char* next = cur + (intptr_t)alignedBytes;
        if (alignedBytes > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
            bodies.data = (void**)hkLifoAllocator_allocateFromNewSlab(lifo, alignedBytes);
        } else {
            lifo->cur = next;
            bodies.data = (void**)cur;
        }
    } else {
        bodies.data = nullptr;
    }

    bodies.localMemory = bodies.data;
    int cap1 = (int)numBodies | 0x80000000;
    bodies.capacityAndFlags = cap1;
    int curCap1 = cap1 & 0x3FFFFFFF;
    if (curCap1 < (int)numBodies) {
        int req = numBodies;
        if (req < curCap1 * 2)
            req = curCap1 * 2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &bodies, req, 8);
    }
    bodies.size = numBodies;

    ArrData constraints;
    constraints.data = nullptr;
    constraints.size = 0;
    constraints.capacityAndFlags = 0x80000000;
    constraints.initialCapacity = numConstraints;

    void** cMem;
    if ((int)numConstraints != 0) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = ((int)numConstraints * 8 + 0x7F) & ~0x7F;
        char* cur = lifo->cur;
        char* next = cur + (intptr_t)alignedBytes;
        if (alignedBytes > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
            cMem = (void**)hkLifoAllocator_allocateFromNewSlab(lifo, alignedBytes);
        } else {
            lifo->cur = next;
            cMem = (void**)cur;
        }
    } else {
        cMem = nullptr;
    }

    constraints.data = cMem;
    constraints.localMemory = cMem;
    int cap2 = (int)numConstraints | 0x80000000;
    constraints.capacityAndFlags = cap2;
    int curCap2 = cap2 & 0x3FFFFFFF;
    if (curCap2 < (int)numConstraints) {
        int req = numConstraints;
        if (req < curCap2 * 2)
            req = curCap2 * 2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &constraints, req, 8);
    }
    constraints.size = numConstraints;

    Map bodyMap;
    bodyMap.elem = nullptr;
    bodyMap.numElems = 0;
    bodyMap.hashMod = 0xFFFFFFFF;

    for (intptr_t i = 0; i < numBodies; ++i) {
        void* srcBody = ((void**)source->rigidBodies.data)[i];
        void** dstSlot = &bodies.data[i];
        *dstSlot = (*(void* (**)(void*))(*(uintptr_t*)srcBody + 0x38))(srcBody);
        hkMapBase_insert_a6a60(
            &bodyMap,
            hkContainerHeapAllocator_s_alloc,
            (unsigned long long)((void**)source->rigidBodies.data)[i],
            (unsigned long long)bodies.data[i]);
    }

    for (intptr_t j = 0; j < numConstraints; ++j) {
        Struct_140bf3820_srcConstraint* srcConstraint = (Struct_140bf3820_srcConstraint*)((char**)source->constraints.data)[j];
        unsigned long long b1 = srcConstraint->entityB;
        void* mapped0 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&bodyMap, srcConstraint->entityA, 0);
        void* mapped1 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&bodyMap, b1, 0);
        void** dstSlot = &constraints.data[j];
        *dstSlot = hkpConstraintInstance_clone(((char**)source->constraints.data)[j], mapped0, mapped1, cloneMode);
    }

    hkMemoryRouter* lifoAlloc = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkaRagdollInstance* newObj = (hkaRagdollInstance*)(char*)lifoAlloc->heap->blockAlloc(0x48);
    newObj->memSizeAndFlags = 0x48;
    hkaRagdollInstance* result = hkaRagdollInstance_ctor_f35c0(newObj, &bodies, &constraints, source->skeleton, (long long*)&source->boneToRigidBodyMap);

    for (intptr_t i = 0; i < numBodies; ++i) {
        hkReferencedObject_RemoveReference((RefObj*)bodies.data[i]);
    }
    for (intptr_t j = 0; j < numConstraints; ++j) {
        hkReferencedObject_RemoveReference((RefObj*)constraints.data[j]);
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&bodyMap, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&bodyMap);

    int cSize = constraints.size;
    void** cLocal = constraints.localMemory;
    if (cLocal == constraints.data)
        cSize = 0;
    constraints.size = cSize;
    int cBytes = (constraints.initialCapacity * 8 + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int cAligned = (cBytes + 0xF) & ~0xF;
    if (cBytes > lifo2->stack.slabSize || (char*)cLocal + (intptr_t)cAligned != (char*)lifo2->stack.cur || (char*)lifo2->stack.firstNonLifoEnd == (char*)cLocal) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo2, cLocal, cAligned);
    } else {
        lifo2->stack.cur = cLocal;
    }

    int cCap = constraints.capacityAndFlags;
    constraints.size = 0;
    if (cCap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(constraints.data, (cCap & 0x3FFFFFFF) << 3);
    }
    constraints.data = nullptr;
    constraints.capacityAndFlags = 0x80000000;

    int bSize = bodies.size;
    void** bLocal = bodies.localMemory;
    if (bLocal == bodies.data)
        bSize = 0;
    bodies.size = bSize;
    int bBytes = (bodies.initialCapacity * 8 + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int bAligned = (bBytes + 0xF) & ~0xF;
    if (bBytes > lifo1->stack.slabSize || (char*)bLocal + (intptr_t)bAligned != (char*)lifo1->stack.cur || (char*)lifo1->stack.firstNonLifoEnd == (char*)bLocal) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo1, bLocal, bAligned);
    } else {
        lifo1->stack.cur = bLocal;
    }

    int bCap = bodies.capacityAndFlags;
    bodies.size = 0;
    if (bCap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(bodies.data, (bCap & 0x3FFFFFFF) << 3);
    }

    return result;
}
