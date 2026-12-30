// name: hkbRagdollDriver::~hkbRagdollDriver  // src: LE_MAP (??1hkbRagdollDriver@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbRagdollDriver)
#include "types/hkbRagdollDriver.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac6a00_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6a00_tls {
    unsigned char _pad_0[0x58];
    void* heap;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac6a00_tls) == 0x60, "Struct_140ac6a00_tls layout");
}

namespace {
// Struct_140ac6a00_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6a00_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac6a00_DAT_1420bce08) == 0x28, "Struct_140ac6a00_DAT_1420bce08 layout");
}

struct Alloc140aa66b0;

extern "C" char DAT_1419c07b0[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;

extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkbRagdollDriver_setRagdoll(hkbRagdollDriver* self, char* nw);  // 140ac6b80
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a, void* b);  // 140aa3a70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140ac6a00(hkbRagdollDriver* self) {
    *(void**)self = hkbRagdollDriver_vftable;
    hkbRagdollDriver_setRagdoll(self, 0);
    char* poseBuf = (char*)self->lastPoseLocal;
    if (poseBuf) {
        int count = *(int*)&self->lastPoseBoneCount;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(poseBuf, (unsigned)(0x30 * count));
    }
    char* text = (char*)self->ragdollPoseHiResLocal;
    if (text) {
        Struct_140ac6a00_tls* tls = (Struct_140ac6a00_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(tls->heap, text);
    }
    hkMapBase_clearAndDeallocate_a66b0(&self->rigidBodyMap, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
    int capFlags = self->reportingWhenKeyframed.capacityAndFlags;
    self->reportingWhenKeyframed.size = 0;
    if (capFlags >= 0) {
        (*(void (**)(void*, void*, unsigned))((Struct_140ac6a00_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, self->reportingWhenKeyframed.data, ((unsigned)capFlags & 0x3fffffffu) << 2);
    }
    self->reportingWhenKeyframed.data = 0;
    self->reportingWhenKeyframed.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
