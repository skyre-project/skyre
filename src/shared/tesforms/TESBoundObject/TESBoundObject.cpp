// TESBoundObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESBoundObject.h
#include "mem_context.h"
#include "mem_context.h"
#include "types/TESFurniture.h"
#include "types/MagicItem.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/NiExtraData.h"
#include "types/NiObject.h"
#include "types/BSMaterialObject.h"
#include "types/TESBipedModelForm.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESFile.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "types/Actor.h"
#include "types/TESModel.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "types/Struct_140218000.h"
#include "types/BSTObjectArena.h"
#include "types/BGSKeyword.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
#include "types/TESNPC.h"
#include "types/NiControllerManager.h"
#include "types/_nested.h"

namespace {
// Struct_140277e20_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140277e20_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_140279fa0_g_FormRegistry_Shutdown_ptr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140279fa0_g_FormRegistry_Shutdown_ptr_el {
    unsigned char unk00[0x10];          // 00
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140276cc0_boundData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140276cc0_boundData {
    unsigned char _pad_0[0x8];
    unsigned int boundMaxYZ;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140276cc0_boundData_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140276cc0_boundData_b {
    unsigned char _pad_0[0x8];
    unsigned int boundMaxYZ;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_14019ce40_ctxInit_c: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_14019ce40_ctxInit_c {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    int unk14;                          // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0xC];
    unsigned char unk3C[0x8];           // 3C
    int unk44;                          // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    long long unk58;                    // 58
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
    float unk68;                        // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
};
static_assert(sizeof(Struct_14019ce40_ctxInit_c) == 0x78, "Struct_14019ce40_ctxInit_c layout");
}

namespace {
// Struct_14019ce40_zeroXfTail_xf: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14019ce40_zeroXfTail_xf {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x8];           // 24
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_14019ce40_zeroXfTail_xf) == 0x30, "Struct_14019ce40_zeroXfTail_xf layout");
}

namespace {
// Struct_140277e20_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277e20_ref {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_ref) == 0x48, "Struct_140277e20_ref layout");
}

namespace {
// Struct_140277e20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277e20_unk00 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140277e20_unk00) == 0x20, "Struct_140277e20_unk00 layout");
}

namespace {
// Struct_140277e20_v21: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277e20_v21 {
    unsigned char _pad_0[0x18];
    unsigned int flags;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_v21) == 0x1C, "Struct_140277e20_v21 layout");
}

namespace {
// Struct_140277e20_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277e20_owner {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x4D];
    float destructionFraction;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    char* destructibleData;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_owner) == 0x78, "Struct_140277e20_owner layout");
}

namespace {
// Struct_140277e20_v76: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277e20_v76 {
    unsigned char _pad_0[0xC];
    unsigned char refCount[0x1C];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* modelNode;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_v76) == 0x30, "Struct_140277e20_v76 layout");
}

namespace {
// Struct_140277e20_v74: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277e20_v74 {
    unsigned char _pad_0[0x78];
    float scale;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_v74) == 0x7C, "Struct_140277e20_v74 layout");
}

namespace {
// Struct_140277e20_v77: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140277e20_v77 {
    unsigned char _pad_0[0x28];
    char* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_v77) == 0x30, "Struct_140277e20_v77 layout");
}

// Opaque_140277e20_v81: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140277e20_v81;

namespace {
// Struct_140277e20_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140277e20_v15 {
    Struct_140277e20_unk00* child;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140277e20_v15) == 0x8, "Struct_140277e20_v15 layout");
}

namespace {
// Struct_140277e20_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140277e20_v14 {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140277e20_v14) == 0x128, "Struct_140277e20_v14 layout");
}

namespace {
struct Struct_140277e20_node;
}
namespace {
// Struct_140277e20_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140277e20_e {
    void* key;                        // 00  src: GUESS (medium)
    Struct_140277e20_node* node;       // 08  src: GUESS (medium)
    Struct_140277e20_e* next;          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_e) == 0x18, "Struct_140277e20_e layout");
}

namespace {
// Struct_140277e20_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140277e20_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0xC];
    unsigned char rotation[0x10];          // 48  src: GUESS (medium)
    unsigned char unk58[0x10];          // 58
    unsigned int unk68;                 // 68
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
    float absScale;                        // 78  src: GUESS (low)
    unsigned char _pad_7C[0x78];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140277e20_node) == 0xF8, "Struct_140277e20_node layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" int TESActorBase_GetSex(void*);  // 1403afeb0
