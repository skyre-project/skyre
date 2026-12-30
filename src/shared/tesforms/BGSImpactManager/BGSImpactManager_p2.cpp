// BGSImpactManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSImpactManager.cpp.
#include "types/TES.h"
#include "types/bhkRefObject.h"
#include "types/bhkCharacterController.h"
#include "types/BGSMaterialType.h"
#include "types/bhkShape.h"
#include "types/bhkWorldObject.h"
#include "types/BGSImpactData.h"
#include "types/NiAVObject.h"
#include "types/BGSImpactManager.h"
#include "types/bhkWorld.h"
#include "types/TESObjectCELL.h"
#include "types/BGSImpactDataSet.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSDecalManager.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140642960_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642960_body {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140642960_body) == 0x28, "Struct_140642960_body layout");
}

namespace {
// Struct_140642960_dir: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140642960_dir {
    unsigned char _pad_0[0x8];
    unsigned int z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642960_dir) == 0xC, "Struct_140642960_dir layout");
}

namespace {
// Struct_140642960_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140642960_o {
    unsigned char _pad_0[0x10];
    char* body;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    char* hitNode;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140642960_o) == 0x38, "Struct_140642960_o layout");
}

namespace {
// Struct_140642960_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140642960_DAT_14331c458 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642960_DAT_14331c458) == 0xC, "Struct_140642960_DAT_14331c458 layout");
}

namespace {
// Struct_140642960_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642960_sub {
    unsigned char _pad_0[0x2C];
    int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642960_sub) == 0x30, "Struct_140642960_sub layout");
}

namespace {
// Struct_140642960_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642960_t {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642960_t) == 0x10, "Struct_140642960_t layout");
}
struct TES;

namespace {
// Struct_140642960_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140642960_owner {
    unsigned char _pad_0[0x18];
    void* userData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642960_owner) == 0x20, "Struct_140642960_owner layout");
}

namespace {
// Struct_140642960_hitBody: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140642960_hitBody {
    void* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char bodyType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3];
    unsigned int filterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140642960_hitBody) == 0x30, "Struct_140642960_hitBody layout");
}
extern "C" char DAT_143336528[];
extern "C" char DAT_143337678[];
extern "C" TES* DAT_1432303b8;
extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" char DAT_1421a3df8[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14219e55c[];
extern "C" char DAT_1420ced98[];
extern "C" char vtbl_141867638[];
extern "C" void NiMatrix3_FromEulerAnglesZXY(float* out, float a, float b, float c);  // 140edf900
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char* BSUtilities_GetObjectByName(NiAVObject* root, char** name, bool fallback);  // 140fddac0
extern "C" void SetGlobal_4df40(char flag);  // 14104df40
extern "C" char* Actor_GetCharController(char* actor);  // 140675310
extern "C" char* NiAVObject_GetCollisionObject(char* root);  // 140405a50
extern "C" char* TESObjectCELL_GetbhkWorld(char* cell);  // 1402be9b0
extern "C" char* bhkWorldObject_GetAVObject_48090(char* obj, int a);  // 141048090
extern "C" int bhkShape_func(char* shape, int key);  // 141082f40
extern "C" char* bhkUtilFunctions_GetNiAVObject(char* collidable);  // 141051de0
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" float BSRandom_Float(float lo, float hi);  // 1401d6e40
extern "C" void BSTempEffectParticle_Spawn_ae870(TESObjectCELL* self, float a2, void* a3, void* dir, void* pos, float a6, int a7, void* a8);  // 1404ae870
extern "C" char BGSImpactManager_PlayImpactDataSounds(void* self, void* data, void* out);  // 140642610
extern "C" void BGSDecalManager_AddDecal(char* self, float* src, bool force, unsigned long long extra);  // 1401fef30
namespace {
typedef char* (*GetPtrFn)(char*);
typedef void (*GetIntFn)(char*, int*);
typedef bool (*CastFn)(char*, void*);
typedef void (*ReleaseFn)(char*);

inline void** Vt(char* p) { return *(void***)p; }

struct ImpactEvent {  // rbp+0xe8
    void* impactData;                   // +0x00
    float* pos;                         // +0x08
    unsigned long long zero10[2];
    unsigned long long zero20;
    unsigned short flags28;             // +0x28
    unsigned char flag2A;               // +0x2A
    unsigned char pad2B[5];
    unsigned long long zero30;  // +0x30
};
static_assert(sizeof(ImpactEvent) == 0x38, "ImpactEvent");

struct DecalParams {  // rbp-0x40, 0xC4 bytes
    float pos[3];
    float dir[3];
    float unk18[3];
    unsigned unk24;
    char* node;  // +0x28 NiPointer
    unsigned long long unk30;
    unsigned long long unk38;  // texture set
    unsigned long long unk40;
    unsigned unk48;
    float radius1;                      // +0x4C
    float radius2;                      // +0x50
    float unk54;
    unsigned mat[9];                    // +0x58
    char* cell;                         // +0x80
    float unk80;                        // +0x88
    unsigned pad84;
    unsigned long long unk88;           // +0x90
    float unk90;                        // +0x98
    float unk94;
    float unk98;
    float colorR;  // +0xA4
    float colorG;
    float colorB;
    unsigned unkA8;                     // +0xB0
    unsigned char subtex;               // +0xB4
    unsigned char a5_val;
    unsigned char flag46;
    unsigned char flag47;
    unsigned char flag48;  // +0xB8
    unsigned char flag49;
    unsigned char flag4A;
    unsigned char flag4B;
    unsigned char flag4C;
    unsigned char flag4D;
    unsigned char flag4E;
    unsigned char flag4F;               // +0xBF
    unsigned unkB8;                     // +0xC0
};
static_assert(offsetof(DecalParams, node) == 0x28, "node");
static_assert(offsetof(DecalParams, mat) == 0x58, "mat");
static_assert(offsetof(DecalParams, cell) == 0x80, "cell");
static_assert(offsetof(DecalParams, colorR) == 0xA4, "colorR");
static_assert(offsetof(DecalParams, subtex) == 0xB4, "subtex");
static_assert(offsetof(DecalParams, unkB8) == 0xC0, "unkB8");

template <class T>
inline T& At(char* b, size_t off) { return *(T*)(b + off); }

inline void NiRelease(char* p) {  // NiRefObject refcount at +8
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((ReleaseFn)Vt(p)[1])(p);
}
}

