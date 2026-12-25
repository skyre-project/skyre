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
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140982bc0_linkA) == 0x28, "Struct_140982bc0_linkA layout");
}

namespace {
// Struct_140982bc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140982bc0_node {
    unsigned char _pad_0[0x40];
    int unk40;                          // 40
    int unk44;                          // 44
    unsigned char _pad_48[0x8];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140982bc0_node) == 0x58, "Struct_140982bc0_node layout");
}

extern "C" void StatsMenu_GetNodeInfo(StatsMenu* a1, void* a2, void* a3, void* a4);  // 1409794f0
extern "C" long long* SmartPtr_Assign_82010(void* a1, void* a2);  // 140982010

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
extern "C" unsigned int sub_140982bc0(_A0xd9af04ff__StatsStarSelector* self /* src: GUESS (medium) */, long long* candidate /* src: GUESS (medium) */) {
    SmartPtrArg guard{candidate};
    Struct_140982bc0_node* node = (Struct_140982bc0_node*)*candidate;  // src: GUESS (medium)
    int nodeKind = node->unk40;  // src: GUESS (medium) (0 or 2 are accepted)
    if ((nodeKind && nodeKind != 2) ||
        ((long long)node == self->unk18 && !self->unk99) ||
        node->unk44 != self->unk8C) {
        return 1;
    }

    unsigned char useLocalSpace = self->unk99;  // src: GUESS (medium)
    float* transform = (float*)node->unk50;  // src: GUESS (medium)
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
        outX = (x * self->unk44 + y * self->unk48) + z * self->unk4C;
        outZ = (y * self->unk3C + x * self->unk38) + z * self->unk40;
    }

    float dz = outZ - self->unk2C;  // src: GUESS (low)
    float dx = outX - self->unk30;  // src: GUESS (low)
    float dy = outY - self->unk34;  // src: GUESS (low)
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

    float dot = (ny * self->unk24 + nx * self->unk20) + nz * self->unk28;  // src: GUESS (medium)
    float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(dot), _mm_set_ss(-1.0f)), _mm_set_ss(1.0f)));
    float angleDeg = fabsf(acosf(clamped) * 57.295776f);  // src: GUESS (medium)

    bool connected = false;  // src: GUESS (medium)
    if (self->unk18) {
        unsigned int i1 = 0;  // src: GUESS (low)
        Struct_140982bc0_linkA* linkA = 0;  // src: GUESS (low)
        Struct_140982bc0_linkA* linkB = 0;  // src: GUESS (low)
        s64 linkTmp;
        StatsMenu_GetNodeInfo((StatsMenu*)self->unk08, &linkTmp, &linkA, (long long**)&self->unk18);
        StatsMenu_GetNodeInfo((StatsMenu*)self->unk08, &linkTmp, &linkB, candidate);
        connected = false;
        if (linkA && linkB) {
            unsigned int i2 = 0;  // src: GUESS (low)
            unsigned int countA = linkA->unk20;  // src: GUESS (low)
            if (countA) {
                do {
                    if ((long long)linkB == ((long long*)linkA->unk10)[i2])
                        connected = true;
                    ++i2;
                } while (!connected && i2 < countA);
            }
            if (!connected) {
                unsigned int countB = linkB->unk20;  // src: GUESS (low)
                if (countB) {
                    do {
                        if ((long long)linkA == ((long long*)linkB->unk10)[i1])
                            connected = true;
                        ++i1;
                    } while (!connected && i1 < countB);
                }
            }
        }
        useLocalSpace = self->unk99;
    }

    int64_t* slot;  // src: GUESS (medium)
    if (useLocalSpace) {
        slot = (int64_t*)&self->unk10;
        if (dist >= self->unk94 && (*slot))
            return 1;
    } else {
        if (angleDeg >= 45.0f)
            return 1;
        slot = (int64_t*)&self->unk10;
        if ((*slot)) {
            if (angleDeg < 25.0f) {
                if (self->unk90 < 25.0f) {
                    if (connected && (!self->unk98 || dist < self->unk94)) {
                        self->unk98 = 1;
                    } else {
                        if (self->unk98 || !(dist < self->unk94))
                            return 1;
                    }
                }
            } else {
                float bestAngle = self->unk90;  // src: GUESS (medium)
                if (bestAngle < 25.0f || angleDeg >= bestAngle)
                    return 1;
            }
        } else {
            if (connected)
                self->unk98 = 1;
        }
    }

    SmartPtr_Assign_82010(slot, candidate);
    self->unk90 = angleDeg;
    self->unk94 = dist;
    return 1;
}
