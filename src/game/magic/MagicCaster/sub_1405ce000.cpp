// name: MagicCaster::FindTargetNearCaster  // src: GUESS (confidence: medium) (computes caster origin from magic node or ref, builds search request, calls FindTargetLocation with )
// sub_1405ce000: gathers a float vector from a virtual-call result (or fallback), builds a local block, calls sub_1405cefc0.
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include "types/MagicCaster.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405ce000_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ce000_request {
    unsigned char _pad_0[0x24];
    int filterInfo;  // 24  src: GUESS (low)
    unsigned char _pad_28[0x18];
    float hitFraction;                        // 40  src: GUESS (low)
    unsigned char shapeKeys[0xC];           // 44  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x1C];
    int unk70;  // 70
    unsigned char _pad_74[0xC];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x18];
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
};
static_assert(sizeof(Struct_1405ce000_request) == 0xC0, "Struct_1405ce000_request layout");
}

extern "C" long long MagicCaster_FindPickTarget(MagicCaster* self, bool b, float f, void* out, void* outCell, void* rayInput);  // 1405cefc0
extern "C" float DAT_141b5be28;
extern "C" char DAT_1419ba670[];

namespace {
struct Vec3f {
    float x, y, z;
};
}

extern "C" long long sub_1405ce000(MagicCaster* self /* src: GUESS (high) */, float maxDistance /* src: GUESS (low) */) {
    Vec3f pos;  // src: GUESS (medium)
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    TESObjectREFR* casterRef = (*(MagicCaster_vtbl**)(self))->GetCasterObjectReference(self, nullptr);  // src: GUESS (medium)
    if (!casterRef) {
        casterRef = (*(MagicCaster_vtbl**)(self))->GetCasterObjectReference(self, nullptr);
    }
    NiNode* magicNode = (*(MagicCaster_vtbl**)(self))->GetMagicNode(self);  // src: GUESS (medium)
    if (magicNode) {
        float* nodePos = &magicNode->world.translate.x;  // src: GUESS (low)
        pos.x = nodePos[0];
        pos.y = nodePos[1];
        pos.z = nodePos[2];
        Actor* actor = (*(MagicCaster_vtbl**)(self))->GetCasterAsActor(self);  // src: GUESS (medium)
        if (actor) {
            ((void (*)(void*, Vec3f*))(*(const Actor_vtbl**)(actor))->AdjustLocationForFirstPerson)(actor, &pos);
        }
    } else if (casterRef) {
        float* refPos = &casterRef->data.location.x;  // src: GUESS (low)
        pos.x = refPos[0];
        pos.y = refPos[1];
        pos.z = refPos[2];
    }
    // Local request block consumed by sub_1405cefc0 (layout fixed by the callee).
    __declspec(align(16)) unsigned char request[0xc8];  // src: GUESS (low)
    ((Struct_1405ce000_request*)request)->hitFraction = kFloat_1_copy10;
    *(unsigned long long*)((Struct_1405ce000_request*)request)->shapeKeys = 0xFFFFFFFFFFFFFFFFULL;
    ((Struct_1405ce000_request*)request)->unk50 = 0xFFFFFFFFu;
    ((Struct_1405ce000_request*)request)->unk70 = 0;
    ((Struct_1405ce000_request*)request)->unk80 = 0;
    memcpy(request + 0x90, kVec4_Zero_copy2, 16);
    ((Struct_1405ce000_request*)request)->unkA0 = 0;
    ((Struct_1405ce000_request*)request)->unkA8 = 0;
    ((Struct_1405ce000_request*)request)->unkB0 = 0;
    ((Struct_1405ce000_request*)request)->unkB8 = 0;
    request[0x20] = 0;
    ((Struct_1405ce000_request*)request)->filterInfo = 0;
    request[0xc0] = 0;
    bool searchAll = true;  // src: GUESS (low)
    return MagicCaster_FindPickTarget(self, searchAll, maxDistance, &pos, &self, request);
}