extern "C" void* TESBipedModelForm_GetWorldTESModel(TESBipedModelForm*, int);  // 1401df8d0
extern "C" char desc_1420dba80[];
extern "C" char desc_1420dbb20[];
extern "C" char desc_1420ded08[];
extern "C" unsigned short* NiNPShortPoint3_GetZERO();  // 1402792b0
extern "C" char vtbl_141814920[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431df238;
extern "C" void* DAT_1431df288;
extern "C" unsigned char DAT_1420b6148;
extern "C" unsigned char DAT_1421a3788;
extern "C" unsigned DAT_1431a54c0;
extern "C" unsigned int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" float DAT_141b5be28;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" char DAT_14331dd58[];
extern "C" char DAT_143327878[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned DAT_1420cedb8;
extern "C" float DAT_14331c458[];
extern "C" const char* TESObjectREFR_GetModel(void* ref);  // 1402eeb70
extern "C" const char* TESBipedModelForm_GetWorldModel_df750(void* form, void* ref);  // 1401df750
extern "C" const char* TESModel_GetModel_eb3f0(TESForm* self);  // 1401eb3f0
extern "C" char BSModelDB_GetCached(const char* path, void** outHandle);  // 140fc93d0
extern "C" void BSModelDB_AddModel(const char* path, void** node, void** handle, char flag);  // 140fc9780
extern "C" int TESObject_GetScaledModelFileName(TESForm* form, void* ref, char* outName);  // 1402760a0
extern "C" void TESObjectREFR_GetTransform(void* ref, void* outTransform);  // 1402eee20
extern "C" char BSMultiIndexTriShapeUtils_ProcessMultiIndexGeometry(void* node, void* transform, void* extra, float scale);  // 141533d80
extern "C" void sub_141533fc0(void* node, void* extra, char flag);
extern "C" void BSMultiIndexTriShapeUtils_ProcessMultiIndexProjection(void* node, float* vec3, void* transform);  // 141533ef0
extern "C" void sub_141516ee0(void* node, float* a, float* b, bool* c);
extern "C" void TESObjectREFR_SetModelHandle(void* ref, void** handle);  // 140279200
extern "C" void NiPointer_Release_9adc0(void** handle);  // 14019adc0
extern "C" void TESForm_SetFlag0x10(void* ref, char flag);  // 1401e6030
extern "C" char BSUtilities_HasMorpherController(void* node);  // 140fde7a0
extern "C" char TESHavokUtilities_Should3DRagDoll(void* ref, void* node);  // 1404059c0
extern "C" char sub_1401edbc0(TESForm* form, void* ref);
extern "C" char FindEmittanceProperty_03bf0(void* node);  // 140303bf0
extern "C" char* NiDynamicCast(void* table, BSDismemberSkinInstance* key);  // 1402163f0
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void* BSFixedString_ctor_b1040(void** dst, const void* src);  // 140eb1040
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, void* key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* NiObject_Clone_dc920(void* node, void* ctx);  // 140edc920
extern "C" unsigned TESForm_GetFullNameLength(TESForm* form);  // 1401e8420
extern "C" void* BSUtilities_GetObjectByName(void* node, void* a, char b);  // 140fddac0
extern "C" void BSFlattenedBoneTree_ConvertNodeTree(void* node);  // 140ef4390
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" float crt_cosf(float x);  // 1415a98e8
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char* dst, unsigned long long n, const char* src);
namespace {
__forceinline const char* modelName(char* a1, char* a2) {
    const char* n = 0;
    if (a2)
        n = TESObjectREFR_GetModel(a2);
    if (!n) {
        n = TESBipedModelForm_GetWorldModel_df750(a1, a2);
        if (!n)
            n = TESModel_GetModel_eb3f0((TESForm*)a1);
    }
    return n;
}
__forceinline unsigned long long cstrlen(const char* s) {
    unsigned long long n = -1;
    do {
        ++n;
    } while (s[n]);
    return n;
}
__forceinline float absf(float x) {
    return x < 0.0f ? -x : x;
}
// ONE 0x80-byte stack object: out(8) + A(0x30 @+8) + B(0x3c @+0x38); retail inits A/B inline, passes the
// object to sub_140edc920 and destroys B with sub_14020aea0 then A with sub_14020ade0.
__forceinline void ctxInit(Struct_14019ce40_ctxInit_c* c, float scale) {
    *(long long*)&c->unk0C[0] = 0;
    c->unk14 = 0;
    c->unk18 = g_TESBoundObject_Clone3D_77e20_data_2;
    c->unk28 = 0;
    *(long long*)&c->unk3C[0] = 0;
    c->unk44 = 0;
    c->unk48 = g_TESBoundObject_Clone3D_77e20_data;
    c->unk58 = 0;
    c->unk60 = g_TES_ctor_int_3;
    c->unk64 = g_TESBoundObject_Clone3D_77e20_flag;
    c->unk70 = scale;
    c->unk6C = scale;
    c->unk68 = scale;
}
__forceinline void ctxTerm(char* c) {
    BSTArrayBase_ClearAndDeallocate(c + 0x38);
    NiCloningProcess_TableType_NiObject_NiObject_dtor(c + 8);
}
__forceinline void zeroXfTail(Struct_14019ce40_zeroXfTail_xf* xf) {
    *(long long*)&xf->unk24[0] = 0;
    xf->unk2C = 0;
}
// refcounted pointer assign (node refcount @+8, vtable slot 1 = release/delete)
__forceinline void assignRef(char*& slot, char* np) {
    char* old = slot;
    if (old != np) {
        if (np)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)np)->_refCount);
        slot = np;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
__forceinline void releaseRef(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
// apply the destruction-state rotation/scale vectors to the node (sub_141516ee0)
__forceinline void applyDestruct(char* node, char* b, float angle) {
    float cs = crt_cosf(angle * 0.017453292f);
    float va[4], vb[4];
    va[0] = ((BSMaterialObject*)b)->directionalData.falloffScale;
    va[1] = ((BSMaterialObject*)b)->directionalData.falloffBias;
    va[2] = kFloat_1_copy10 / ((BSMaterialObject*)b)->directionalData.noiseUVScale;
    va[3] = cs;
    vb[0] = ((BSMaterialObject*)b)->directionalData.singlePassColor.red;
    vb[1] = ((BSMaterialObject*)b)->directionalData.singlePassColor.green;
    vb[2] = ((BSMaterialObject*)b)->directionalData.singlePassColor.blue;
    vb[3] = 1.0f;
    bool f = ((BSMaterialObject*)b)->directionalData.flags != 0;
    sub_141516ee0(node, va, vb, &f);
}
}
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
typedef void (*VF660)(void*, void*, unsigned, bool, bool);
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" void FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void* DAT_1420aed80;
extern "C" void* DAT_1420ad268;
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" long long DAT_143230778;
extern "C" char DAT_1418146d8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140275cd0_loaded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140275cd0_loaded {
    unsigned char _pad_0[0x30];
    unsigned char nodeQueue[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* headSlot;                        // 38  src: GUESS (low)
    void* lastBlock;                        // 40  src: GUESS (medium)
    char* freeBlocks;                        // 48  src: GUESS (medium)
    void* writeCursor;                        // 50  src: GUESS (low)
    void* readCursor;                        // 58  src: GUESS (medium)
    int pendingCount;                          // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140275cd0_loaded) == 0x68, "Struct_140275cd0_loaded layout");
}
extern "C" void Free_e3eb0(void** head, void* node);  // 140ce3eb0
namespace {
struct Struct_140279fa0_entry;
}
namespace {
// Struct_140279fa0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140279fa0_entry {
    unsigned int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* keyword;                        // 08  src: GUESS (low)
    Struct_140279fa0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140279fa0_entry) == 0x18, "Struct_140279fa0_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" char* DAT_14207af18;
extern "C" unsigned DAT_14207aefc;
extern "C" char* DAT_14207af08;
extern "C" char TESFurniture_CanSleepOn(long long*);  // 14026e6a0
extern "C" char TESFurniture_CanSitOn(long long*);  // 14026e680
extern "C" void* DAT_1431df300;
extern "C" void* ActorItemEquipped_QEventSource();  // 1406c0ae0
extern "C" void BSTEventSource_ActorItemEquipped_Event_Notify(void*, void*);  // 1406bedf0
struct NiAVObject;
namespace {
struct Struct_1402769a0_rtti;
}
namespace {
// Struct_1402769a0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402769a0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1402769a0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402769a0_rtti) == 0x10, "Struct_1402769a0_rtti layout");
}
typedef int64_t i64;
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}
extern "C" void TESBoundObject_CalcBoundingBoxRecursive(NiAVObject* node, NiPoint3* minBounds, NiPoint3* maxBounds, void* hasBounds, void* hasSkinned, NiPoint3* pos, const void* rot, const void* scale, bool ignoreCollision);  // 140276de0
extern "C" float DAT_141814ea8;
extern "C" float DAT_141814eac;
extern "C" char DAT_14332e3a0[];
extern "C" i64 DAT_14332e3b0;

// sub_14019ce40  name: `anonymous namespace'::GetModelForBoundObject  // src: FO4_PDB (?GetModelForBoundObject@?A0x118989f8@@YAPEAVTESModel@@PEAVTESBoundObject@@PEAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
TESModel* TESBoundObject::ResolveBoundTarget(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14019ce40);
    // fast path: ref already bound to target
    if (ref != 0 && (void*)ref->data.objectReference == (void*)this) return ref->GetTESModel();
    TESModel* castResult = (TESModel*)RTDynamicCast_a97da(this, 0, desc_1420dba80, desc_1420dbb20, 0);  // src: GUESS (medium)
    if (castResult == 0) {
        TESBipedModelForm* altCast = (TESBipedModelForm*)RTDynamicCast_a97da(this, 0, desc_1420dba80, desc_1420ded08, 0);  // src: GUESS (low)
        if (altCast != 0) {
            int id = 0;  // src: GUESS (low)
            if (ref != 0) {
                TESForm* owner = ref->GetOwner();  // src: GUESS (low)
                if (owner != 0 && (char)owner->formType == 0x2b) id = TESActorBase_GetSex(owner);
            }
            castResult = (TESModel*)TESBipedModelForm_GetWorldTESModel(altCast, id);  // src: GUESS (low)
        }
    }
    return castResult;  // src: GUESS (low)
}

