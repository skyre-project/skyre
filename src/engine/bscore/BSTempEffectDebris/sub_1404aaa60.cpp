// name: BSTempEffectDebris::Init  // src: LE_MAP (?Init@BSTempEffectDebris@@IAEXPAVTESObjectREFR@@ABVNiPoint3@@AAVNiMatrix3@@AAV3@3M_N@Z, matched within its source file (tools: small pool), confidence: medium: score 22.9, gap 22.9)
// sub_1404aaa60 -- (re)create the attached 3D object/light for a placed ref: fetch the base model handle (sub_140fc92c0
// with a {0,3,0x1010001} flags record), either defer to the cache (sub_1401a9080) or build a default param block and
// look it up (sub_140edc920), swap it into a1+0x30; then place it: register with the cell's culler (vfunc 0x1a8 when the
// cell grid is deeper than 4), copy the position/rotation matrix (a3/a4), |scale| (a7), apply a5/a6 transforms, notify
// the manager and, if flagged (a1+0x40), push a node on the recent-attach list and mark the oldest overflow entries.
#include "types/Actor.h"
#include "types/BSTempEffectDebrisNode.h"
#include "types/BSTempEffect.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/BSTempEffectDebris.h"
#include "ref_counted_inc_dec_release.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
struct Actor;
struct BSTempEffect;
struct BSTempEffectDebris;
struct NiAVObject;
struct NiCloningProcess;
struct NiObject;
struct NiUpdateData;

namespace {
// Struct_1404aaa60_matrix: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404aaa60_matrix {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404aaa60_matrix) == 0x18, "Struct_1404aaa60_matrix layout");
}

namespace {
// Struct_1404aaa60_obj3DCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404aaa60_obj3DCopy {
    unsigned char _pad_0[0x48];
    unsigned char localRotate[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404aaa60_obj3DCopy) == 0x60, "Struct_1404aaa60_obj3DCopy layout");
}
struct ProcessLists;
struct TES;

namespace {
// Struct_1404aaa60_obj3D: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404aaa60_obj3D {
    unsigned char _pad_0[0x68];
    int unk68;                          // 68
    int posX;                          // 6C  src: GUESS (low)
    int posY;                          // 70  src: GUESS (low)
    int posZ;                          // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_1404aaa60_obj3D) == 0x78, "Struct_1404aaa60_obj3D layout");
}
extern "C" int BSModelDB_Demand_c92c0(const char*, void*, const void*);  // 140fc92c0
extern "C" int TES_GetUnusedCachedParticleObject(TES*, NiAVObject*, void*);  // 1401a9080
extern "C" NiObject* NiObject_Clone_dc920(NiObject*, NiCloningProcess*);  // 140edc920
extern "C" void BSTArrayBase_ClearAndDeallocate(void*);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void*);  // 14020ade0
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL*);  // 1402be360
extern "C" void BSTempEffectDebris_InitHavok(BSTempEffectDebris*, Actor*);  // 1404aa630
extern "C" void NiAVObject_Update(NiAVObject*, NiUpdateData*);  // 140ee0930
extern "C" long long TESHavokUtilities_AddVelocity(NiObject*, void*, bool);  // 140404e40
extern "C" void TESHavokUtilities_AddAngularVelocity(void*, void*, unsigned char);  // 140404f90
extern "C" void ProcessLists_AddTempEffect(ProcessLists*, BSTempEffect*);  // 140784ad0
extern "C" TES* DAT_1432303b8;
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" char desc_142079518[];
extern "C" char desc_142079514[];
extern "C" int DAT_14219e5f0;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1420b2ed8[];
extern "C" unsigned long long DAT_1420b2ee0;
extern "C" unsigned long long DAT_1420b2ee8;
extern "C" unsigned DAT_1420b2ef0;
extern "C" unsigned DAT_1420a6038;

namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() noexcept {
        if (p) RcDec(p);
    }
};
}

