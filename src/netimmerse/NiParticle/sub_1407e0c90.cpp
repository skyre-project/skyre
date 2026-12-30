// name: NiAVObject::ApplyBeamLengthScale  // src: GUESS (confidence: low) (scales particle modifier floats and rotation column, recomputes world bound, visitor shape)
// sub_1407e0c90: beam length visitor (called by sub_1407e08a0 for every geometry of the beam's 3D): a1 -> the scale,
// a2 = the object. An object whose RTTI chain has DAT_14331f120 (particle system): every modifier of its list
// (+0x168, count +0x178) whose RTTI chain has DAT_14331f180 gets its float at +0x7C multiplied by the scale. Any other
// object: column 1 of its local rotation (+0x4C / +0x58 / +0x64) is normalised (or rebuilt as a cross product of the
// other two columns when its length is <= 0.000001) and set to scale * that; flag 0x2000 at +0xF4; the world bound
// (+0xE4..+0xF0) is recomputed from the model bound (+0x110..+0x11C) and the world transform, its radius scaled.
// Returns 0. Written from the retail asm (2026-11-18), scalar math in retail's order; a null a2 is dereferenced as in retail.
#include "types/NiObject.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407e0c90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e0c90_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407e0c90_unk00) == 0x18, "Struct_1407e0c90_unk00 layout");
}

namespace {
struct Struct_1407e0c90_mr;
struct Struct_1407e0c90_r;
}

namespace {
// Struct_1407e0c90_mr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e0c90_mr {
    unsigned char _pad_0[0x8];
    Struct_1407e0c90_mr* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e0c90_mr) == 0x10, "Struct_1407e0c90_mr layout");
}

namespace {
// Struct_1407e0c90_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e0c90_r {
    unsigned char _pad_0[0x8];
    Struct_1407e0c90_r* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e0c90_r) == 0x10, "Struct_1407e0c90_r layout");
}

namespace {
// Struct_1407e0c90_mod: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e0c90_mod {
    Struct_1407e0c90_unk00* unk00;  // 00
    unsigned char _pad_8[0x74];
    float emitterRadius;  // 7C  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e0c90_mod) == 0x80, "Struct_1407e0c90_mod layout");
}

namespace {
// Struct_1407e0c90_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e0c90_obj {
    Struct_1407e0c90_unk00* unk00;  // 00
    unsigned char _pad_8[0x40];
    float firstX;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    float rotationXz;                        // 50  src: GUESS (low)
    float rotationYx;                        // 54  src: GUESS (low)
    unsigned char _pad_58[0x4];
    float rotationYz;                        // 5C  src: GUESS (low)
    float rotationZx;                        // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
    float rotationZz;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x10];
    float worldRotationXx;                        // 7C  src: GUESS (medium)
    float worldRotationXy;                        // 80  src: GUESS (medium)
    float worldRotationXz;                        // 84  src: GUESS (medium)
    float worldRotationYx;                        // 88  src: GUESS (medium)
    float worldRotationYy;                        // 8C  src: GUESS (medium)
    float worldRotationYz;                        // 90  src: GUESS (medium)
    float worldRotationZx;                        // 94  src: GUESS (medium)
    float worldRotationZy;                        // 98  src: GUESS (medium)
    float worldRotationZz;                        // 9C  src: GUESS (medium)
    float worldTranslateX;                        // A0  src: GUESS (medium)
    float worldTranslateY;                        // A4  src: GUESS (medium)
    float worldTranslateZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x38];
    float worldBoundX;                        // E4  src: GUESS (medium)
    float worldBoundY;                        // E8  src: GUESS (medium)
    float worldBoundZ;                        // EC  src: GUESS (medium)
    float worldBoundRadius;                        // F0  src: GUESS (medium)
    unsigned int flags;                 // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x18];
    float boundCenterX;                       // 110  src: GUESS (medium)
    float boundCenterY;                       // 114  src: GUESS (medium)
    float boundCenterZ;                       // 118  src: GUESS (medium)
    float boundRadius;                       // 11C  src: GUESS (medium)
    unsigned char _pad_120[0x48];
    void* modifierList;  // 168  src: GUESS (medium)
    unsigned char _pad_170[0x8];
    unsigned int modifierCount;  // 178  src: GUESS (medium)
    unsigned char _pad_17C[0x4];
};
static_assert(sizeof(Struct_1407e0c90_obj) == 0x180, "Struct_1407e0c90_obj layout");
}