// sub_140276920  name: TESBoundObject::TESBoundObject  // src: FO4_PDB (TESBoundObject::TESBoundObject, name bridge: our GUESS name, sim 0.60, call graph consistent)
// sub_140276920 -- constructor: base ctor sub_1401e3020((TESForm*)this); vptr = vtbl_141814920 (TESBoundObject);
// copies two default 3 x u16 records returned by sub_1402792b0() to this+0x20 (x,y,z) and this+0x26 (x,y,z).
TESBoundObject* TESBoundObject::Construct() {
    SKD_FN(140276920);
    ((TESForm*)this)->Construct();
    (*(void**)this) = vtbl_141814920;
    // boundData holds the min and max int16 xyz bounds, stored as 3 x u16 each
    unsigned short* boundMin = NiNPShortPoint3_GetZERO();  // src: GUESS (medium)
    this->boundData.boundMin.x = boundMin[0];
    this->boundData.boundMin.y = boundMin[1];
    this->boundData.boundMin.z = boundMin[2];
    unsigned short* boundMax = NiNPShortPoint3_GetZERO();  // src: GUESS (medium)
    this->boundData.boundMax.x = boundMax[0];
    this->boundData.boundMax.y = boundMax[1];
    this->boundData.boundMax.z = boundMax[2];
    return this;
}

// sub_140277a00  name: TESBoundObject::GetBoundMin  // src: FO4_PDB (TESBoundObject::GetBoundMin, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140277a00: converts the three int16 at +0x20/+0x22/+0x24 to floats in out[0..2]; returns out.
float* TESBoundObject::GetBoundMin(float* out) {
    SKD_FN(140277a00);
    TESBoundObject* self = this;
    out[0] = (float)(short)self->boundData.boundMin.x;
    out[1] = (float)(short)self->boundData.boundMin.y;
    out[2] = (float)(short)self->boundData.boundMin.z;
    return out;
}

// sub_140277a40  name: TESBoundObject::GetBoundMax  // src: FO4_PDB (TESBoundObject::GetBoundMax, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140277a40: converts the three int16 at +0x26/+0x28/+0x2a to floats in out[0..2]; returns out.
// These sit in the BOUND_DATA block at +0x20 (offset 6 within it), likely the max-bound XYZ.
float* TESBoundObject::GetBoundMax(float* out /* src: GUESS (high) */) {
    SKD_FN(140277a40);
    TESBoundObject* self = this;
    out[0] = (float)(short)self->boundData.boundMax.x;
    out[1] = (float)(short)self->boundData.boundMax.y;
    out[2] = (float)(short)self->boundData.boundMax.z;
    return out;
}

// sub_140277a80  name: TESBoundObject::GetBoundSize  // src: FO4_PDB (TESBoundObject::GetBoundSize, confidence: high; stands at the same place in 4 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140277a80: computes half the Euclidean distance between two 16-bit 3D vectors at +0x20 and +0x26
float TESBoundObject::GetBoundRadius() {
    SKD_FN(140277a80);
    // boundData (+0x20) holds the min and max int16 corners, six values in total
    const int16_t* bound = reinterpret_cast<const int16_t*>((unsigned char*)&this->boundData);  // src: GUESS (medium)
    int dz = (int16_t)(bound[2] - bound[5]);
    int dy = (int16_t)(bound[1] - bound[4]);
    int dx = (int16_t)(bound[0] - bound[3]);
    int sum = dx * dx + dy * dy + dz * dz;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum))) * 0.5f;
}

// sub_140277b10  name: TESBoundObject::LoadObjectBound  // src: COMMONLIB (vtable slot 0x26: void LoadObjectBound(TESFile* a_mod) override)
// sub_140277b10 -- TESBoundObject OBND reader: if the record's current subrecord tag is 'OBND'
// (0x444e424f), read the 12-byte bounds (six int16) into this+0x20 and, when the file's byte-swap flag
// (file+0x2e9) is set, byte-swap each of the six halves.
void TESBoundObject::LoadObjectBound(TESFile* mod) {
    SKD_FN(140277b10);
    if (mod != 0 && mod->GetCurrentSubRecordType() == 0x444e424f) {
        mod->ReadData(&this->boundData, 0xc);
        // OBND payload is big-endian when the file is flagged; swap each int16 half.
        if (mod->isBigEndian != 0) {
            (*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMax.x) = _rotr16((*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMax.x), 8);
            (*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMax.y) = _rotr16((*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMax.y), 8);
            (*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMax.z) = _rotr16((*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMax.z), 8);
            *(unsigned short*)(((unsigned char*)&this->boundData) + 0) = _rotr16(*(unsigned short*)(((unsigned char*)&this->boundData) + 0), 8);
            (*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMin.y) = _rotr16((*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMin.y), 8);
            (*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMin.z) = _rotr16((*(unsigned short*)&((clib::TESBoundObject__BOUND_DATA*)(&this->boundData))->boundMin.z), 8);
        }
    }
}