extern "C" void sub_1404aaa60(BSTempEffectDebris* self, Actor* actor /* src: GUESS (low) */, int* pos /* src: GUESS (medium) */, Struct_1404aaa60_matrix* matrix /* src: GUESS (medium) */, float* velocity /* src: GUESS (low) */, float* angularVelocity /* src: GUESS (low) */, float scale /* src: GUESS (medium) */, char deferToCache /* src: GUESS (medium) */) {
    Ref r;
    int flags[3] = {0, 3, 0x1010001};
    BSModelDB_Demand_c92c0(self->debrisFileName, &r.p, flags);
    char** debrisSlot = (char**)&self->debris3D;  // src: GUESS (medium)
    if (deferToCache) {
        if (g_tes) {
            TES_GetUnusedCachedParticleObject(g_tes, (NiAVObject*)r.p, debrisSlot);
        } else {
            char* oldObj = *debrisSlot;  // src: GUESS (medium)
            if (oldObj) {
                *debrisSlot = 0;
                RcDec(oldObj);
            }
        }
    } else {
        char paramsA[0x28];  // src: GUESS (low)
        char paramsB[0x3c];  // src: GUESS (low)
        char lookupOut[8];  // src: GUESS (low)
        F_(unsigned long long, paramsA, 4) = 0;
        F_(int, paramsA, 0xc) = 0;
        F_(void*, paramsA, 0x10) = desc_142079518;
        F_(unsigned long long, paramsA, 0x20) = 0;
        F_(unsigned long long, paramsB, 4) = 0;
        F_(int, paramsB, 0xc) = 0;
        F_(void*, paramsB, 0x10) = desc_142079514;
        F_(unsigned long long, paramsB, 0x20) = 0;
        F_(int, paramsB, 0x28) = g_TES_ctor_int_3;
        F_(unsigned char, paramsB, 0x2c) = g_TESBoundObject_Clone3D_77e20_flag;
        F_(int, paramsB, 0x38) = 0x3f800000;
        F_(int, paramsB, 0x34) = 0x3f800000;
        F_(int, paramsB, 0x30) = 0x3f800000;
        NiAVObject* newObj = (NiAVObject*)NiObject_Clone_dc920((NiObject*)r.p, (NiCloningProcess*)lookupOut);  // src: GUESS (medium)
        char* prevObj = *debrisSlot;  // src: GUESS (medium)
        if (prevObj != (char*)newObj) {
            if (newObj) RcInc(newObj);
            *debrisSlot = (char*)newObj;
            RcDec(prevObj);
        }
        BSTArrayBase_ClearAndDeallocate(paramsB);
        NiCloningProcess_TableType_NiObject_NiObject_dtor(paramsA);
    }
    if (*debrisSlot) {
        TESObjectCELL* cell = self->cell;  // src: GUESS (medium)
        if (cell) {
            NiNode* cellRoot = TESObjectCELL_Get3D(cell);  // src: GUESS (medium)
            if (cellRoot) {
                if (cellRoot->children.size > 4u) {
                    NiNode* culler = (NiNode*)(F_(char*, (*(char**)&cellRoot->children.data), 0x20));  // src: GUESS (low)
                    if (culler) culler->AttachChild((NiAVObject*)(*debrisSlot), true);
                }
            }
            Struct_1404aaa60_obj3D* obj3D = (Struct_1404aaa60_obj3D*)*debrisSlot;  // src: GUESS (medium)
            obj3D->posX = pos[0];
            obj3D->posY = pos[1];
            obj3D->posZ = pos[2];
            Struct_1404aaa60_obj3DCopy* obj3DCopy = (Struct_1404aaa60_obj3DCopy*)*debrisSlot;  // src: GUESS (medium)
            (*(__m128*)&obj3DCopy->localRotate) = *(__m128*)matrix;
            *(__m128*)&obj3DCopy->unk58 = *(__m128*)matrix->unk10;
            F_(int, obj3DCopy, 0x68) = F_(int, matrix, 0x20);
            F_(float, *debrisSlot, 0x78) = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(scale), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
            BSTempEffectDebris_InitHavok(self, actor);
            int flagPair[2];  // src: GUESS (medium)
            flagPair[0] = fCellAppTime;
            flagPair[1] = 1;
            NiAVObject_Update((NiAVObject*)*debrisSlot, (NiUpdateData*)flagPair);
            TESHavokUtilities_AddVelocity((NiObject*)*debrisSlot, velocity, true);
            TESHavokUtilities_AddAngularVelocity(*debrisSlot, angularVelocity, true);
            ProcessLists_AddTempEffect(ProcessLists_pInstance, self);
            if ((*(char*)&self->useDebrisCounter)) {
                BSTempEffectDebrisNode* node = (BSTempEffectDebrisNode*)((void* (**)(void*))g_BSList_BSTempEffectDebris_Ptr[0])[1](g_BSList_BSTempEffectDebris_Ptr);  // src: GUESS (medium)
                node->debrisObject = self;
                node->prev = 0;
                *(unsigned long long*)&node->next = g_BSTempEffectDebris_vector;
                BSTempEffectDebrisNode* walk;  // src: GUESS (medium)
                if (g_BSTempEffectDebris_vector) {
                    F_(unsigned long long, (void*)g_BSTempEffectDebris_vector, 8) = (unsigned long long)node;
                    walk = (BSTempEffectDebrisNode*)g_BSTempEffectDebris_pBSTempEffectDebrisNode;
                } else {
                    walk = node;
                    g_BSTempEffectDebris_pBSTempEffectDebrisNode = (unsigned long long)node;
                }
                g_BSTempEffectDebris_vector = (unsigned long long)node;
                bool wasMax = g_BSTempEffectDebris_count == 0xffffffffu;  // src: GUESS (medium)
                unsigned count = ++g_BSTempEffectDebris_count;  // src: GUESS (medium)
                if (!wasMax && count > iDebrisMaxCount) {
                    for (count = count - iDebrisMaxCount; walk; walk = walk->prev) {
                        if ((int)count <= 0) break;
                        char* oldObj = (char*)walk->debrisObject;  // src: GUESS (medium)
                        if (oldObj) {
                            F_(unsigned char, oldObj, 0x41) = 1;
                            count = count - 1;
                        }
                    }
                }
            }
        }
    }
}
