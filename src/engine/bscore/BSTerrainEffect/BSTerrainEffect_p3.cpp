// BSTerrainEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTerrainEffect.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSTerrainEffect.cpp.
#include "types/NiRefObject.h"
#include "types/Struct_140197870.h"
#include "types/Struct_140152b50.h"
#include "types/NiAVObject.h"
#include "types/BSTerrainEffect.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSResourceOpenContext;
struct NiAVObject;
struct NiCloningProcess;
struct NiObject;
namespace {
// Struct_1404b7ee0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b7ee0_node {
    unsigned long long fileCRC;           // 00  src: GUESS (medium)
    unsigned int dirCRC;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];
    void* modelRoot;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b7ee0_node) == 0x30, "Struct_1404b7ee0_node layout");
}
extern "C" char* DAT_14219dee8;
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(void* self);  // 14020aea0
extern "C" unsigned int BSModelDB_DemandEntry(void* self, void* a2, void* obj, void* out, BSResourceOpenContext* a5);  // 14020b970
extern "C" bool BSResource_EntryDB_GetOrCreateEntry_0bd20(void* cacheBase, void* key, void* outEntry, char skipLock);  // 14020bd20
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" unsigned int BSTerrainEffect_AddBones(NiAVObject* self, void* pair);  // 1404b8120
extern "C" NiObject* NiObject_Clone_dc920(NiObject* self, NiCloningProcess* x);  // 140edc920
extern "C" int BSModelDB_Demand_c8fe0(const char* param_1, void* param_2, const void* param_3);  // 140fc8fe0
namespace {

struct RefObj {
    void** vtbl;
    volatile long rc;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct NodeGuard {
    char* p;
    __forceinline NodeGuard() : p(nullptr) {}
    __forceinline ~NodeGuard() {
        BSModelDB_ReleaseEntry(p);
    }
};

// retail packs this 4-byte (f4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct SubA {
    char pad0[4];
    long long f4;
    int fC;
    void* f10;
    long long f18;
    long long f20;
    long long f28;
    __forceinline SubA() {
        f4 = 0;
        fC = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data_2;
        f20 = 0;
    }
    __forceinline ~SubA() noexcept {
        NiCloningProcess_TableType_NiObject_NiObject_dtor(pad0);
    }
};
#pragma pack(pop)
static_assert(sizeof(SubA) == 0x30, "SubA layout");
static_assert(offsetof(SubA, f4) == 0x4, "SubA layout");
static_assert(offsetof(SubA, f18) == 0x18, "SubA layout");
static_assert(offsetof(SubA, f28) == 0x28, "SubA layout");

// retail packs this 4-byte (f4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct SubB {
    char pad0[4];
    long long f4;
    int fC;
    void* f10;
    long long f18;
    long long f20;
    __forceinline SubB() {
        f4 = 0;
        fC = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data;
        f20 = 0;
    }
    __forceinline ~SubB() {
        BSTArrayBase_ClearAndDeallocate(pad0);
    }
};
#pragma pack(pop)
static_assert(sizeof(SubB) == 0x28, "SubB layout");
static_assert(offsetof(SubB, f4) == 0x4, "SubB layout");
static_assert(offsetof(SubB, f10) == 0x10, "SubB layout");
static_assert(offsetof(SubB, f20) == 0x20, "SubB layout");

struct ReqBlock {
    long long head;
    SubA a;
    SubB b;
    int g_int;
    unsigned char g_byte;
    float f0;
    float f1;
    float f2;
    __forceinline ReqBlock() : a(), b() {
        g_int = g_TES_ctor_int_3;
        g_byte = g_TESBoundObject_Clone3D_77e20_flag;
        f2 = 1.0f;
        f1 = 1.0f;
        f0 = 1.0f;
    }
};
// NiCloningProcess: retail second map table at +0x48, copyType at +0x60, scale at +0x68
static_assert(offsetof(ReqBlock, b) == 0x38, "ReqBlock layout");
static_assert(offsetof(ReqBlock, g_int) == 0x60, "ReqBlock layout");
static_assert(offsetof(ReqBlock, f0) == 0x68, "ReqBlock layout");

}

// sub_1404b7ee0  name: BSTerrainEffect::InitializeModel  // src: LE_MAP (?InitializeModel@BSTerrainEffect@@AAE_NPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404b7ee0: loads and binds a shader/effect resource onto the target object
bool BSTerrainEffect::InitializeModel(char* request /* src: GUESS (medium) */) {
    SKD_FN(1404b7ee0);
    bool res = false;
    RefObj* localRef = nullptr;
    RefGuard refGuard;
    NodeGuard nodeGuard;
    unsigned int status;  // src: GUESS (medium)

    if (request) {
        int params1[3];  // src: GUESS (low)
        params1[0] = 0;
        params1[1] = 3;
        params1[2] = 0x1010001;
        status = BSModelDB_Demand_c8fe0(request, &nodeGuard.p, params1);
    } else {
        int params2[3];  // src: GUESS (low)
        params2[0] = 0;
        params2[1] = 3;
        params2[2] = 0x1010001;
        Struct_140197870* mgr = (Struct_140197870*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium)
        status = 1;
        Struct_140152b50* found = nullptr;  // src: GUESS (medium)
        if (BSResource_EntryDB_GetOrCreateEntry_0bd20(&mgr->entryDatabase, &this->modelID, &found, 0)) {
            status = BSModelDB_DemandEntry(&mgr->entryDatabase, nullptr, found, &nodeGuard.p, (BSResourceOpenContext*)params2);
        }
    }

    Struct_1404b7ee0_node* node = (Struct_1404b7ee0_node*)nodeGuard.p;  // src: GUESS (medium)
    *(unsigned int*)&this->modelID.dirCRC = node->dirCRC;
    *(unsigned long long*)&this->modelID.fileCRC = node->fileCRC;
    RefObj* child = (RefObj*)node->modelRoot;  // src: GUESS (medium)
    if (child) {
        localRef = child;
        _InterlockedIncrement(&child->rc);
        refGuard.p = child;
    }

    if (!status && localRef) {
        ReqBlock req;
        NiAVObject* created = (NiAVObject*)NiObject_Clone_dc920((NiObject*)localRef, (NiCloningProcess*)&req);  // src: GUESS (medium)
        NiAVObject* old = this->model;  // src: GUESS (medium)
        if (old != created) {
            if (created) {
                _InterlockedIncrement(&*(volatile long*)&created->_refCount);
                localRef = refGuard.p;
            }
            // store the new model and release the old one
            this->model = created;
            if (old) {
                if (_InterlockedExchangeAdd(&*(volatile long*)&old->_refCount, -1) == 1) {
                    old->DeleteThis();
                }
                localRef = refGuard.p;
            }
        }
        NiAVObject* cur = this->model;  // src: GUESS (medium)
        if (cur) {
            res = true;
            void* pair[2];  // src: GUESS (low)
            pair[0] = &this->terrainAdjustments;
            pair[1] = &this->dynamicAdjustments;
            BSTerrainEffect_AddBones(cur, pair);
        }
    }

    return res;
}