// sub_140277e20  name: TESBoundObject::Clone3D  // src: COMMONLIB (vtable slot 0x40: NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140277e20: TESObjectACTI-family "load / create the 3D node for this form (+reference)" routine, run
// under module-TLS allocation tag 0x67. Gets the form's base model (vtable +0x238), then, depending on the form
// type (switch on form type @+0x1a) and scale, either reuses that shared model as-is, or builds a per-instance
// clone (sub_140edc920 with a NiCloningProcess-like 0x80-byte stack object) scaled by the reference scale,
// or - for destructible forms (type 0x22 owner with a destruction block) - loads the destruction-state /
// scale-specific cached models "Data\Meshes\<name>[.<scale>].Dm|Ds" (Ds = has destroyed stage) and applies the
// reference transform. The finished node is reset to the default local transform (and flags) before return.
// Returns the created node (or 0 / the vtable +0x200 result).
NiAVObject* TESBoundObject::Clone3D(char* ref /* src: GUESS (high) */, char isShared /* src: GUESS (low) */) {
    SKD_FN(140277e20);
    unsigned* slot = &tls_memContext;
    unsigned oldTag = *slot;
    *slot = MC_GAME_REF;

    char useShared = isShared;
    Struct_140277e20_node* node = 0;  // created node  // src: GUESS (medium)
    NiAVObject* baseNode;  // base shared model / result  // src: GUESS (medium)
    BSMaterialObject* blk = 0;  // destruction block (v6)
    bool hasDD = false;
    char isDestroyed = 0;  // destroyed-stage flag
    char v71lo = 0, v71hi = 0;
    char isProcessed = 0;
    float refScale, destructionFraction, absScale = 0.0f;
    const float one = kFloat_1_copy10;
    Struct_140277e20_v76* cachedModel = 0;
    void* scaledHandle = 0;
    Opaque_140277e20_v81* cachedHandle = 0;
    void* cachedRef = 0;
    char* scaledModel = 0;
    char* scaledHolder = 0;
    void* unequipName = 0;
    unsigned hash = 0;
    char cloneContext[0x80], c2[0x80], c3[0x80], c4[0x80];
    char xfA[0x38], xfB[0x38], xfC[0x38];
    char pathBuffer[272], destructPath[272], scaledPath[272], Destination[272], Source[272], scaledFileName[0x160];

    if (((char*)this) == (char*)pDoorMarker || ((char*)this) == (char*)pTravelMarker)
        ref = 0;
    baseNode = (NiAVObject*)this->LoadGraphics((TESObjectREFR*)ref);

    if (!(bLoadMarkers_Display || !ref || !((Struct_140277e20_ref*)ref)->baseObject ||
          !((TESBoundObject*)((Struct_140277e20_ref*)ref)->baseObject)->IsMarker() ||
          ((Struct_140277e20_unk40*)(((Struct_140277e20_ref*)ref)->baseObject))->formType == 0x1f))
        goto done;

    if (!baseNode)
        goto L148;
    if ((this->formFlags & 0x10) && ref)
        TESForm_SetFlag0x10(ref, 1);

    if (!useShared && (int)baseNode->_refCount == 1) {
        switch ((unsigned char)this->formType) {
        case 0x18:
            if (BSUtilities_HasMorpherController(baseNode))
                useShared = 1;
            goto L18;
        case 0x1d: {
            NiNode* rootNode = ((NiObject*)baseNode)->AsNode();
            if (!rootNode || !rootNode->children.freeIdx)
                goto L39;
            Struct_140277e20_v15* firstChild = (Struct_140277e20_v15*)rootNode->children.data;
            if (!firstChild->child)
                goto L39;
            BSDismemberSkinInstance* skinInstance = (BSDismemberSkinInstance*)(firstChild->child)->unk18;
            if (!skinInstance)
                goto L39;
            NiControllerManager* controllerManager = (NiControllerManager*)NiDynamicCast(NiControllerManager_ms_RTTI, skinInstance);
            if (!controllerManager)
                goto L39;
            BSFixedString_ctor_b1040(&unequipName, &FixedStrings_GetSingleton()->unequip);
            BSCRC32_CRC_8Bytes(&hash, unequipName);
            char* tbl = (*(char**)&controllerManager->stringMap.entries);
            if (tbl) {
                unsigned long long idx = (unsigned long long)(unsigned)(controllerManager->stringMap.capacity - 1) & hash;
                Struct_140277e20_e* e = &((Struct_140277e20_e*)tbl)[idx];
                if (e->next) {
                    for (;;) {
                        if ((char*)e->key == (char*)unequipName) {
                            node = e->node;
                            break;
                        }
                        e = e->next;
                        if ((char**)e == (char**)controllerManager->stringMap.sentinel)
                            break;
                    }
                }
            }
            BSFixedString_Release((clib::BSFixedString*)&unequipName);
            if (!node)
                goto L39;
            goto L18;
        }
        case 0x22:
        case 0x26:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x32:
        case 0x33:
        case 0x7d:
            goto L18;
        default:
            if (TESHavokUtilities_Should3DRagDoll(ref, baseNode))
                goto L18;
            goto L39;
        }
    L39: {
        NiExtraData* bsxFlags = baseNode->GetExtraData((long long*)BSXFlags_TagS);
        if ((!bsxFlags || !(((Struct_140277e20_v21*)bsxFlags)->flags & 0x10)) &&
            !sub_1401edbc0(this, ref) && !FindEmittanceProperty_03bf0(baseNode)) {
            if (!ref || ((TESObjectREFR*)ref)->GetScale() == baseNode->local.scale) {
                node = (Struct_140277e20_node*)baseNode;
                goto L142;
            }
        }
    }
    }

L18:
    refScale = one;
    if (ref)
        refScale = ((TESObjectREFR*)ref)->GetScale();
    destructionFraction = 0.0f;
    if (absf(baseNode->local.scale - refScale) <= 0.000099999997f || refScale == 0.0f)
        refScale = one;
    ctxInit((Struct_14019ce40_ctxInit_c*)cloneContext, refScale);

    if (useShared) {
        node = 0;
    } else {
        node = (Struct_140277e20_node*)NiObject_Clone_dc920(baseNode, cloneContext);
        bool named = false;
        if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            const char* nm = this->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
            if (nm && (unsigned)cstrlen(nm)) {
                this->GetFormEditorID();
                named = true;
            }
        }
        if (!named) {
            if (TESForm_GetFullNameLength(this))
                this->GetFullName();
            else if (ref)
                TESObjectREFR_GetModel(ref);
            else
                TESModel_GetModel_eb3f0(this);
        }
    }

    {
        Struct_140277e20_owner* owner = (Struct_140277e20_owner*)(ref ? ((Struct_140277e20_ref*)ref)->baseObject : 0);
        if (owner && owner->formType == 0x22) {
            BSMaterialObject* dd = (BSMaterialObject*)owner->destructibleData;
            hasDD = dd != 0;
            BSMaterialObject* b = (BSMaterialObject*)(dd ? (char*)&dd->properties.capacity : 0);
            if (b)
                v71hi = (int)b->directionalData.flags != 0;
            destructionFraction = owner->destructionFraction;
            blk = b;
            if (dd && b && b->directionalData.singlePass) {
                isDestroyed = 1;
                applyDestruct((char*)node, (char*)b, destructionFraction);
            }
        }
    }

    if (refScale == one || baseNode->local.scale != one) {
        if (!hasDD)
            goto L141;
        if (blk) {
            const char* nm = modelName((char*)this, ref);
            strcpy_s(destructPath, 0x104, "Data\\Meshes\\");
            strcat_s(destructPath, 0x104, nm);
            unsigned long long n = cstrlen(destructPath);
            strcpy_s(destructPath + n, 0x104 - n, isDestroyed ? ".Ds" : ".Dm");
            cachedHandle = 0;
            if (BSModelDB_GetCached(destructPath, (void**)&cachedHandle)) {
                isProcessed = 1;
            } else {
                if (isDestroyed) {
                    isProcessed = 0;
                } else {
                    zeroXfTail((Struct_14019ce40_zeroXfTail_xf*)xfB);
                    TESObjectREFR_GetTransform(ref, xfB);
                    isProcessed = BSMultiIndexTriShapeUtils_ProcessMultiIndexGeometry(node, xfB, blk, destructionFraction);
                }
                if (ref)
                    TESObjectREFR_SetModelHandle(ref, (void**)&cachedHandle);
            }
            NiPointer_Release_9adc0((void**)&cachedHandle);
            goto L137;
        }
        isProcessed = 0;
        goto L137;
    }

    // refScale != 1.0 and the base model is unscaled: per-instance scaled clone
    {
        absScale = absf(refScale);
        node->absScale = absScale;
        if (hasDD && blk) {
            TESObject_GetScaledModelFileName(this, ref, scaledFileName);
            const char* nm = modelName((char*)this, ref);
            float sc = ((TESObjectREFR*)ref)->GetScale();
            crt_sprintf_s_18990(Source, 0x104, "%s.%.2f", nm, (double)sc);
            strcpy_s(Destination, 0x104, "Data\\Meshes\\");
            strcat_s(Destination, 0x104, Source);
            unsigned long long n = cstrlen(Destination);
            strcpy_s(Destination + n, 0x104 - n, isDestroyed ? "Ds" : "Dm");
            cachedModel = 0;
            scaledModel = 0;
            if (!BSModelDB_GetCached(Destination, (void**)&cachedModel)) {
                const char* altModelName = modelName((char*)this, ref);
                strcpy_s(pathBuffer, 0x104, "Data\\Meshes\\");
                strcat_s(pathBuffer, 0x104, altModelName);
                u64 pathLength = cstrlen(pathBuffer);
                strcpy_s(pathBuffer + pathLength, 0x104 - pathLength, isDestroyed ? ".Ds" : ".Dm");
                if (BSModelDB_GetCached(pathBuffer, (void**)&cachedModel)) {
                    ((PolymorphicObject*)node)->DeletingDtor(1);
                    ctxInit((Struct_14019ce40_ctxInit_c*)c2, refScale);
                    node = (Struct_140277e20_node*)NiObject_Clone_dc920(cachedModel->modelNode, c2);
                    node->absScale = absScale;
                    if (isDestroyed)
                        applyDestruct((char*)node, (char*)blk, destructionFraction);
                    ctxTerm(c2);
                }
                ++g_TESBoundObject_Clone3D_77e20_count;
                assignRef(scaledModel, (char*)node);
                if (!isDestroyed) {
                    zeroXfTail((Struct_14019ce40_zeroXfTail_xf*)xfA);
                    TESObjectREFR_GetTransform(ref, xfA);
                    v71lo = BSMultiIndexTriShapeUtils_ProcessMultiIndexGeometry(scaledModel, xfA, blk, destructionFraction);
                }
                BSModelDB_AddModel(Destination, (void**)&scaledModel, (void**)&cachedModel, 1);
                ctxInit((Struct_14019ce40_ctxInit_c*)c3, 1.0f);
                node = (Struct_140277e20_node*)NiObject_Clone_dc920(node, c3);
                if (ref) {
                    cachedRef = cachedModel;
                    _InterlockedIncrement((volatile long*)cachedModel->refCount);
                    TESObjectREFR_SetModelHandle(ref, &cachedRef);
                    NiPointer_Release_9adc0(&cachedRef);
                }
                ctxTerm(c3);
            } else {
                assignRef(scaledModel, (char*)cachedModel->modelNode);
                if (((Struct_140277e20_v74*)scaledModel)->scale == refScale) {
                    baseNode = ((NiAVObject * (*)(void*, char*, char))(*(TESBoundObject_vtbl**)this)->Clone3D)(this, ref, useShared);
                    releaseRef(scaledModel);
                    NiPointer_Release_9adc0((void**)&cachedModel);
                    ctxTerm(cloneContext);
                    goto done;
                }
            }
            releaseRef(scaledModel);
            NiPointer_Release_9adc0((void**)&cachedModel);
            isProcessed = v71lo;
            goto L137;
        }

        TESObject_GetScaledModelFileName(this, ref, scaledPath);
        scaledHandle = 0;
        scaledHolder = 0;
        if (BSModelDB_GetCached(scaledPath, &scaledHandle)) {
            assignRef(scaledHolder, ((Struct_140277e20_v77*)scaledHandle)->modelNode);
            if (((Struct_140277e20_v74*)scaledHolder)->scale == refScale) {
                baseNode = ((NiAVObject * (*)(void*, char*, char))(*(TESBoundObject_vtbl**)this)->Clone3D)(this, ref, useShared);
                releaseRef(scaledHolder);
                NiPointer_Release_9adc0(&scaledHandle);
                ctxTerm(cloneContext);
                goto done;
            }
        } else {
            assignRef(scaledHolder, (char*)node);
            BSModelDB_AddModel(scaledPath, (void**)&scaledHolder, &scaledHandle, 1);
            ++g_TESBoundObject_Clone3D_77e20_count;
            ctxInit((Struct_14019ce40_ctxInit_c*)c4, 1.0f);
            node = (Struct_140277e20_node*)NiObject_Clone_dc920(node, c4);
            if (ref)
                TESObjectREFR_SetModelHandle(ref, &scaledHandle);
            ctxTerm(c4);
        }
        releaseRef(scaledHolder);
        NiPointer_Release_9adc0(&scaledHandle);
        isProcessed = 0;
    }