// sub_140642960  name: BGSImpactManager::PlayImpactEffect  // src: FO4_PDB (order: between 140642610 and 140643490; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2986, here 2848)
// locals: src: GUESS (confidence: high) (named from their use)
// Retail 0x140642960 (2848 B). From the reference position (or the world translate of the node named a4), cast a
// Havok ray (bhkPickData + hkpClosestRayHitCollector) of length `length` along `dir` (dir is transformed by the
// reference / node rotation when `rotate`, and normalised in place). At a hit: material from the landscape (layer
// 1) or the hit shape key, impact data from the set `impactSet` (sub_14031e680), spawn its effect
// (sub_1404ae870), post the impact event (sub_140642610) and queue its decal (sub_1401fef30). Returns true once
// the impact was played.
bool BGSImpactManager::PlayImpactEffect(TESObjectREFR* ref, BGSImpactDataSet* impactSet, const char* nodeName, float* dir, float length, char rotate, char localRotate) {
    SKD_FN(140642960);
    (void)((void*)this);
    bool played = false;  // src: GUESS (high) (returned at the end)
    if (!ref || !ref->parentCell || !TESObjectCELL_GetbhkWorld((char*)ref->parentCell) || !impactSet) return false;
    float px = ref->data.location.x;
    float py = ref->data.location.y;
    float pz = ref->data.location.z;
    float refRot[9];  // src: GUESS (medium) (reference rotation matrix)
    NiMatrix3_FromEulerAnglesZXY(refRot, ref->data.angle.z, ref->data.angle.x, ref->data.angle.y);
    float m[9];
    for (int i = 0; i < 9; ++i) m[i] = refRot[i];
    if (*nodeName) {
        char* fs[1];
        char** key = BSFixedString_ctor_b0f90(fs, nodeName);
        NiAVObject* root = (NiAVObject*)((GetPtrFn)Vt((char*)ref)[0x380 / 8])((char*)ref);
        NiAVObject* node = (NiAVObject*)BSUtilities_GetObjectByName(root, key, true);
        BSFixedString_Release(fs);
        if (node) {
            px = node->world.translate.x;
            py = node->world.translate.y;
            pz = node->world.translate.z;
            if (rotate) {
                const char* src = localRotate ? (char*)&node->local : (char*)&node->world;
                for (int i = 0; i < 9; ++i) ((unsigned*)m)[i] = ((const unsigned*)src)[i];
            }
        }
    }
    float x, y, z;
    if (rotate) {
        float dy = dir[1], dx = dir[0], dz = dir[2];
        y = dx * m[3] + dy * m[4] + dz * m[5];
        dir[1] = y;
        x = m[0] * dx + m[1] * dy + m[2] * dz;
        z = dx * m[6] + dy * m[7] + dz * m[8];
    } else {
        y = dir[1];
        x = dir[0];
        z = dir[2];
    }
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z)));
    if (len > 1e-6f) {
        float inv = 1.0f / len;
        x *= inv;
        dir[0] = x;
        y *= inv;
        dir[1] = y;
        z *= inv;
        dir[2] = z;
    } else {
        *(unsigned long long*)dir = 0;
        ((Struct_140642960_dir*)dir)->z = 0;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    z *= length;
    y *= length;
    x *= length;
    char saved = g_SetGlobal_4df40_flag[0];
    SetGlobal_4df40(1);

    // bhkPickData (rbp+0x210)
    alignas(16) char pick[0xd0];  // src: GUESS (high) (bhkPickData, 0xD0 bytes)
    At<char>(pick, 0x20) = 0;
    At<int>(pick, 0x24) = 0;  // filter info
    At<float>(pick, 0x40) = 1.0f;  // hit fraction
    At<long long>(pick, 0x44) = -1;
    At<int>(pick, 0x70) = 0;
    At<int>(pick, 0x50) = -1;
    At<long long>(pick, 0x80) = 0;
    _mm_store_ps((float*)(pick + 0xa0), _mm_setzero_ps());
    _mm_store_ps((float*)(pick + 0xb0), _mm_setzero_ps());
    At<char>(pick, 0xc0) = 0;
    const float k = 0.0142875f;  // havok world scale
    _mm_store_ps((float*)(pick + 0x00), _mm_set_ps(0.0f, pz * k, py * k, px * k));  // from
    _mm_store_ps((float*)(pick + 0x90), _mm_set_ps(0.0f, z * k, y * k, x * k));  // ray

    TESObjectREFR* actor = (TESObjectREFR*)(ref->formType == 0x3e ? ((char*)ref) : nullptr);
    if (actor) {
        if (Actor_GetCharController((char*)actor)) {
            bhkCharacterController* ctl = (bhkCharacterController*)Actor_GetCharController((char*)actor);
            int fi;
            ((GetIntFn)Vt((char*)ctl)[0x40 / 8])((char*)ctl, &fi);
            At<int>(pick, 0x24) = fi;
        }
    } else {
        char* root = ((GetPtrFn)Vt((char*)ref)[0x380 / 8])((char*)ref);
        if (root) _InterlockedIncrement((volatile long*)(root + 8));
        if (root) {
            bhkNiCollisionObject* c = (bhkNiCollisionObject*)NiAVObject_GetCollisionObject(root);
            char* obj;
            if (c && (obj = (char*)c->body) != nullptr) {
                Struct_140642960_t* t = (Struct_140642960_t*)((GetPtrFn)Vt(obj)[2])(obj);
                bool kind = false;
                while (t) {
                    if ((char*)t == bhkRigidBody_ms_RTTI) {
                        kind = true;
                        break;
                    }
                    t = (Struct_140642960_t*)t->next;
                }
                Struct_140642960_o* o = (Struct_140642960_o*)(kind ? obj : nullptr);
                if (o) {
                    Struct_140642960_body* body = (Struct_140642960_body*)o->body;
                    Struct_140642960_sub* sub = (Struct_140642960_sub*)(body ? (char*)&body->collidable : nullptr);
                    int fi = 0;
                    if (body && sub) fi = sub->filterInfo;
                    At<int>(pick, 0x24) = fi;
                }
            }
            NiRelease(root);
        }
    }

    // hkpClosestRayHitCollector (rbp+0x120)
    alignas(16) char coll[0x70];  // src: GUESS (high) (hkpClosestRayHitCollector, 0x70 bytes)
    At<void*>(coll, 0x00) = vtbl_141867638;
    At<long long>(coll, 0x60) = 0;  // hit.rootCollidable
    At<float>(coll, 0x20) = 1.0f;  // hit.hitFraction
    At<long long>(coll, 0x24) = -1;
    At<int>(coll, 0x50) = 0;
    At<int>(coll, 0x30) = -1;
    At<float>(coll, 0x08) = 1.0f;  // early-out fraction
    At<char*>(pick, 0xa8) = coll;
    _mm_store_ps((float*)(pick + 0xb0), _mm_setzero_ps());

    bhkWorld* world = (bhkWorld*)TESObjectCELL_GetbhkWorld((char*)ref->parentCell);
    if (((CastFn)Vt((char*)world)[0x198 / 8])((char*)world, pick)) {
        Struct_140642960_hitBody* hitBody = (Struct_140642960_hitBody*)At<char*>(coll, 0x60);
        if (hitBody) {
            float frac = At<float>(coll, 0x20);
            float nrm[3] = {At<float>(coll, 0x10), At<float>(coll, 0x14), At<float>(coll, 0x18)};
            int keys[8];
            for (int i = 0; i < 8; ++i) keys[i] = At<int>(coll, 0x30 + 4 * i);
            float hit[3];
            hit[0] = frac * x + px;
            hit[1] = py + frac * y;
            hit[2] = pz + frac * z;
            float normal[3] = {nrm[0], nrm[1], nrm[2]};
            int lastKey = -1;
            for (unsigned i = 0; i < 8; ++i) {
                if (keys[i] == -1) break;
                lastKey = keys[i];
            }
            unsigned layer = hitBody->filterInfo >> 16;
            int material = 0;
            char* hitNode = nullptr;
            if (layer == 1) {
                material = g_tes->GetLandMaterialType(hit);
                if (hitBody->bodyType == 1) {
                    Struct_140642960_owner* owner = (Struct_140642960_owner*)((char*)hitBody + hitBody->ownerOffset);
                    bhkRefObject* user;
                    if (owner && (user = (bhkRefObject*)owner->userData) != nullptr) {
                        Struct_140642960_o* o = (Struct_140642960_o*)bhkWorldObject_GetAVObject_48090((char*)user, 0);
                        hitNode = (char*)o;
                        if (o && o->hitNode) hitNode = o->hitNode;
                    }
                }
            } else {
                bhkWorldObject* shape = (bhkWorldObject*)hitBody->shape;
                bhkShape* collisionShape;
                if (shape && (collisionShape = (bhkShape*)shape->referencedObject) != nullptr) material = bhkShape_func((char*)collisionShape, lastKey);
                hitNode = bhkUtilFunctions_GetNiAVObject((char*)hitBody);
            }
            BGSMaterialType* mat;
            BGSImpactData* impact;
            if (material && (mat = BGSMaterialType::GetMaterialType(material)) != nullptr &&
                (impact = impactSet->GetImpactData(mat)) != nullptr) {
                float scale = impact->data.effectDuration;
                TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&ref->parentCell);
                char* model = (char*)&static_cast<TESModel&>(*impact);
                char* name = ((GetPtrFn)Vt(model)[0x20 / 8])(model);
                BSTempEffectParticle_Spawn_ae870(cell, scale, name, normal, hit, 1.0f, 7, nullptr);
                ImpactEvent ev;
                ev.impactData = impact;
                ev.pos = hit;
                ev.zero10[0] = 0;
                ev.zero10[1] = 0;
                ev.zero20 = 0;
                ev.flags28 = 0x101;
                ev.flag2A = 0;
                ev.zero30 = 0;
                char evOut;
                BGSImpactManager_PlayImpactDataSounds(BGSImpactManager_pInstance, &ev, &evOut);
                played = true;
                unsigned long long texSet = (unsigned long long)impact->decalTextureSet;
                if (texSet) {
                    TESObjectREFR* hitRef = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(hitNode);
                    if (hitRef) _InterlockedIncrement((volatile long*)&hitRef->_refCount);
                    if (layer == 1 || (hitRef && BGSDecalManager::IsValidDecalImpact(hitRef))) {
                        char* dcell = nullptr;
                        if (!hitRef) {
                            float p[3] = {hit[0], hit[1], hit[2]};
                            dcell = (char*)g_tes->GetCellForPoint(p);
                        }
                        DecalParams dp;
                        dp.node = nullptr;
                        dp.unk18[0] = ((Struct_140642960_DAT_14331c458*)NiPoint3_ZERO)->x;
                        dp.unk18[1] = ((Struct_140642960_DAT_14331c458*)NiPoint3_ZERO)->y;
                        dp.unk18[2] = ((Struct_140642960_DAT_14331c458*)NiPoint3_ZERO)->z;
                        dp.unk24 = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
                        dp.unk30 = 0;
                        dp.unk38 = 0;
                        dp.unk40 = 0;
                        dp.unk48 = 0xffffffff;
                        dp.radius1 = 0.0f;
                        dp.radius2 = 0.0f;
                        dp.unk54 = 0.0f;
                        for (int i = 0; i < 9; ++i) dp.mat[i] = ((unsigned*)NiMatrix3_IDENTITY)[i];
                        dp.subtex = 0;
                        dp.a5_val = 0;
                        dp.flag46 = 1;
                        dp.flag47 = 0;
                        dp.unk80 = 0.0f;
                        dp.flag49 = 0;
                        dp.flag4A = 0;
                        dp.flag4B = 0;
                        dp.flag4C = 0;
                        dp.unk88 = 0;
                        dp.flag48 = 1;
                        dp.unk90 = 4.0f;
                        dp.unk94 = 15.0f;
                        dp.unk98 = 16.0f;
                        dp.colorR = 1.0f;
                        dp.colorG = 1.0f;
                        dp.colorB = 1.0f;
                        dp.flag4D = 0;
                        dp.flag4E = 0;
                        dp.unkA8 = 0;
                        dp.flag4F = 0;
                        dp.unkB8 = 0;
                        dp.cell = dcell;
                        dp.pos[0] = hit[0];
                        dp.pos[1] = hit[1];
                        dp.pos[2] = hit[2];
                        dp.dir[0] = normal[0];
                        dp.dir[1] = normal[1];
                        dp.dir[2] = normal[2];
                        dp.radius1 = BSRandom_Float(impact->dData.data.decalMinWidth, impact->dData.data.decalMaxWidth);
                        dp.radius2 = BSRandom_Float(impact->dData.data.decalMinHeight, impact->dData.data.decalMaxHeight);
                        dp.unk54 = impact->dData.data.depth;
                        if (dp.node != hitNode) {
                            char* old = dp.node;
                            if (hitNode) _InterlockedIncrement((volatile long*)(hitNode + 8));
                            dp.node = hitNode;
                            if (old) NiRelease(old);
                        }
                        dp.unk38 = texSet;
                        dp.unk40 = (unsigned long long)impact->decalTextureSet2;
                        for (int i = 0; i < 9; ++i) dp.mat[i] = ((unsigned*)refRot)[i];
                        unsigned char fl = impact->dData.data.flags;
                        dp.subtex = (fl & 8) ? 0xff : 0;
                        dp.flag49 = (fl >> 1) & 1;
                        dp.flag48 = (fl >> 2) & 1;
                        dp.flag47 = fl & 1;
                        dp.unk80 = impact->dData.data.parallaxScale;
                        dp.flag4A = impact->dData.data.parallaxPasses;
                        dp.unk90 = impact->dData.data.shininess;
                        dp.unk94 = impact->data.angleThreshold;
                        unsigned rgb = *(unsigned int*)&impact->dData.data.color.red;
                        const float colorScale = 1.0f / 255.0f;
                        dp.colorB = (float)(int)(unsigned char)(rgb >> 16) * colorScale;
                        dp.colorG = (float)(int)(unsigned char)((unsigned short)rgb >> 8) * colorScale;
                        dp.colorR = (float)(int)(unsigned char)rgb * colorScale;
                        BGSDecalManager_AddDecal(*(char**)BGSDecalManager_pInstance, dp.pos, true, 0);
                        if (dp.node) NiRelease(dp.node);
                    }
                    if (hitRef) {
                        long old = _InterlockedExchangeAdd((volatile long*)&hitRef->_refCount, -1);
                        if (((old - 1) & 0x3ff) == 0) {
                            char* h = (char*)&static_cast<BSHandleRefObject&>(*hitRef);
                            ((ReleaseFn)Vt(h)[1])(h);
                        }
                    }
                }
            }
        }
    }
    SetGlobal_4df40(saved);
    return played;
}