extern "C" char DAT_14331f120[];
extern "C" char DAT_14331f180[];
extern "C" float DAT_141b5bdb0;  // 0.000001
extern "C" float DAT_141b5be28;  // 1.0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1407e0c90(float* scale /* src: GUESS (high) */, Struct_1407e0c90_obj* obj /* src: GUESS (high) */) {
    if (obj) {
        Struct_1407e0c90_r* r = (Struct_1407e0c90_r*)(void**)((NiObject*)obj)->GetRTTI();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        if (r) {
            do {
                if ((char*)r == NiParticleSystem_ms_RTTI) {
                    unsigned n = obj->modifierCount;  // src: GUESS (medium)
                    unsigned i = 0;  // src: GUESS (medium)
                    if (!n)
                        return 0;
                    do {
                        void** node = (void**)obj->modifierList;  // src: GUESS (medium)
                        unsigned k = 0;  // src: GUESS (medium)
                        while (node) {
                            unsigned cur = k;  // src: GUESS (low)
                            void** slot = node + 2;  // src: GUESS (low)
                            node = (void**)*node;
                            ++k;
                            if (cur == i) {
                                Struct_1407e0c90_mod* mod = (Struct_1407e0c90_mod*)*slot;  // src: GUESS (medium)
                                if (mod) {
                                    Struct_1407e0c90_mr* mr = (Struct_1407e0c90_mr*)((void** (*)(void*, unsigned int))(*(const NiObject_vtbl**)mod)->GetRTTI)(mod, k);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                                    while (mr) {
                                        if ((char*)mr == NiPSysCylinderEmitter_ms_RTTI) {
                                            mod->emitterRadius = mod->emitterRadius * *scale;
                                            break;
                                        }
                                        mr = mr->next;
                                    }
                                }
                                break;
                            }
                        }
                        n = obj->modifierCount;
                        ++i;
                    } while (i < n);
                    return 0;
                }
                r = r->next;
            } while (r);
        }
    }

    float* m = &obj->firstX;  // src: GUESS (high) local rotation, 9 floats
    unsigned m8bits = *(unsigned int*)&obj->rotationZz;  // src: GUESS (medium)
    float axisAx = m[0], axisBx = m[1], m2 = m[2], m3 = m[3];  // src: GUESS (low)
    float axisBy = m[4], m5 = m[5], m6 = m[6], axisBz = m[7];  // src: GUESS (low)
    float len = sqrtf((axisBy * axisBy + axisBx * axisBx) + axisBz * axisBz);  // src: GUESS (medium) column 1 length
    float x, y, z;  // src: GUESS (medium) normalised column 1
    bool cross = true;  // src: GUESS (medium) set when column is rebuilt
    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;  // src: GUESS (medium)
        x = axisBx * inv;
        y = axisBy * inv;
        z = axisBz * inv;
        if (len != 0.0f)
            cross = false;
    }
    if (cross) {
        // cross product of the other two columns (retail order)
        float a3 = obj->rotationYx, a6 = obj->rotationZx, firstX = obj->firstX;  // src: GUESS (low)
        float a5 = obj->rotationYz, a2f = obj->rotationXz, a8 = obj->rotationZz;  // src: GUESS (low)
        x = a6 * a5 - a3 * a8;
        z = a3 * a2f - firstX * a5;
        y = firstX * a8 - a6 * a2f;
    }
    float s = *scale;  // src: GUESS (medium)
    obj->flags |= 0x2000u;
    y = y * s;
    x = x * s;
    z = z * s;
    m[0] = axisAx;
    m[1] = x;
    m[2] = m2;
    m[3] = m3;
    m[4] = y;
    m[5] = m5;
    m[6] = m6;
    m[7] = z;
    *(unsigned int*)&obj->rotationZz = m8bits;

    // world bound from model bound and world transform
    float bx = obj->boundCenterX;  // src: GUESS (medium)
    float by = obj->boundCenterY;  // src: GUESS (medium)
    float bz = obj->boundCenterZ;  // src: GUESS (medium)
    float br = obj->boundRadius * *scale;  // src: GUESS (medium) scaled radius
    float wx = ((by * obj->worldRotationXy + bx * obj->worldRotationXx) + bz * obj->worldRotationXz) + obj->worldTranslateX;  // src: GUESS (low)
    float wz = (obj->worldRotationZy * by + obj->worldRotationZx * bx) + obj->worldRotationZz * bz;  // src: GUESS (low)
    float wy = (obj->worldRotationYx * bx + obj->worldRotationYy * by) + obj->worldRotationYz * bz;  // src: GUESS (low)
    obj->worldBoundX = wx;
    obj->worldBoundY = wy + obj->worldTranslateY;
    obj->worldBoundZ = wz + obj->worldTranslateZ;
    obj->worldBoundRadius = br;
    return 0;
}