L137:
    if (hasDD && !isDestroyed && isProcessed) {
        float projectionDir[3];
        sub_141533fc0(node, blk, v71hi);
        zeroXfTail((Struct_14019ce40_zeroXfTail_xf*)xfC);
        TESObjectREFR_GetTransform(ref, xfC);
        projectionDir[0] = blk->directionalData.ProjectionDir.x;
        projectionDir[1] = blk->directionalData.ProjectionDir.y;
        projectionDir[2] = blk->directionalData.ProjectionDir.z;
        BSMultiIndexTriShapeUtils_ProcessMultiIndexProjection(node, projectionDir, xfC);
    }
L141:
    ctxTerm(cloneContext);
    if (!node)
        goto L148;

L142:
    if ((unsigned char)this->formType == 0x2b) {
        void* nd = BSUtilities_GetObjectByName(node, FixedStrings_GetSingleton(), 1);
        if (nd && nd != node)
            BSFlattenedBoneTree_ConvertNodeTree(nd);
    }
    node->absScale = one;
    node->flags &= ~1u;
    __movsb((unsigned char*)&node->rotation, (const unsigned char*)NiMatrix3_IDENTITY, 16);
    __movsb((unsigned char*)&node->unk58, (const unsigned char*)g_Sun_Update_float, 16);
    node->unk68 = g_Sun_Update_float_2;
    node->translateX = NiPoint3_ZERO[0];
    node->translateY = NiPoint3_ZERO[1];
    node->translateZ = NiPoint3_ZERO[2];
    if (node->unk30) {
        node->unk30 = 0;
        node->unk38 = 0xFFFFFFFFu;
    }
