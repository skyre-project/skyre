// name: `anonymous namespace'::StatsStarSelector::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of `anonymous namespace'::StatsStarSelector; the LE vtable of the class has the same number of slots and this function there)
// Evaluates a candidate node's distance, angle, and connectivity to update the best target and releases the passed smart pointer.
#include "types/NiAVObject.h"
#include "polymorphic_object.h"
#include "types/_A0xd9af04ff__StatsStarSelector.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_SmartPtrArg_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SmartPtrArg_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}
struct StatsMenu;

namespace {
// Struct_140982bc0_linkA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140982bc0_linkA {
    unsigned char _pad_0[0x10];
    long long links;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int linkCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140982bc0_linkA) == 0x28, "Struct_140982bc0_linkA layout");
}

namespace {
// Struct_140982bc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140982bc0_node {
    unsigned char _pad_0[0x40];
    int nodeKind;                          // 40  src: GUESS (low)
    int actorValue;                          // 44  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    void* transform;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140982bc0_node) == 0x58, "Struct_140982bc0_node layout");
}

extern "C" void StatsMenu_GetNodeInfo(StatsMenu* self, void* outSlot, void* outValue, void* recRef);  // 1409794f0
extern "C" long long* SmartPtr_Assign_82010(void* dst, void* src);  // 140982010

namespace {
struct SmartPtrArg {
    long long* ptr;
    __forceinline ~SmartPtrArg() {
        long long p = *ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_SmartPtrArg_p*)p)->unk20[0], -1) == 1) {
            ((void(__fastcall*)(long long, long long))(*(const PolymorphicObject_vtbl**)p)->DeletingDtor)(p, 1);
        }
    }
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140982bc0(_A0xd9af04ff__StatsStarSelector* self /* src: GUESS (medium) */, long long* candidate /* src: GUESS (medium) */) {
    SmartPtrArg guard{candidate};
    Struct_140982bc0_node* node = (Struct_140982bc0_node*)*candidate;  // src: GUESS (medium)
    int nodeKind = node->nodeKind;  // src: GUESS (medium) (0 or 2 are accepted)
    if ((nodeKind && nodeKind != 2) ||
        ((long long)node == self->currentNode && !self->selectByDistanceOnly) ||
        node->actorValue != self->unk8C) {
        return 1;
    }

    unsigned char useLocalSpace = self->selectByDistanceOnly;  // src: GUESS (medium)
    float* transform = (float*)node->transform;  // src: GUESS (medium)
    float outX;  // src: GUESS (low)
    float outY;  // src: GUESS (low)
    float outZ;  // src: GUESS (low)
    if (useLocalSpace) {
        outX = ((NiAVObject*)transform)->world.translate.y;
        outY = ((NiAVObject*)transform)->world.translate.z;
        outZ = ((NiAVObject*)transform)->world.translate.x;
    } else {
        float x = ((NiAVObject*)transform)->world.translate.x;
        float y = ((NiAVObject*)transform)->world.translate.y;
        float z = ((NiAVObject*)transform)->world.translate.z;
        outY = (x * self->unk50 + y * self->unk54) + z * self->unk58;
        outX = (x * self->projectionYX + y * self->projectionYY) + z * self->projectionYZ;
        outZ = (y * self->projectionXY + x * self->projectionXX) + z * self->projectionXZ;
    }

    float dz = outZ - self->origin.x;  // src: GUESS (low)
    float dx = outX - self->origin.y;  // src: GUESS (low)
    float dy = outY - self->origin.z;  // src: GUESS (low)
    float lenSq = (dx * dx + dz * dz) + dy * dy;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
    float nx;  // src: GUESS (low)
    float ny;  // src: GUESS (low)
    float nz;  // src: GUESS (low)
    if (dist > 0.000001f) {
        float inv = 1.0f / dist;
        nx = inv * dz;
        ny = inv * dx;
        nz = inv * dy;
    } else {
        dist = 0.0f;
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }

    float dot = (ny * self->directionY + nx * self->unk20) + nz * self->unk28;  // src: GUESS (medium)
    float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(dot), _mm_set_ss(-1.0f)), _mm_set_ss(1.0f)));
    float angleDeg = fabsf(acosf(clamped) * 57.295776f);  // src: GUESS (medium)

    bool connected = false;  // src: GUESS (medium)
    if (self->currentNode) {
        unsigned int otherIndex = 0;  // src: GUESS (low)
        Struct_140982bc0_linkA* linkA = 0;  // src: GUESS (low)
        Struct_140982bc0_linkA* linkB = 0;  // src: GUESS (low)
        s64 linkTmp;
        StatsMenu_GetNodeInfo((StatsMenu*)self->statsMenu, &linkTmp, &linkA, (long long**)&self->currentNode);
        StatsMenu_GetNodeInfo((StatsMenu*)self->statsMenu, &linkTmp, &linkB, candidate);
        connected = false;
        if (linkA && linkB) {
            unsigned int childIndex = 0;  // src: GUESS (low)
            unsigned int countA = linkA->linkCount;  // src: GUESS (low)
            if (countA) {
                do {
                    if ((long long)linkB == ((long long*)linkA->links)[childIndex])
                        connected = true;
                    ++childIndex;
                } while (!connected && childIndex < countA);
            }
            if (!connected) {
                unsigned int countB = linkB->linkCount;  // src: GUESS (low)
                if (countB) {
                    do {
                        if ((long long)linkA == ((long long*)linkB->links)[otherIndex])
                            connected = true;
                        ++otherIndex;
                    } while (!connected && otherIndex < countB);
                }
            }
        }
        useLocalSpace = self->selectByDistanceOnly;
    }

    int64_t* slot;  // src: GUESS (medium)
    if (useLocalSpace) {
        slot = (int64_t*)&self->bestNode;
        if (dist >= self->bestDistance && (*slot))
            return 1;
    } else {
        if (angleDeg >= 45.0f)
            return 1;
        slot = (int64_t*)&self->bestNode;
        if ((*slot)) {
            if (angleDeg < 25.0f) {
                if (self->bestAngle < 25.0f) {
                    if (connected && (!self->hasConnectedBest || dist < self->bestDistance)) {
                        self->hasConnectedBest = 1;
                    } else {
                        if (self->hasConnectedBest || !(dist < self->bestDistance))
                            return 1;
                    }
                }
            } else {
                float bestAngle = self->bestAngle;  // src: GUESS (medium)
                if (bestAngle < 25.0f || angleDeg >= bestAngle)
                    return 1;
            }
        } else {
            if (connected)
                self->hasConnectedBest = 1;
        }
    }

    SmartPtr_Assign_82010(slot, candidate);
    self->bestAngle = angleDeg;
    self->bestDistance = dist;
    return 1;
}
