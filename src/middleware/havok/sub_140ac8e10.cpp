// name: hkbRagdollDriver::reset  // src: LE_MAP (?reset@hkbRagdollDriver@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac8e10: reset a 0x1xx-byte state object, releasing TLS-allocated buffers and re-initialising defaults.
#include "types/hkMemoryAllocator.h"
#include "types/hkbRagdollDriver.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac8e10_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac8e10_a1_2 {
    unsigned char _pad_0[0xB4];
    unsigned char unkB4[0x13];          // B4  src: SHAPE (embedded object: address only)
    unsigned char unkC7[0x1];           // C7  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac8e10_a1_2) == 0xC8, "Struct_140ac8e10_a1_2 layout");
}

namespace {
// Struct_140ac8e10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbRagdollDriver at the same offsets
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_14325a8b0[];
extern "C" char DAT_14325a8c0[];
extern "C" char DAT_14325a8d0[];

extern "C" void hkbRagdollDriver_setRagdoll(char* self, char* nw);  // 140ac6b80
extern "C" void hkbRagdollDriver_discardRagdollPoseWS(char* self);  // 140aca2d0
extern "C" void hkMemoryAllocator_SizedHeaderFree(char* heap, char* p);  // 140aa3a70

extern "C" long long sub_140ac8e10(hkbRagdollDriver* self) {
    hkbRagdollDriver_setRagdoll((char*)self, (char*)self->ragdoll);
    char* unkA8 = (char*)self->lastPoseLocal;
    if (unkA8) {
        unsigned unkB0 = (*(unsigned int*)&self->lastPoseBoneCount);
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = Value->heap;
        obj->blockFree(unkA8, 0x30 * unkB0);
        self->lastPoseLocal = 0;
        (*(unsigned int*)&self->lastPoseBoneCount) = 0;
    }
    hkbRagdollDriver_discardRagdollPoseWS((char*)self);
    char* unkA0 = (char*)self->ragdollPoseHiResLocal;
    if (unkA0) {
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree((char*)memoryRouter->heap, unkA0);
        self->ragdollPoseHiResLocal = 0;
    }
    unsigned long long result = (*(unsigned int*)&self->unk10);
    self->poweredTime = 0.0f;
    (*(unsigned int*)&self->inactiveTime) = result;
    (*(__m128*)&self->lastWorldFromModel) = *(const __m128*)hkQsTransformIdentity;
    (*(__m128*)&self->unk30) = *(const __m128*)hkQsTransformIdentity_rotation;
    *(__m128*)&self->unk40 = *(const __m128*)hkQsTransformIdentity_scale;
    *(long long*)((Struct_140ac8e10_a1_2*)self)->unkB4 = 0;
    (*(unsigned short*)&self->needsInit) = 1;
    *(unsigned*)((Struct_140ac8e10_a1_2*)self)->unkC7 = 0;
    return result;
}