L148:
    baseNode = (NiAVObject*)node;
done:
    *slot = oldTag;
    return baseNode;
}

// sub_140278e00  name: TESBoundObject::ReplaceModel  // src: COMMONLIB (vtable slot 0x44: bool ReplaceModel() override)
// sub_140278e00: vtable slot 0x258 dispatch on result of sub_1401eb3f0(this)
char TESBoundObject::ReplaceModel() {
    SKD_FN(140278e00);
    // Raw vtable read kept: slot 0x258 (= 0x4B, ReplaceModel_4B) returns bool, but the function returns long long.
    char* vtblRaw = *(char**)this;  // src: GUESS (medium)
    const char* str = TESModel_GetModel_eb3f0(this);  // src: GUESS (low)
    return ((long long (*)(TESBoundObject*, const char*))((const TESBoundObject_vtbl*)vtblRaw)->ReplaceModel_4B)(this, str);
}

// sub_140278e50  name: TESBoundObject::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// sub_140278e50: if a3 dynamic-casts to Actor and a2 is non-null, call vtbl+0x660 on it and return 1; else 0.
char TESBoundObject::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, bool arg3 /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (high) */, unsigned targetCount /* src: GUESS (medium) */) {
    SKD_FN(140278e50);
    // RTDynamicCast of the activator to Actor; the cast result is the receiver of the 0x660 call
    Actor* actor = (Actor*)RTDynamicCast_a97da(activatorRef, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!actor || !targetRef)
        return 0;
    ((void (*)(void*, void*, unsigned int, bool, bool))(*(const Actor_vtbl**)actor)->PickUpObject)(actor, targetRef, targetCount, arg3, true);
    return 1;
}

// sub_140278ed0  name: TESBoundObject::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst))
// sub_140278ed0: formats "%s\n%s" (optionally " (%i)") of a name/owner pair into a3 and returns 1.
char TESBoundObject::GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) {
    SKD_FN(140278ed0);
    int count;  // src: GUESS (medium)  (short of extra-list lookup at activator+0x70; used as a stack count)
    char isCrime;  // src: GUESS (high)  (result of sub_1402f4a50, IsCrimeToActivate)
    const char* prefix;  // src: GUESS (medium)  (crime text or default text)
    const char* displayName;  // src: GUESS (high)  (result of sub_1402f08d0, GetDisplayFullName)
    const char* displayName2;  // src: GUESS (high)  (same call, second branch)
    if (activator)
        count = (short)ExtraDataList_GetCount_648f0(&activator->extraList);  // extraList member sits at offset 0x70
    else
        count = 0;
    isCrime = activator->IsCrimeToActivate();
    prefix = (const char*)sTake;
    if (count <= 1) {
        prefix = isCrime ? (const char*)sSteal : prefix;
        displayName = (const char*)activator->GetDisplayFullName();
        FormatString_27190(dst, "%s\n%s", prefix, displayName);
    } else {
        prefix = isCrime ? (const char*)sSteal : prefix;
        displayName2 = (const char*)activator->GetDisplayFullName();
        FormatString_27190(dst, "%s\n%s (%i)", prefix, displayName2, count);
    }
    return 1;
}

// sub_140278f90  name: TESBoundObject::CalculateDoFavor  // src: COMMONLIB (vtable slot 0x4d: virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3))
// Whether a follower can do what the player asked for here. If the favor counts and is worth more than 2, the actor
// refuses with a line of dialogue instead.
char TESBoundObject::CalculateDoFavor(Actor* activator, char isFavor /* src: GUESS (medium) */, TESObjectREFR* toActivate, float worth /* src: GUESS (medium) */) {
    SKD_FN(140278f90);
    const bool countsAsFavor = isFavor != 0;
    if (!countsAsFavor || !(worth > 2.0f))
        return true;
    const unsigned int kTopicType = 4;
    const unsigned int kTopicSubtype = 0x13;
    AIProcess_ProcessGreet_f45c0((long long)activator->currentProcess, activator, kTopicType, kTopicSubtype, g_pPlayer, nullptr, false, false, true, false);
    return false;
}

