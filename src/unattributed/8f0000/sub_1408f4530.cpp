// name: PlayerCamera::ComputeCameraCastOrigin  // src: GUESS (confidence: low) (reads owner node position, offsets by scaled rotation axis, then calls ApplyCameraCaster)
// Reads a 3-float origin from the owner node (or the cached node), offsets it by a scaled rotation axis, and returns whether the result is the zero sentinel.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct NiPoint3;

namespace {
// Struct_1408f4530_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f4530_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408f4530_unk20) == 0x10, "Struct_1408f4530_unk20 layout");
}

namespace {
// Struct_1408f4530_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f4530_DAT_14331c458 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f4530_DAT_14331c458) == 0xC, "Struct_1408f4530_DAT_14331c458 layout");
}

namespace {
// Struct_1408f4530_cachedNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f4530_cachedNode {
    unsigned char _pad_0[0xA0];
    float posX;                        // A0  src: GUESS (medium)
    float posY;                        // A4  src: GUESS (medium)
    float posZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408f4530_cachedNode) == 0xB0, "Struct_1408f4530_cachedNode layout");
}

namespace {
// Struct_1408f4530_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f4530_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    Struct_1408f4530_unk20* handleBase;      // 20  src: GUESS (low)
    long refCount;                         // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f4530_owner) == 0x30, "Struct_1408f4530_owner layout");
}

namespace {
// Struct_1408f4530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f4530_self {
    unsigned char _pad_0[0x10];
    void* camera;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0xF4];
    float distance;  // 10C  src: GUESS (low)
    unsigned char _pad_110[0x10];
    Struct_1408f4530_cachedNode* targetNode;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1408f4530_self) == 0x128, "Struct_1408f4530_self layout");
}

extern "C" bool PlayerCamera_GetCameraTarget(void*, void*);  // 1408fb240
extern "C" float Actor_GetEyeLevel(Actor* p);  // 140687450
extern "C" bool PlayerCamera_ApplyCameraCaster(void* a, NiPoint3* b, bool c);  // 1408fa5d0
extern "C" char DAT_14331c458[];

extern "C" bool sub_1408f4530(Struct_1408f4530_self* self /* src: GUESS (high) */, float* outVec /* src: GUESS (medium) */, float* rotation /* src: GUESS (low) */) {
    Struct_1408f4530_owner* owner = 0;  // src: GUESS (medium)
    if (((bool (*)(char*, void**))&PlayerCamera_GetCameraTarget)((char*)self->camera, (void**)&owner)) {
        Struct_1408f4530_cachedNode* cachedNode = self->targetNode;  // src: GUESS (medium)
        if (cachedNode) {
            outVec[0] = cachedNode->posX;
            outVec[1] = cachedNode->posY;
            outVec[2] = cachedNode->posZ;
        } else {
            // Owner has no cached node: query it through vfunc 0x378, then lift Z by the owner offset.
            Struct_1408f4530_cachedNode* node = (Struct_1408f4530_cachedNode*)((TESObjectREFR*)owner)->Get3D1(0);  // src: GUESS (medium)
            outVec[0] = node->posX;
            outVec[1] = node->posY;
            outVec[2] = node->posZ;
            float offsetZ = Actor_GetEyeLevel((Actor*)owner);  // src: GUESS (medium)
            outVec[2] = offsetZ + outVec[2];
        }
    }
    if (owner) {
        // Release the owner reference; destroy it when the count hits a masked zero.
        Struct_1408f4530_owner* refObj = owner;  // src: GUESS (medium)
        volatile long* refCount = &refObj->refCount;  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&refObj->handleBase)->DeleteThis();
    }
    if (outVec[0] == ((Struct_1408f4530_DAT_14331c458*)NiPoint3_ZERO)->x &&
        outVec[1] == ((Struct_1408f4530_DAT_14331c458*)NiPoint3_ZERO)->y &&
        outVec[2] == ((Struct_1408f4530_DAT_14331c458*)NiPoint3_ZERO)->z)
        return true;
    float ry = rotation[4];  // src: GUESS (low)
    float rz = rotation[7];  // src: GUESS (low)
    float scale = -self->distance;  // src: GUESS (low)
    outVec[0] = (float)(scale * rotation[1]) + outVec[0];
    outVec[1] = (float)(scale * ry) + outVec[1];
    outVec[2] = (float)(scale * rz) + outVec[2];
    return PlayerCamera_ApplyCameraCaster(self->camera, (NiPoint3*)outVec, true) == 0;
}
