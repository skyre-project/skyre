// name: hkpEntity::~hkpEntity  // src: HAVOK_SDK (between matched neighbours of the same object 0.805, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpEntity::~hkpEntity(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpEntity-like dtor: releases owned TLS-allocated buffers, then tail-calls base dtor sub_140b4c240.
#include "types/hkMemoryAllocator.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

namespace {
// Struct_140b4a990_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4a990_v3 {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char contactListener[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4a990_v3) == 0x18, "Struct_140b4a990_v3 layout");
}

struct RefObj;

extern "C" char DAT_1419eb6f8[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

extern "C" void hkpEntityCallbackUtil_fireEntityDeleted(hkpEntity* self);  // 140b68460
extern "C" void hkpEntity_ExtendedListeners_dtor(void* self);  // 140b4c1a0
extern "C" void hkpKeyframedRigidMotion_dtor_66fd0(void* self);  // 140b66fd0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpWorldObject_dtor_4c240(void* self);  // 140b4c240
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);

namespace {
__forceinline void tls_free(void* ptr, unsigned size) {
    char* tv = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* al = ((hkMemoryRouter*)tv)->heap;
    al->blockFree(ptr, size);
}
__forceinline void pool_free(void* ptr, unsigned size) {
    // retail: mov rax,[DAT_1420bce08] (the allocator object's vtable); call [rax+0x20] with rcx = &DAT_1420bce08.
    // (Was *(char**)vtable + 0x20: one dereference too many -> called through garbage, the walk-scenario crash.)
    char* vt = *(char**)hkContainerHeapAllocator_s_alloc;
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(ptr, size);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b4a990(hkpEntity* self) {
    char* contactUtil = (char*)self->limitContactImpulseUtilAndFlag;
    *(void**)self = hkpEntity_vftable;
    Struct_140b4a990_v3* breakableUtil = (Struct_140b4a990_v3*)((uintptr_t)contactUtil & ~(uintptr_t)1);
    if (breakableUtil) {
        self->RemoveContactListener((long long)(&breakableUtil->contactListener));
        (*(void (**)(void*, int))(breakableUtil->vtbl))(breakableUtil, 1);
        self->limitContactImpulseUtilAndFlag = 0;
    }
    hkpEntityCallbackUtil_fireEntityDeleted(self);
    char* listeners = (char*)self->extendedListeners;
    if (listeners) {
        hkpEntity_ExtendedListeners_dtor(listeners);
        tls_free(listeners, 0x20);
    }
    void* frameRef = self->localFrame;
    if (frameRef)
        hkReferencedObject_RemoveReference((RefObj*)frameRef);
    self->localFrame = nullptr;
    unsigned short capacityAndFlags = self->actions.capacityAndFlags;
    if ((capacityAndFlags & 0x8000) == 0) {
        char* data = (char*)self->actions.data;
        tls_free(data, 8 * (capacityAndFlags & 0x3FFFu));
    }
    unsigned short reloadedCapacityAndFlags = self->contactListeners.capacityAndFlags;
    if ((reloadedCapacityAndFlags & 0x8000) == 0) {
        char* data = (char*)self->contactListeners.data;
        tls_free(data, 8 * (reloadedCapacityAndFlags & 0x3FFFu));
    }
    hkpKeyframedRigidMotion_dtor_66fd0(&self->motion);
    int storageFlags = self->constraintRuntime.capacityAndFlags;
    self->constraintRuntime.size = 0;
    if (storageFlags >= 0)
        pool_free(self->constraintRuntime.data, storageFlags & 0x3FFFFFFF);
    self->constraintRuntime.data = 0;
    self->constraintRuntime.capacityAndFlags = 0x80000000u;
    int slaveStorage = self->constraintsSlave.capacityAndFlags;
    self->constraintsSlave.size = 0;
    if (slaveStorage >= 0)
        pool_free(self->constraintsSlave.data, (slaveStorage & 0x3FFFFFFF) << 3);
    self->constraintsSlave.data = 0;
    self->constraintsSlave.capacityAndFlags = 0x80000000u;
    unsigned short masterStorage = self->constraintsMaster.capacityAndFlags;
    if ((masterStorage & 0x8000) == 0) {
        char* data = (char*)self->constraintsMaster.data;
        tls_free(data, (unsigned)(masterStorage & 0x3FFF) << 6);
    }
    return hkpWorldObject_dtor_4c240(self);
}