// sub_140279180  name: TESBoundObject::~TESBoundObject  // src: COMMONLIB (vtable slot 0x0: ~TESBoundObject() override)
// TESObject scalar deleting dtor: set vtable, base dtor, optional free (size 0x30).
TESBoundObject* TESBoundObject::DeletingDtor(int flags /* src: GUESS (high) */) {
    SKD_FN(140279180);
    // Reset the vtable to the TESBoundObject table before running the base dtor.
    *((void**)this) = TESObject_vftable;
    this->Destruct();
    // Bit 0 of the deleting-dtor flags requests freeing the 0x30-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140275cd0  name: TESBoundObject::ClearNodeRecycleList  // src: GUESS (confidence: medium) (drains loadedData ring and +0x48 chain via node free; called from three UnClone3D methods)
// sub_140275cd0 -- drain and recycle a node list hanging off reference+0x68: walk the pending ring (count +0x60, cursor
// +0x58, stride 8) calling sub_14019adc0 and relinking nodes through their +0x80 links via sub_140ce3eb0, then
// free the remaining chain at +0x48 the same way.
void TESBoundObject::ClearNodeRecycleList(TESObjectREFR* reference /* src: GUESS (medium) */) {
    SKD_FN(140275cd0);
    (void)((void*)this);
    if (reference == nullptr) {
        return;
    }
    Struct_140275cd0_loaded* loaded = (Struct_140275cd0_loaded*)reference->loadedData;  // src: GUESS (medium) (loadedData at +0x68, base of the recycle state)
    if (loaded == nullptr) {
        return;
    }
    BSTObjectArena* headSlot = (BSTObjectArena*)&loaded->nodeQueue;  // src: GUESS (low) (address of the list head field)
    Struct_140218000* cur;  // src: GUESS (medium) (current node in the walk)
    if (loaded->pendingCount == 0) {
        cur = (*(Struct_140218000**)&headSlot->head);
    } else {
        int* pendingCount = &loaded->pendingCount;  // src: GUESS (medium) (pending ring count)
        do {
            ((void (*)(void* p))NiPointer_Release_9adc0)(loaded->readCursor);
            cur = (*(Struct_140218000**)&headSlot->head);
            *(long long*)&loaded->readCursor = (long long)loaded->readCursor + 8;
            if ((unsigned long long)&cur->nextPage <= (unsigned long long)loaded->readCursor) {
                Struct_140218000* next = cur->nextPage;  // src: GUESS (medium) (+0x80 link)
                char* cursor = (char*)next;  // src: GUESS (low) (new ring cursor)
                if ((char*)cur == (char*)loaded->lastBlock) {
                    loaded->writeCursor = nullptr;
                    loaded->headSlot = headSlot;
                    loaded->lastBlock = nullptr;
                    cursor = nullptr;
                }
                loaded->readCursor = cursor;
                Free_e3eb0((void**)headSlot, cur);
                (*(Struct_140218000**)&headSlot->head) = next;
                cur = next;
            }
            *pendingCount = *pendingCount - 1;
        } while (*pendingCount != 0);
    }
    while (cur != nullptr) {
        char* next = (char*)cur->nextPage;  // src: GUESS (medium) (+0x80 link)
        char* cursor = next;  // src: GUESS (low) (new ring cursor)
        if ((char*)cur == (char*)loaded->lastBlock) {
            loaded->writeCursor = nullptr;
            loaded->headSlot = headSlot;
            loaded->lastBlock = nullptr;
            cursor = nullptr;
        }
        loaded->readCursor = cursor;
        Free_e3eb0((void**)headSlot, (*(Struct_140218000**)&headSlot->head));
        *(void**)&(*(Struct_140218000**)&headSlot->head) = next;
        cur = (Struct_140218000*)next;
    }
    char* chain = loaded->freeBlocks;  // src: GUESS (medium) (remaining chain to free)
    loaded->lastBlock = nullptr;
    loaded->writeCursor = nullptr;
    loaded->readCursor = nullptr;
    loaded->headSlot = headSlot;
    while (chain != nullptr) {
        Struct_140218000* freeNode = (Struct_140218000*)loaded->freeBlocks;  // src: GUESS (medium) (head of remaining chain)
        Struct_140218000* freeNext = freeNode->nextPage;  // src: GUESS (medium) (+0x80 link)
        Free_e3eb0((void**)headSlot, freeNode);
        loaded->freeBlocks = (char*)freeNext;
        chain = (char*)freeNext;
    }
}

// sub_140279fa0  name: TESBoundObject::LookupByID  // src: GUESS (confidence: medium) (hashes formID into a bucket table, walks the chain, returns the stored form pointer)
// sub_140279fa0 -- hash-map lookup keyed by formID (this+0x14): bucket table DAT_14207af18, mask size DAT_14207aefc, sentinel DAT_14207af08.
BGSKeyword* TESBoundObject::LookupByID() {
    SKD_FN(140279fa0);
    unsigned id = this->formID;  // src: GUESS (high) (read from this->formID, the lookup key)
    BGSKeyword* result = 0;  // src: GUESS (medium) (form pointer stored at entry+8)
    unsigned hash;  // src: GUESS (medium) (filled by sub_140ce2570 from id)
    BSCRC32_CRC_4Bytes(&hash, id);
    if (g_FormRegistry_Shutdown_ptr) {
        u64 bucketIdx = (g_FormRegistry_Shutdown_qword - 1u) & hash;  // src: GUESS (medium) (masked hash = bucket index) [retyped bucketIdx -> u64: GUESS (confidence: low), read off the code]
        Struct_140279fa0_entry* entry = (Struct_140279fa0_entry*)&((Struct_140279fa0_g_FormRegistry_Shutdown_ptr_el*)g_FormRegistry_Shutdown_ptr)[bucketIdx];  // src: GUESS (medium) (16-byte slot stride 0x18)
        if (((Struct_140279fa0_g_FormRegistry_Shutdown_ptr_el*)g_FormRegistry_Shutdown_ptr)[bucketIdx].next != 0) {
            while (entry->formID != id) {
                entry = entry->next;
                if ((char*)entry == g_TESObjectACTI_ptr_3) return nullptr;  // sentinel marks end of chain: not found
            }
            result = (BGSKeyword*)entry->keyword;
        }
    }
    return result;
}

// sub_140277e00  name: TESBoundObject::Clone3D  // src: FO4_PDB (order: between 140277bb0 and 140278e00; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 13, here 13)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESBoundObject::Clone3D_140277e00(char* b) {
    SKD_FN(140277e00);
    char* a = (char*)this;
    char* vtable = *(char**)(a);
    ((void (*)(char*, char*, unsigned long long))((const TESBoundObject_vtbl*)vtable)->Clone3D)(a, b, (unsigned long long)(0));  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_1402769a0  name: TESBoundObject::SetBoundMinMax  // src: FO4_PDB (?SetBoundMinMax@TESBoundObject@@QEAAXPEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.6, gap 16.6)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1402769a0: computes and stores 16-bit integer bounding box coordinates from node extra data or geometry bounds
void TESBoundObject::SetBoundMinMax(NiObjectNET* node /* src: GUESS (medium) */) {
    SKD_FN(1402769a0);
    if (!node) {
        return;
    }

    int16_t boundMinX = ((int16_t*)this)[16];  // src: GUESS (medium)
    if (boundMinX != (int16_t)0x8000) {
        if (boundMinX != ((int16_t*)this)[19] || ((int16_t*)this)[17] != ((int16_t*)this)[20] || ((int16_t*)this)[18] != ((int16_t*)this)[21]) {
            return;
        }
        int16_t* defaultBound = (int16_t*)((void* (*)())NiNPShortPoint3_GetZERO)();  // src: GUESS (medium)
        if (((int16_t*)this)[16] != defaultBound[0] || ((int16_t*)this)[17] != defaultBound[1] || ((int16_t*)this)[18] != defaultBound[2]) {
            return;
        }
    }

    uint32_t posInfBits = 0x7F7FFFFF;  // src: GUESS (medium)
    uint32_t negInfBits = 0xFF7FFFFF;  // src: GUESS (medium)
    NiPoint3 minB;  // src: GUESS (medium)
    NiPoint3 maxB;  // src: GUESS (medium)
    minB.x = minB.y = minB.z = *(float*)&posInfBits;
    maxB.x = maxB.y = maxB.z = *(float*)&negInfBits;

    NiObject* extraData = node->GetExtraData(&BSBound_TagS);  // src: GUESS (medium)
    float maxLimit = kFloat_32767;  // src: GUESS (low)
    float minLimit = kFloat_Neg32768;  // src: GUESS (low)

    float minX, minY, minZ, maxX, maxY, maxZ;  // src: GUESS (low)

    float* castExtra = nullptr;  // src: GUESS (medium)
    if (extraData) {
        Struct_1402769a0_rtti* rtti = (Struct_1402769a0_rtti*)extraData->GetRTTI();  // src: GUESS (medium)
        bool match = false;  // src: GUESS (medium)
        // walk the RTTI parent chain looking for the expected type
        while (rtti) {
            if ((char*)rtti == BSBound_ms_RTTI) {
                match = true;
                break;
            }
            rtti = rtti->next;
        }
        if (match) {
            castExtra = (float*)extraData;
        }
    }

    if (castExtra) {
        float cy = castExtra[7];  // src: GUESS (low)
        float cz = castExtra[8];  // src: GUESS (low)
        minX = castExtra[6] - castExtra[9];
        minB.x = minX;
        minY = cy - castExtra[10];
        minB.y = minY;
        minZ = cz - castExtra[11];
        minB.z = minZ;

        float maxCenterY = castExtra[7];  // src: GUESS (low)
        float maxCenterZ = castExtra[8];  // src: GUESS (low)
        maxX = castExtra[6] + castExtra[9];
        maxB.x = maxX;
        maxY = maxCenterY + castExtra[10];
        maxB.y = maxY;
        maxZ = maxCenterZ + castExtra[11];
        maxB.z = maxZ;
    } else {
        float scale = kFloat_1_copy10;  // src: GUESS (low)
        bool hasBounds = false;  // src: GUESS (medium)
        bool hasSkinned = false;  // src: GUESS (medium)
        TESBoundObject_CalcBoundingBoxRecursive((NiAVObject*)node, &minB, &maxB, &hasBounds, &hasSkinned, &(*(NiPoint3*)&NiPoint3_ZERO), NiMatrix3_IDENTITY, &scale, false);
        if (!hasBounds) {
            TESBoundObject_CalcBoundingBoxRecursive((NiAVObject*)node, &minB, &maxB, &hasBounds, &hasSkinned, &(*(NiPoint3*)&NiPoint3_ZERO), NiMatrix3_IDENTITY, &scale, true);
        }
        if (hasBounds) {
            minZ = minB.z;
            minY = minB.y;
            minX = minB.x;
            maxZ = maxB.z;
            maxY = maxB.y;
            maxX = maxB.x;
        } else if (hasSkinned) {
            minX = minLimit;
            minY = minLimit;
            minZ = minLimit;
            maxX = maxLimit;
            maxY = maxLimit;
            maxZ = maxLimit;
        } else {
            minX = (*(NiPoint3*)&NiPoint3_ZERO).x;
            minY = (*(NiPoint3*)&NiPoint3_ZERO).y;
            maxX = minX;
            minZ = (*(NiPoint3*)&NiPoint3_ZERO).z;
            maxY = minY;
            maxZ = minZ;
        }
    }

    // only store the box if every coord lies within the allowed limits
    if (minX <= maxLimit && minX >= minLimit &&
        minY <= maxLimit && minY >= minLimit &&
        minZ <= maxLimit && minZ >= minLimit &&
        maxX <= maxLimit && maxX >= minLimit &&
        maxY <= maxLimit && maxY >= minLimit &&
        maxZ <= maxLimit && maxZ >= minLimit) {
        ((int16_t*)this)[16] = (int16_t)(int)minX;
        ((int16_t*)this)[17] = (int16_t)(int)minY;
        ((int16_t*)this)[18] = (int16_t)(int)minZ;
        ((int16_t*)this)[19] = (int16_t)(int)maxX;
        ((int16_t*)this)[20] = (int16_t)(int)maxY;
        ((int16_t*)this)[21] = (int16_t)(int)maxZ;
    }
}

// sub_140276cc0  name: TESBoundObject::CopyBoundData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESBoundObject::CopyBoundData: copies the 12 bytes of the object's bounds; created items and NPCs take them from their source with it)
// sub_140276cc0: copies the 12 bytes at +0x20 (qword + dword) from src to dst; returns the dword
uint32_t TESBoundObject::CopyBoundData(TESNPC* src) {
    SKD_FN(140276cc0);
    TESNPC* self = (TESNPC*)this;
    // boundData starts at +0x20; the qword and the dword at +0x28 both sit inside it
    *(uint64_t*)&self->boundData = *(const uint64_t*)&src->boundData;
    uint32_t copied = ((Struct_140276cc0_boundData*)(&src->boundData))->boundMaxYZ;  // src: GUESS (medium) dword value that is copied and returned
    ((Struct_140276cc0_boundData_b*)(&self->boundData))->boundMaxYZ = copied;
    return copied;  // src: GUESS (low)
}

// sub_140276ce0  name: TESBoundObject::CalcBoundingBox  // src: FO4_PDB (?CalcBoundingBox@TESBoundObject@@QEAA_NPEAVNiAVObject@@PEAVNiPoint3@@1AEBV3@AEBVNiMatrix3@@AEBM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 9.5 above the next one)
// sub_140276ce0: two-pass probe via sub_140276de0; on second-pass-free success writes sentinel triplets and returns 1.
char TESBoundObject::CalcBoundingBox(unsigned int* boundsMin /* src: GUESS (medium) */, unsigned int* boundsMax /* src: GUESS (medium) */, __int64 extraA /* src: GUESS (low) */, __int64 extraB /* src: GUESS (low) */, __int64 extraC /* src: GUESS (low) */) {
    SKD_FN(140276ce0);
    char hitFound = 0;  // src: GUESS (medium)
    char probeFlags[15];  // src: GUESS (medium)
    probeFlags[0] = 0;
    ((void (*)(long long a1, void* a2, void* a3, char* a4, char* a5, __int64 a6, __int64 a7, __int64 a8, bool pass))TESBoundObject_CalcBoundingBoxRecursive)(((long long)this), boundsMin, boundsMax, &hitFound, probeFlags, extraA, extraB, extraC, 0);
    if (hitFound)
        return 1;
    ((void (*)(long long a1, void* a2, void* a3, char* a4, char* a5, __int64 a6, __int64 a7, __int64 a8, bool pass))TESBoundObject_CalcBoundingBoxRecursive)(((long long)this), boundsMin, boundsMax, &hitFound, probeFlags, extraA, extraB, extraC, 1);
    if (hitFound)
        return 1;
    if (probeFlags[0]) {
        // Sentinel bounds: min = -131072.0f, max = 32767.5f (float bit patterns)
        boundsMin[0] = 0xC7000000u;
        boundsMin[1] = 0xC7000000u;
        boundsMin[2] = 0xC7000000u;
        boundsMax[0] = 0x46FFFE00u;
        boundsMax[1] = 0x46FFFE00u;
        boundsMax[2] = 0x46FFFE00u;
        return 1;
    }
    return 0;
}

// sub_140277ad0  name: TESBoundObject::ComputeHalfDistance2D  // src: GUESS (confidence: low) (diffs two int16 pairs at +0x20/+0x26, sqrt of squared distance, scaled by 0.5; folder class unknown)
// sub_140277ad0: computes half the 2D distance between two int16 coordinate pairs at +0x20 and +0x26.
float TESBoundObject::ComputeHalfDistance2D() {
    SKD_FN(140277ad0);
    int dy = static_cast<int16_t>(this->boundData.boundMin.y - this->boundData.boundMax.y);
    int dx = static_cast<int16_t>(this->boundData.boundMin.x - this->boundData.boundMax.x);
    float distSq = dx * dx + dy * dy;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) * 0.5f;
}
