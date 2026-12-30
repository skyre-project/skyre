// NiObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObject.h
#include "types/NiRefObject.h"
#include "types/NiSkinData.h"
#include "types/NiSkinInstance.h"
#include "types/NiAlphaProperty.h"
#include "types/BSShaderMaterial.h"
#include "types/BSLightingShaderProperty.h"
#include "types/NiObjectNET.h"
#include "types/NiExtraData.h"
#include "types/BSMaterialObject.h"
#include "types/NiShadeProperty.h"
#include "types/_nested.h"
#include "types/bhkWorldObject.h"
#include "types/BSShaderProperty.h"
#include "types/TESWaterSystem.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include "types/NiParticles.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "mem_tag_field_vcall.h"
#include "types/bhkNiCollisionObject.h"
#include "types/BSDynamicTriShape.h"
#include "types/BSTriShape.h"
#include "types/bhkRefObject.h"
#include "types/bhkRigidBody.h"
#include <intrin.h>
#include "types/ShadowSceneNode.h"
#include "types/BSMultiIndexTriShape.h"
#include "types/Struct_140376100.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
#include "types/TESHavokUtilities.h"

namespace {
// Struct_1402d04f0_unk130: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402d04f0_unk130 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
}

namespace {
// Struct_14052e640_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14052e640_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
}

namespace {
// Struct_14101a9e0_out_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101a9e0_out_el {
    unsigned char _pad_0[0x8];
    void* emitter;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101a9e0_out_el) == 0x10, "Struct_14101a9e0_out_el layout");
}

namespace {
// Struct_140303bf0_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140303bf0_unk128 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140303bf0_unk128) == 0x3C, "Struct_140303bf0_unk128 layout");
}

namespace {
// Struct_140404d20_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140404d20_unk10 {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
};
static_assert(sizeof(Struct_140404d20_unk10) == 0x161, "Struct_140404d20_unk10 layout");
}

namespace {
// Struct_140404ea0_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140404ea0_referencedObject {
    unsigned char _pad_0[0x240];
    float linearVelocity;  // 240  src: GUESS (low)
};
static_assert(sizeof(Struct_140404ea0_referencedObject) == 0x244, "Struct_140404ea0_referencedObject layout");
}

namespace {
// Struct_14052e640_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052e640_ctx {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];  // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14052e640_ctx) == 0x20, "Struct_14052e640_ctx layout");
}

namespace {
// Struct_140edca00_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140edca00_b {
    unsigned char _pad_0[0x38];
    unsigned char processMap[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140edca00_b) == 0x40, "Struct_140edca00_b layout");
}

namespace {
struct Struct_14101a9e0_entry;
}
namespace {
// Struct_14101a9e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101a9e0_this {
    unsigned char _pad_0[0x168];
    Struct_14101a9e0_entry* modifierList;  // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_14101a9e0_this) == 0x170, "Struct_14101a9e0_this layout");
}

namespace {
// Struct_14101a9e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101a9e0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14101a9e0_unk00) == 0x18, "Struct_14101a9e0_unk00 layout");
}

namespace {
// Struct_14105c060_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105c060_vtbl {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105c060_vtbl) == 0x158, "Struct_14105c060_vtbl layout");
}

namespace {
// Struct_14105c060_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105c060_vtbl_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105c060_vtbl_2) == 0x10, "Struct_14105c060_vtbl_2 layout");
}

namespace {
// Struct_141517920_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141517920_ctx {
    unsigned char _pad_0[0x8];
    unsigned char alphaThreshold;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141517920_ctx) == 0x9, "Struct_141517920_ctx layout");
}

namespace {
// Struct_141517ec0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141517ec0_state {
    unsigned char _pad_0[0x8];
    char* projectedColor;                        // 08  src: GUESS (medium)
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_141517ec0_state) == 0x18, "Struct_141517ec0_state layout");
}

namespace {
// Struct_141518220_limit: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141518220_limit {
    unsigned char _pad_0[0x4];
    unsigned char checkAlpha[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141518220_limit) == 0x8, "Struct_141518220_limit layout");
}

namespace {
// Struct_140404d20_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140404d20_helper {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140404d20_helper) == 0x18, "Struct_140404d20_helper layout");
}

namespace {
// Struct_14101a9e0_tag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101a9e0_tag {
    unsigned char _pad_0[0x8];
    Struct_14101a9e0_tag* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101a9e0_tag) == 0x10, "Struct_14101a9e0_tag layout");
}

namespace {
// Struct_14105c060_arrayData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c060_arrayData {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14105c060_arrayData) == 0x14, "Struct_14105c060_arrayData layout");
}

namespace {
// Struct_1403cb040_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cb040_resolved {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403cb040_resolved) == 0x8, "Struct_1403cb040_resolved layout");
}

namespace {
struct Struct_1402f78b0_cur;
struct Struct_14101a9e0_entry;
struct Struct_141517920_extra;
}

// Opaque_1402d04f0_propRtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d04f0_propRtti;

// Opaque_14052e640_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052e640_obj;

// Opaque_14052e640_q: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052e640_q;

// Opaque_14052e790_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052e790_obj;

// Opaque_14101a9e0_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101a9e0_sub;

namespace {
// Struct_1401eec60_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401eec60_geom {
    unsigned char _pad_0[0x120];
    Struct_141517920_extra* prop;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1401eec60_geom) == 0x128, "Struct_1401eec60_geom layout");
}

namespace {
// Struct_1402d04f0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d04f0_target {
    unsigned char _pad_0[0x130];
    unsigned long long shaderProperty;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d04f0_target) == 0x138, "Struct_1402d04f0_target layout");
}

namespace {
// Struct_1402f78b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f78b0_cur {
    unsigned char _pad_0[0x8];
    Struct_1402f78b0_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f78b0_cur) == 0x10, "Struct_1402f78b0_cur layout");
}

namespace {
// Struct_140303bf0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140303bf0_target {
    unsigned char _pad_0[0x128];
    Struct_140303bf0_unk128* shaderProperty;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140303bf0_target) == 0x130, "Struct_140303bf0_target layout");
}

namespace {
// Struct_14052e640_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14052e640_rec {
    unsigned char _pad_0[0xC8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_14052e640_rec) == 0xD0, "Struct_14052e640_rec layout");
}

namespace {
// Struct_140fdf350_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdf350_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fdf350_node) == 0x128, "Struct_140fdf350_node layout");
}

namespace {
struct Struct_14101a9e0_child;
}
namespace {
// Struct_14101a9e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101a9e0_entry {
    Struct_14101a9e0_entry* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_14101a9e0_child* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101a9e0_entry) == 0x18, "Struct_14101a9e0_entry layout");
}

namespace {
// Struct_141517920_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517920_extra {
    unsigned char _pad_0[0x32];
    unsigned char unk32;  // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141517920_extra) == 0x38, "Struct_141517920_extra layout");
}

namespace {
// Struct_141517920_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517920_node {
    unsigned char _pad_0[0x120];
    Struct_141517920_extra* alphaProperty;  // 120  src: GUESS (low) (field of BSGeometry)
};
static_assert(sizeof(Struct_141517920_node) == 0x128, "Struct_141517920_node layout");
}

namespace {
// Struct_1402f77f0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f77f0_container {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402f77f0_container) == 0x128, "Struct_1402f77f0_container layout");
}

namespace {
// Struct_14107a030_rtti: an RTTI node (name, parent) walked up to the target class; src: SHAPE (class not known)
struct Struct_14107a030_rtti {
    void* unk00;
    Struct_14107a030_rtti* unk08;
};
// Struct_14107a030_ctx: the visitor context passed through the tree walk; src: SHAPE (class not known)
struct Struct_14107a030_ctx {
    unsigned char _pad_0[8];
    void* unk08;
    void* unk10;
};
}

namespace {
// Struct_141534900_uvData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141534900_uvData {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* properties;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    unsigned int count;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141534900_uvData) == 0x58, "Struct_141534900_uvData layout");
}

namespace {
// Struct_1402f78b0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f78b0_target {
    void* unk00;  // 00
    unsigned char _pad_8[0xEC];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x20];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402f78b0_target) == 0x128, "Struct_1402f78b0_target layout");
}

namespace {
// Struct_14101a9e0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101a9e0_child {
    Struct_14101a9e0_unk00* unk00;  // 00
    unsigned char _pad_8[0x88];
    void* emitterMeshes;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x2];
    unsigned short emitterMeshCount;  // 9A  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_14101a9e0_child) == 0xA0, "Struct_14101a9e0_child layout");
}

extern "C" int DAT_142079050;
extern "C" int DAT_142079068;
extern "C" unsigned int BSVisit_TraverseScenegraphGeometries_FloraAlphaTestSetter(NiAVObject* self, const unsigned char* enable);  // 1401eec60
extern "C" unsigned int sub_140202650(unsigned long long, void*);
extern "C" unsigned long long BSVisit_TraverseScenegraphAVObjects_DoAddDecal(NiNode* self, unsigned long long ctx);  // 140201d80
extern "C" char NiAVObject_HasSkinInstanceRecursive(NiNode* self);  // 14021cd70
extern "C" int BSVisit_TraverseScenegraphObjects_268a0(NiNode*, int (*visitor /* src: GUESS (medium) */)(void*));  // 1402268a0
extern "C" unsigned int BSVisit_TraverseScenegraphObjects_5bfe0(NiNode*, unsigned int (*callback)(void*) /* src: GUESS (medium) */);  // 14025bfe0
extern "C" char DAT_143435be8[];
extern "C" int sub_1402d04f0(NiAVObject*, uintptr_t** ctx /* src: GUESS (medium) */);
extern "C" float DAT_14219e5f0;
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void NiAVObject_UpdateTreeRecursive_d67d0(NiObject* obj);  // 1402d67d0
namespace {
struct TagScope_1402d67d0 {
    unsigned old;
    __forceinline TagScope_1402d67d0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402d67d0() {
        core1_tlsAllocTag = old;
    }
};

struct Param {
    float val;
    unsigned flag;
};
}
extern "C" unsigned int bhkClosestHit_SelectCandidate(unsigned long long arg /* src: GUESS (low) */, long long* node /* src: GUESS (medium) */);  // 1402f8960
extern "C" unsigned long long sub_1402f77f0(long long* node, unsigned long long context);
extern "C" char DAT_143327880[];
extern "C" int BSVisit_TraverseScenegraphNodes_CullAddonsFunctor(BSFadeNode* self, char* flagPtr);  // 1402f78b0
extern "C" bool FindEmittanceProperty_03bf0(NiNode* self);  // 140303bf0
extern "C" char DAT_1431e7650[];
extern "C" void sub_140435b70(void* a, unsigned int idx, void* ptr);
extern "C" unsigned int sub_1403cb040(NiAVObject* self, void* ctx);
extern "C" unsigned int AddRemoveListenerFunctor_call(unsigned long long arg, long long* node);  // 140403f20
struct bhkCollisionObject;
extern "C" unsigned long long BSVisit_TraverseScenegraphAVObjects_AddRemoveListenerFunctor(long long* node, unsigned long long arg);  // 140403e60
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" bool IsDynamicMotionType(unsigned int* classId);  // 14105a590
extern "C" void bhkRigidBody_SetLinearVelocity(long long obj, float* vec4);  // 141058d70
extern "C" char DAT_1419ba670[];
extern "C" void TESHavokUtilities_AddVelocity_04d20(NiObject* self, const float* inVec, bool applyOffset);  // 140404d20
extern "C" void BSFaceGenManager_RefreshMeshFromBaseMorphExtraData(Struct_140376100*, BSDynamicTriShape*);  // 140432840
extern "C" void* DAT_14219e5e0;
extern "C" unsigned long long sub_14043d930(BSDynamicTriShape* self, char* flag);
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" void* DAT_143203fe0;
extern "C" unsigned char BGSWaterAudio_IsSoundNode(void* mgr, void* obj);  // 140524050
extern "C" void BGSWaterAudio_RegisterWaterAudioEmitter(void* mgr, void* obj, void* v);  // 140523ac0
extern "C" void TESWaterSystem_AddWater(void* mgr, BSGeometry* obj, void* a, int b, void* c, unsigned char d, unsigned char e);  // 14052afb0
extern "C" unsigned long long DoAddWater_call(BSFadeNode*, void** ctx);  // 14052e640
extern "C" void BGSWaterAudio_UnRegisterWaterAudioEmitter(void* mgr, void* obj);  // 140523d60
extern "C" unsigned int BSVisit_TraverseScenegraphAVObjects_DoRemoveWater(BSFadeNode*, void* visitContext);  // 14052e790
extern "C" long long NiAVObject_ReleaseCollisionObject(char* a1, NiAVObject* self);  // 1406bbab0
extern "C" unsigned int BSVisit_TraverseScenegraphObjects_b8b20(NiNode*, void* a2);  // 1406b8b20
extern "C" void ScatterMapU8_Set(void* map, void* pkey, void* pflag, void* pout);  // 140edcdd0
extern "C" char vtbl_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" long _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" void sub_140fdf350(BSFadeNode*, unsigned char*);
extern "C" char DAT_14331f3f8[];
extern "C" long long sub_14101a9e0(void* nodeP /* src: GUESS (low) */, void* out /* src: GUESS (low) */, unsigned int* index /* src: GUESS (low) */);
struct Node1402fa190;
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void CollectHavokRefObjectsRecursive_53330(NiAVObject* self, char* out);  // 141053330
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct TagScope_14105c060 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14105c060(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14105c060() {
        *slot = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}
extern "C" uint32_t sub_14105c060(NiObject* node, __int64 userData);
extern "C" long long sub_141069520(char* collector /* src: GUESS (low) */, NiAVObject* avObject /* src: GUESS (low) */);
extern "C" unsigned int BSVisit_TraverseScenegraphNPCollision(NiNode*, void* ctx /* src: GUESS (low) */);  // 141068b20
extern "C" void sub_14107b450(void* a, void* b, void* c, void* d);
extern "C" char DAT_143337678[];
extern "C" unsigned int BSVisit_TraverseScenegraphAVObjects_7a030(char* root, char* ctx);  // 14107a030
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_1433d4dc0[];
extern "C" unsigned long long BSShaderProperty_SetFlags(char* self, char bit, char on);  // 1414e7ef0
extern "C" unsigned sub_1414ed030(NiObject* node, long long* value);
extern "C" bool sub_141517550(char* self);
extern "C" unsigned long long BSVisit_TraverseScenegraphAVObjects_DoSetAlphaTestRef(NiObject* self, void** ctx);  // 141517920
namespace {
struct Tmp {
    void* vt;
    int v;
};
}
extern "C" unsigned char sub_141517520(char* a);
extern "C" int sub_141517ec0(NiAVObject* ctx /* src: GUESS (low) */, void* args /* src: GUESS (medium) */);
extern "C" long long sub_141518370(char* a1, NiObject* a2);
extern "C" unsigned int BSVisit_TraverseScenegraphObjects_17860(ShadowSceneNode*, void* a2);  // 141517860
extern "C" __int64 sub_141517c10(NiNode* self, __int64 (*callback)(__int64));
extern "C" char DAT_1433d4a10[];
extern "C" unsigned long long sub_141518220(NiAVObject* self, float* limit);
extern "C" unsigned RenderDebugGeo_Recursive(void* a, NiNode* b);  // 141521ad0
extern "C" unsigned VisitNodeTreeRecursive_21890(BSFadeNode*, void* b);  // 141521890
extern "C" unsigned int ApplyEffectShaderDataToNodeTree_34900(BSFadeNode*, char** ctx /* src: GUESS (medium) */);  // 141534900
extern "C" unsigned BSLightingShaderProperty_AddToDebugTintTable(void*);  // 14151c2c0
extern "C" void ApplyShaderParamsToSubtree(void*, void*);  // 140226630
#pragma pack(push, 1)
struct G12 {
    unsigned long long a;
    unsigned b;
};
struct Key {
    unsigned id;
    G12 g;
};
#pragma pack(pop)
extern "C" G12 DAT_1420cee50;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned char DAT_1420d684d;
extern "C" void BSShaderUtil_GenerateModelSpaceFromWorldSpaceVector(float* p1, float* p2, void* p3);  // 141515490
extern "C" float crt_cosf(float x);  // 1415a98e8
extern "C" void sub_1415343e0(void* self, void* ctx);
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, BSFadeNode* p2);  // 1414e7f80
namespace {
struct TagScope_141533d80 {
    char* base;
    unsigned int old;
    TagScope_141533d80(char* b) : base(b) {
        old = *(unsigned int*)(b + 0x768);
        *(unsigned int*)(b + 0x768) = 0x26;
    }
    ~TagScope_141533d80() { *(unsigned int*)(base + 0x768) = old; }
};
struct Blob {
    unsigned long long a;
    int b;
    float c;
    unsigned char* d;
};
}
// Opaque_140ef2640_parent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef2640_parent;
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, const Opaque_140ef2640_parent* parent);
extern "C" char DAT_14331c470[];

// sub_1401eec60  name: BSVisit::TraverseScenegraphGeometries<FloraAlphaTestSetter>  // src: LE_MAP (matched by reading the code, confidence: high: swaps alpha test ref between iFloraFullAlpha and iFloraEmptyAlpha on every geometry; LE map has this instance)
// sub_1401eec60: recursively updates geometry property state at +0x32 across a node hierarchy
unsigned int NiObject::TraverseScenegraphGeometries(const unsigned char* enable /* src: GUESS (low) */) {
    SKD_FN(1401eec60);
    NiAVObject* self /* src: GUESS (medium) */ = (NiAVObject*)this;
    unsigned int res = 0;  // src: GUESS (medium)
    if (!self)
        return 0;

    // virtual slot 0x38: try to get the geometry object for this ref
    void* (*getGeom)(void*) = ((void* (*)(void*))(*(const NiAVObject_vtbl**)self)->AsGeometry);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    Struct_1401eec60_geom* geom = (Struct_1401eec60_geom*)getGeom(self);  // src: GUESS (medium)
    if (geom) {
        // property block at +0x120 holds the state byte at +0x32
        Struct_141517920_extra* prop = geom->prop;  // src: GUESS (medium)
        if (prop) {
            int cur = prop->unk32;  // src: GUESS (medium)
            if (*enable) {
                // swap state DAT_142079068 -> DAT_142079050 and stop
                if (cur == iFloraFullAlpha) {
                    prop->unk32 = (unsigned char)iFloraEmptyAlpha;
                    return 0;
                }
            } else if (cur == iFloraEmptyAlpha) {
                prop->unk32 = (unsigned char)iFloraFullAlpha;
            }
        }
        return 0;
    }

    // no geometry: virtual slot 0x18 gives the node, recurse into its children
    void* (*getNode)(void*) = ((void* (*)(void*))(*(const NiAVObject_vtbl**)self)->AsNode);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    Struct_140fdf350_node* node = (Struct_140fdf350_node*)getNode(self);  // src: GUESS (medium)
    if (node) {
        unsigned int i = 0;  // src: GUESS (high)
        unsigned int count = node->childCount;  // src: GUESS (medium)
        if (count) {
            do {
                if (res == 1)
                    break;
                void** children = (void**)node->children;  // src: GUESS (medium)
                res = BSVisit_TraverseScenegraphGeometries_FloraAlphaTestSetter((NiAVObject*)(children[i]), enable);
                ++i;
            } while (i < count);
        }
    }
    return res;
}

// sub_140201d80  name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::DoAddDecal>  // src: LE_MAP (??$TraverseScenegraphAVObjects@VDoAddDecal@?A0xaabce36c@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAVDoAddDecal@?A0xaabce36c@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140201d80 (SkyrimSE.exe 1.7.104.0): r = g(self, p2); if (r != 2) { n = vtbl[3](self)->+0x122 children at +0x118; r = max-propagate over children: if (cur==1) return; r = recurse(child, p2) }
unsigned long long NiObject::TraverseScenegraphAVObjects(unsigned long long ctx /* src: GUESS (low) */) {
    SKD_FN(140201d80);
    NiNode* self = (NiNode*)this;
    typedef void* (*fn_t)(void*);
    if (self == nullptr) return 0;
    unsigned int res = sub_140202650(ctx, self);  // src: GUESS (medium) status from helper
    unsigned long long result = res;  // src: GUESS (medium) accumulated result
    if (res == 2) return 0;
    Struct_140fdf350_node* node = (Struct_140fdf350_node*)self->AsNode();  // src: GUESS (medium) object returned by vtbl slot 3
    if (node != 0) {
        unsigned short childCount = node->childCount;  // src: GUESS (medium) child count
        unsigned long long curResult = result;  // src: GUESS (medium) running value
        unsigned long long byteOff = 0;  // src: GUESS (medium) offset into child array
        unsigned int idx = 0;  // src: GUESS (medium) loop counter
        if (childCount != 0) {
            do {
                if ((int)curResult == 1) return curResult;
                char* childArray = (char*)node->children;  // src: GUESS (medium) child pointer array
                NiObject* childObj = (NiObject*)*(void***)(childArray + byteOff);  // src: GUESS (medium) current child
                result = ::BSVisit_TraverseScenegraphAVObjects_DoAddDecal((NiNode*)childObj, ctx);
                unsigned int nextIdx = idx + 1;  // src: GUESS (low) next loop index
                byteOff += 8;
                curResult = result & 0xffffffffu;
                idx = nextIdx;
            } while (idx < childCount);
        }
    }
    return result;
}

// sub_14021cd70  name: NiAVObject::HasSkinInstanceRecursive  // src: COMMUNITY (CrashLogger; the code agrees: looks for geometry with skinInstance, recursing over children)
// sub_14021cd70 -- true if obj (or any descendant reached through vfn[3]'s child array at +0x118,
// count u16 at +0x122) has a non-null +0x130 on its vfn[7] result.
char NiObject::HasSkinInstanceRecursive_1cd70() {
    SKD_FN(14021cd70);
    NiNode* self /* src: GUESS (high) */ = (NiNode*)this;
    char found = 0;  // src: GUESS (medium) result of the recursive child search
    if (self == nullptr) return 0;
    BSGeometry* node = self->AsGeometry();  // src: GUESS (medium) vfn[7] result
    if (node != 0 && node->skinInstance != nullptr) return 1;
    NiNode* container = self->AsNode();  // src: GUESS (medium) vfn[3] result
    if (container != 0) {
        u64 idx = 0;  // src: GUESS (high) loop index over children
        if (container->children.freeIdx != 0) {
            do {
                NiNode* child = (NiNode*)((long long**)container->children.data)[idx];  // src: GUESS (medium) child object
                if (child != 0) {
                    found = NiAVObject_HasSkinInstanceRecursive(child);  // src: GUESS (low)
                    if (found != 0) return found;
                }
                idx = idx + 1;
            } while (idx < container->children.freeIdx);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1402268a0  name: BSVisit::TraverseScenegraphObjects  // src: GUESS (confidence: medium) (recursive walk; leaf visitor callback; stops when visitor returns nonzero; child array at +0x118)
int NiObject::TraverseScenegraphObjects(int (*visitor /* src: GUESS (medium) */)(void*)) {
    SKD_FN(1402268a0);
    NiNode* self /* src: GUESS (medium) */ = (NiNode*)this;
    int visited = 0;  // src: GUESS (low)
    if (!self)
        return 0;
    BSGeometry* leaf = self->AsGeometry();  // src: GUESS (medium)
    if (leaf)
        return visitor(leaf);  // src: GUESS (low)
    NiNode* children = self->AsNode();  // src: GUESS (medium)
    if (!children)
        return 0;
    unsigned int index = 0;  // src: GUESS (high)
    unsigned int count = children->children.freeIdx;  // src: GUESS (high)
    if (!count)
        return 0;
    long long offset = 0;  // src: GUESS (high)
    int result = 0;
    while (visited != 1) {
        char* base = (char*)children->children.data;  // src: GUESS (medium)
        result = BSVisit_TraverseScenegraphObjects_268a0((NiNode*)(*(void**)(base + offset)), visitor);  // src: GUESS (low)
        ++index;
        offset += 8;
        visited = result;
        if (index >= count)
            return result;
    }
    return 1;
}

// sub_14025bfe0  name: BSVisit::TraverseScenegraphObjects  // src: GUESS (confidence: medium) (recursive child walk with callback returning 0/1/2 for stop/skip, child array at +0x118, count at +0)
// sub_14025bfe0 -- recursive reduction over a node tree (vtbl[3] child node, arr +0x118, count u16 +0x122):
// the callback result for the node decides: 2 => skip, 1 => early return; otherwise fold child results.
unsigned int NiObject::TraverseScenegraphObjects_14025bfe0(unsigned int (*callback)(void*) /* src: GUESS (medium) */) {
    SKD_FN(14025bfe0);
    NiNode* self /* src: GUESS (medium) */ = (NiNode*)this;
    u64 iterCount = 0;  // src: GUESS (low)
    if (self == nullptr) {
        return 0;
    }
    Struct_140fdf350_node* target = (Struct_140fdf350_node*)self->AsNode();  // src: GUESS (medium)
    if (target != nullptr) {
        unsigned int result = callback(target);  // src: GUESS (medium)
        if ((int)result != 2) {
            unsigned short count = target->childCount;  // src: GUESS (medium)
            u64 acc = result;  // src: GUESS (low)
            u64 offset = 0;  // src: GUESS (low)
            if (count != 0) {
                unsigned int next;  // src: GUESS (low)
                // walk the child array; a callback result of 1 stops the walk early
                do {
                    result = acc;
                    if ((int)result == 1) {
                        return result;
                    }
                    NiObject* childPtr = (NiObject*)*(void***)((char*)target->children + offset);  // src: GUESS (medium)
                    if (childPtr != nullptr) {
                        result = BSVisit_TraverseScenegraphObjects_5bfe0((NiNode*)childPtr, callback);
                    }
                    next = (unsigned int)iterCount + 1;
                    iterCount = next;
                    acc = result;
                    offset += 8;
                } while (next < count);
            }
            return result;
        }
    }
    return 0;
}

// sub_1402d04f0  name: SetShaderPropertyValueRecursive  // src: GUESS (confidence: low) (recurses over node children, matches property RTTI, then writes a value into the ctx target)
// sub_1402d04f0: recursive scene graph traversal matching RTTI DAT_143435be8
int NiObject::sub_1402d04f0(uintptr_t** ctx /* src: GUESS (medium) */) {
    SKD_FN(1402d04f0);
    NiAVObject* self /* src: GUESS (medium) */ = (NiAVObject*)this;
    int matched = 0;  // src: GUESS (high)
    if (!self)
        return 0;

    // Leaf path: geometry object exposes a property whose RTTI is checked.
    BSGeometry* geometry = self->AsGeometry();  // src: GUESS (medium)
    if (geometry) {
        BSShaderProperty* property = geometry->shaderProperty;  // src: GUESS (medium)
        if (property) {
            Opaque_1402d04f0_propRtti* propRtti = (Opaque_1402d04f0_propRtti*)property->GetRTTI();  // src: GUESS (medium)
            if (propRtti == (void*)g_SetShaderPropertyValueRecursive_data) {
                // Match: write the value from ctx[1] into the target's slot at +0x28.
                Struct_1402d04f0_target* target = (Struct_1402d04f0_target*)ctx[0];  // src: GUESS (medium)
                u64* value = ctx[1];  // src: GUESS (medium)
                ((Struct_1402d04f0_unk130*)target->shaderProperty)->unk28 = *value;
                return 1;
            }
        }
        return 0;
    }

    // Node path: iterate children and recurse until one reports a match.
    NiNode* node = self->AsNode();  // src: GUESS (medium)
    if (!node)
        return 0;

    uint16_t childCount = node->children.freeIdx;  // src: GUESS (medium)
    if (!childCount)
        return 0;

    uint32_t childIndex = 0;  // src: GUESS (high)
    uintptr_t byteOffset = 0;  // src: GUESS (high)
    do {
        if (matched == 1)
            break;
        NiAVObject* child = (NiAVObject*)*(void**)((uintptr_t)node->children.data + byteOffset);  // src: GUESS (medium)
        matched = ::sub_1402d04f0(child, ctx);  // src: GUESS (low)
        ++childIndex;
        byteOffset += 8;
    } while (childIndex < childCount);

    return matched;  // src: GUESS (low)
}

// sub_1402d67d0  name: NiAVObject_UpdateTreeRecursive  // src: GUESS (confidence: medium) (recurses over NiNode child array at +0x118 with count at +0x122, updates leaves via NiAVObject::Upda)
// Recursive NiAVObject traversal updating leaf objects under TLS tag 0x42
void NiObject::NiAVObject_UpdateTreeRecursive() {
    SKD_FN(1402d67d0);
    TagScope_1402d67d0 scope(0x42);
    if (this) {
        // vtbl slot 0x18: returns the node's child-bearing representation, or null
        NiNode* niNode = this->AsNode();  // src: GUESS (medium)
        if (niNode) {
            uint16_t childCount = niNode->children.freeIdx;  // src: GUESS (medium)
            uintptr_t childOffset = 0;  // src: GUESS (medium)
            if (childCount > 0) {
                u64 remaining = childCount;  // src: GUESS (high)
                do {
                    NiObject* child = (NiObject*)*(void**)((uintptr_t)niNode->children.data + childOffset);
                    ::NiAVObject_UpdateTreeRecursive_d67d0(child);
                    childOffset += 8;
                    --remaining;
                } while (remaining);
            }
        } else {
            // vtbl slot 0x80: leaf object supplies a target to update
            NiParticles* target = this->AsParticlesGeom();
            if (target) {
                Param updateParam;  // src: GUESS (medium)
                updateParam.val = fCellAppTime;
                updateParam.flag = 1;
                NiAVObject_Update(target, &updateParam);
            }
        }
    }
}

// sub_1402f77f0  name: ScanNodeTreeForClosestHit  // src: GUESS (confidence: low) (recursive child walk via vtbl[3] and children array at +0x118, per-node classifier is bhkClosestHit:)
// sub_1402f77f0: recursive scan, same shape as sub_140403e60 but using
// sub_1402f8960 as the per-node classifier. Returns 0 for a null node or class 2;
// otherwise walks children via vtbl[3] and recurses, short-circuiting on 1.
unsigned long long NiObject::sub_1402f77f0(unsigned long long context /* src: GUESS (low) */) {
    SKD_FN(1402f77f0);
    if (this == nullptr)
        return 0;

    unsigned int classResult = bhkClosestHit_SelectCandidate(context, (long long*)this);  // src: GUESS (medium)
    unsigned long long result = classResult;  // src: GUESS (medium)
    if (classResult == 2)
        return 0;

    // vtbl slot 3 returns the node's child container
    Struct_1402f77f0_container* container = (Struct_1402f77f0_container*)(long long)this->AsNode();  // src: GUESS (medium)
    if (container != 0) {
        // +0x122: child count, +0x118: child pointer array
        unsigned short childCount = container->childCount;  // src: GUESS (medium)
        u64 classValue = result;  // src: GUESS (medium)
        if (childCount != 0) {
            unsigned int index = 0;  // src: GUESS (high)
            do {
                // early out once a child reports 1
                if ((unsigned int)classValue == 1)
                    return classValue;  // src: GUESS (low)
                result = ::sub_1402f77f0(((long long**)container->children)[(long long)index],
                                         context);
                classValue = (unsigned int)result;
                ++index;
            } while (index < childCount);
        }
    }
    return result;
}

// sub_1402f78b0  name: BSVisit::TraverseScenegraphNodes<CullAddonsFunctor>  // src: LE_MAP (??$TraverseScenegraphNodes@VCullAddonsFunctor@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAVCullAddonsFunctor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f78b0 -- recursive tree walk: r = vtbl[3](p1); if r's vtbl[2] chain contains sentinel DAT_143327880, set or
// clear bit0 of r->+0xf4 from *p2 and return 0; otherwise OR the children's results (stop early on 1).
int NiObject::TraverseScenegraphNodes(char* flagPtr /* src: GUESS (medium) */) {
    SKD_FN(1402f78b0);
    BSFadeNode* self /* src: GUESS (medium) */ = (BSFadeNode*)this;
    if (!self)
        return 0;
    Struct_1402f78b0_target* target = (Struct_1402f78b0_target*)(char*)self->AsNode();  // src: GUESS (medium) vtbl slot 3 resolves node
    if (!target)
        return 0;

    Struct_1402f78b0_cur* cur = (Struct_1402f78b0_cur*)((NiObject*)target)->GetRTTI();  // src: GUESS (medium) walk list from vtbl slot 2; class: GUESS (confidence: medium) (read, not recorded)
    while (cur && cur != (void*)BSValueNode_ms_RTTI)
        cur = cur->next;  // src: GUESS (medium) next pointer at +8
    if (cur) {
        // sentinel found: update the enable bit stored in the node
        unsigned int flags = target->flags;  // src: GUESS (medium) flags word at +0xf4
        if (*flagPtr == 0)
            flags &= ~1u;
        else
            flags |= 1u;
        target->flags = flags;
        return 0;
    }

    int result = 0;
    unsigned short childCount = target->childCount;  // src: GUESS (medium) child count at +0x122
    for (unsigned int idx = 0; idx < childCount; idx++) {
        if (result == 1)
            return 1;  // early out once a child reports success
        BSFadeNode* kid = (BSFadeNode*)((char**)target->children)[(size_t)idx];  // src: GUESS (medium) child array at +0x118
        if (kid)
            result = ::BSVisit_TraverseScenegraphNodes_CullAddonsFunctor(kid, flagPtr);
    }
    return result;
}

// sub_140303bf0  name: FindEmittanceProperty  // src: LE_MAP (?FindEmittanceProperty@@YA_NPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140303bf0 -- recursive: true if node (vcall 0x38) has data with flag 0x20000000 at +0x128->+0x38, else any child (vcall 0x18 -> children u16 @+0x122, array @+0x118) satisfies it.
bool NiObject::FindEmittanceProperty() {
    SKD_FN(140303bf0);
    if (this) {
        Struct_140303bf0_target* target = (Struct_140303bf0_target*)(char*)this->AsGeometry();  // src: GUESS (medium) (vcall 0x38 result)
        if (target) {
            if (target->shaderProperty != nullptr) {
                unsigned long long flags = target->shaderProperty->unk38;  // src: GUESS (medium) (flag word at +0x38)
                if ((flags & 0x20000000ull) > 0) return true;
            }
        } else {
            NiNode* parent = (NiNode*)(char*)this->AsNode();  // src: GUESS (medium) (vcall 0x18 result, holds children)
            if (!parent) return false;
            unsigned idx = 0;  // src: GUESS (high) (loop counter)
            unsigned short childCount = parent->children.freeIdx;  // src: GUESS (medium) (u16 child count)
            if (childCount != 0) {
                long long byteOff = 0;  // src: GUESS (medium) (byte offset into child array)
                do {
                    if (::FindEmittanceProperty_03bf0((NiNode*)(*(void***)(byteOff + (long long)parent->children.data)))) return true;
                    idx++;
                    byteOff += 8;
                } while (idx < childCount);
                return false;
            }
            return false;
        }
    }
    return false;
}

// sub_1403cb040  name: RegisterGraphBindingsRecursive  // src: GUESS (confidence: low) (recurses over a child array via vtable calls, then registers +0x28 elements through a FindExtraDataB)
// sub_1403cb040 -- recursive visitor: a node whose vt[7]() is null walks its child array
// (vt[3]() node, count word +0x122, array +0x118) returning the last recursion result (early out on 1);
// otherwise it resolves a sub-object via vt[9]() + sub_140eeae90 and registers each element of its
// +0x28 array through sub_140435b70 (count dword at +0x58 of the +0x10 target), returning 0.
unsigned int NiObject::sub_1403cb040(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1403cb040);
    NiAVObject* self /* src: GUESS (medium) */ = (NiAVObject*)this;
    if (!self) return 0;
    Struct_1403cb040_resolved* resolved = (Struct_1403cb040_resolved*)self->AsGeometry();  // src: GUESS (medium)
    unsigned int result = 0;  // src: GUESS (high) last recursion result, returned on exit
    if (resolved == 0) {
        NiNode* childHost = (NiNode*)self->AsNode();  // src: GUESS (medium)
        if (!childHost) return result;
        unsigned short childCount = childHost->children.freeIdx;  // src: GUESS (medium)
        if (childCount == 0) return result;
        unsigned long long off = 0;  // src: GUESS (medium) byte offset into child array
        unsigned int i = 0;  // src: GUESS (high)
        do {
            if (result == 1) return result;  // early out
            NiAVObject* child = (NiAVObject*)*(void**)((char*)childHost->children.data + off);
            result = ::sub_1403cb040(child, ctx);
            off += 8;
            ++i;
        } while (i < childCount);
        return result;
    }
    NiObjectNET* subObj = (NiObjectNET*)((NiObject*)resolved)->AsTriShape();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    if (subObj == 0) return 0;
    NiExtraData* registrar = subObj->GetExtraData((long long*)BSTScatterTableKernel_QTerminatorAddr_deadbeef_23);  // src: GUESS (low)
    if (registrar == 0) return 0;
    NiSkinInstance* meta = ((BSGeometry*)subObj)->skinInstance;  // src: GUESS (medium)
    if (meta == 0) return 0;
    unsigned int elemCount = 0;  // src: GUESS (medium)
    if (meta->skinData != nullptr) elemCount = meta->skinData->bones;
    if (elemCount == 0) return 0;
    char** elems = (char**)meta->bones;  // src: GUESS (medium)
    for (unsigned int i = 0; i < elemCount; ++i) sub_140435b70(registrar, i, (char*)elems[i] + 0x10);  // src: GUESS (high) loop index
    return 0;
}

// sub_140403e60  name: BSVisit::TraverseScenegraphAVObjects<AddRemoveListenerFunctor>  // src: LE_MAP (matched by reading the code, confidence: high: calls AddRemoveListenerFunctor on each node, then its children; LE map has this instance)
// sub_140403e60: recursive scan. Classifies the node with sub_140403f20; returns 0
// for a null node or class 2; otherwise walks children via vtbl[3] and recurses,
// short-circuiting once the running result equals 1.
unsigned long long NiObject::TraverseScenegraphAVObjects_03e60(unsigned long long arg /* src: GUESS (low) */) {
    SKD_FN(140403e60);
    if (this == nullptr)
        return 0;

    unsigned int nodeClass = AddRemoveListenerFunctor_call(arg, (long long*)this);  // src: GUESS (medium)
    unsigned long long result = nodeClass;  // src: GUESS (medium)
    if (nodeClass == 2)
        return 0;

    Struct_1402f77f0_container* childContainer = (Struct_1402f77f0_container*)(long long)this->AsNode();  // src: GUESS (low)
    if (childContainer != 0) {
        unsigned short n = childContainer->childCount;  // src: GUESS (low)
        u64 running = result;  // src: GUESS (medium)
        if (n != 0) {
            unsigned int i = 0;  // src: GUESS (medium)
            do {
                if ((unsigned int)running == 1)
                    return running;  // src: GUESS (low)
                result = BSVisit_TraverseScenegraphAVObjects_AddRemoveListenerFunctor(((long long**)childContainer->children)[(long long)i],
                                       arg);
                running = (unsigned int)result;
                ++i;
            } while (i < n);
        }
    }
    return result;
}

// sub_140404e40  name: TESHavokUtilities::AddVelocity  // src: LE_MAP (?AddVelocity@TESHavokUtilities@@YAXPAVNiAVObject@@ABVNiPoint3@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 3.1 above the next one)
// sub_140404e40 -- scale a 3-vector by 0.0142875f into a stack vec4 {x,y,z,0} and forward: sub_140404d20(a, &vec4, flag).
// The 3rd argument (r8b) is passed through UNCHANGED to sub_140404d20 (retail never touches r8) -- callers set it.
long long NiObject::AddVelocity(float* pos /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(140404e40);
    BSFadeNode* self /* src: GUESS (low) */ = (BSFadeNode*)this;
    float scaled[4];  // src: GUESS (medium)
    scaled[0] = pos[0] * 0.0142875f;
    scaled[2] = pos[2] * 0.0142875f;
    scaled[1] = pos[1] * 0.0142875f;
    scaled[3] = 0.0f;
    return ((long long (*)(void*, float*, bool))TESHavokUtilities_AddVelocity_04d20)(self, scaled, flag);
}

// sub_140404ea0  name: TESHavokUtilities::AddAngularVelocity  // src: LE_MAP (?AddAngularVelocity@TESHavokUtilities@@YAXPAVNiAVObject@@ABVhkVector4@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.4)
// sub_140404ea0 -- recursive transform: for each node in the tree, if it resolves through
// sub_1401900a0 + sub_1402fa190 to a sub-object, build a 4-float vector {x,y,z,0} from *param_2
// (plus the node's +0x240 offset vector when !flag) and apply it via sub_141058e40; recurse over children.
void NiObject::ApplyVelocityToCollisionTree(float* velocity /* src: GUESS (medium) (source offset vector) */, unsigned char flag /* src: GUESS (medium) (skip node offset when nonzero) */) {
    SKD_FN(140404ea0);
    BSFadeNode* self /* src: GUESS (high) */ = (BSFadeNode*)this;
    if (self == 0) return;
    bhkRigidBody* linked = (bhkRigidBody*)((NiAVObject*)self)->GetBhkCollisionObject();  // src: GUESS (medium) (result of sub_1401900a0, the sub-object) [retyped linked -> bhkRigidBody: GUESS (confidence: medium), read off the code]
    if (linked != 0) {
        linked = (bhkRigidBody*)bhkCollisionObject_func((bhkCollisionObject*)linked);
        if (linked != 0) {
            float offsetVec[4];  // src: GUESS (medium) (4-float {x,y,z,0} vector applied to the sub-object)
            offsetVec[0] = velocity[0];
            offsetVec[1] = velocity[1];
            offsetVec[2] = velocity[2];
            offsetVec[3] = 0.0f;
            if (flag == 0) {
                float* nodeOffset;  // src: GUESS (medium) (node's +0x240 offset vector, or the global default)
                bhkRigidBody* linkedRaw = linked;  // src: GUESS (low)
                if (linkedRaw->referencedObject == nullptr)
                    nodeOffset = ((float*)kVec4_Zero_copy2);
                else
                    nodeOffset = &((Struct_140404ea0_referencedObject*)linkedRaw->referencedObject)->linearVelocity;  // src: GUESS (low)
                for (int i = 0; i < 4; ++i) offsetVec[i] = offsetVec[i] + nodeOffset[i];  // src: GUESS (high) (loop index over the 4 components)
            }
            linked->SetAngularVelocity(offsetVec);
        }
    }
    // AsNode is vtable slot 3 (offset 0x18); called through the header vtbl so the slot load is unchanged
    bhkNiCollisionObject* selfObj = (bhkNiCollisionObject*)self;  // src: GUESS (medium) (self viewed as the collision object)
    NiNode* node = selfObj->AsNode();  // src: GUESS (medium) (AsNode result)
    if (node != 0 && node->children.freeIdx != 0) {
        unsigned int i = 0;  // src: GUESS (high) (child loop index)
        do {
            BSFadeNode* child = (BSFadeNode*)((void**)node->children.data)[(unsigned long long)i];  // src: GUESS (high) (child array entry)
            child->ApplyVelocityToCollisionTree(velocity, flag);
            ++i;
        } while (i < node->children.freeIdx);
    }
}

// sub_14043d930  name: BSVisit::TraverseScenegraphGeometries<BSFaceGenUtils::CopyToBackBufferFunctor>  // src: GUESS (confidence: high) (CopyBaseVertsToBackBuffer runs it; each geometry gets its base morph vertices copied again)
// sub_14043d930 -- recursive visit: node with data (vcall 0x38) and a non-empty flag byte -> notify sub_140432840(global, vcall 0x48(data)); node without data -> recurse over children (vcall 0x18, u16 count @+0x122, array @+0x118) until one returns 1.
// sub_140432840 is FaceGen_ApplyExtraDataLookup (name from the known-names list, comment use only).
unsigned long long NiObject::sub_14043d930(char* flag /* src: GUESS (medium) */) {
    SKD_FN(14043d930);
    BSDynamicTriShape* self = (BSDynamicTriShape*)this;
    unsigned long long result = 0;  // src: GUESS (medium)
    if (self) {
        Struct_1403cb040_resolved* data = (Struct_1403cb040_resolved*)(void**)(*(const BSDynamicTriShape_vtbl**)self)->AsGeometry(self);  // src: GUESS (medium)
        Struct_140376100* global = (Struct_140376100*)BSFaceGenManager_pInstance;  // src: GUESS (medium)
        if (data) {
            if (*flag != 0) {
                BSDynamicTriShape* dataValue = (BSDynamicTriShape*)((NiObject*)data)->AsTriShape();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                BSFaceGenManager_RefreshMeshFromBaseMorphExtraData(global, dataValue);
            }
        } else {
            // no data on this node: visit children until one reports success
            Struct_1402f77f0_container* child = (Struct_1402f77f0_container*)(char*)(*(const BSDynamicTriShape_vtbl**)self)->AsNode(self);  // src: GUESS (medium)
            if (child == 0) return 0;
            unsigned short childCount = child->childCount;  // src: GUESS (medium)
            unsigned long long index = result;  // src: GUESS (medium)
            unsigned long long byteOffset = result;  // src: GUESS (medium)
            unsigned long long lastResult = result;  // src: GUESS (medium)
            unsigned nextIndex;  // src: GUESS (medium)
            if (childCount != 0) {
                do {
                    if ((int)lastResult == 1) return lastResult;
                    result = ::sub_14043d930((BSDynamicTriShape*)(*(void***)(byteOffset + child->children)), flag);
                    nextIndex = (int)index + 1;
                    index = nextIndex;
                    byteOffset = byteOffset + 8;
                    lastResult = result & 0xffffffff;
                } while (nextIndex < childCount);
            }
            return result;
        }
    }
    return 0;
}

// sub_1404b48f0  name: NiAVObject::SetAlphaRecursive  // src: GUESS (confidence: medium) (recurses scene graph, sets a float on geometry shader property only when it changes; caller is decal)
// Recursive scene graph traversal updating float property on geometry controller
uint32_t NiObject::SetAlphaRecursive(float* alpha /* src: GUESS (high) */) {
    SKD_FN(1404b48f0);
    uint32_t res = 0;  // src: GUESS (medium) (return value, 1 stops the child loop)
    if (!this)
        return 0;

    BSGeometry* geom = this->AsGeometry();  // src: GUESS (medium) (geometry from vtbl slot 7)
    if (geom) {
        BSShaderProperty* prop = geom->shaderProperty;  // src: GUESS (medium) (shader property at +0x128)
        if (prop) {
            float val = *alpha;  // src: GUESS (medium) (target alpha value)
            float cur = prop->QMaterialAlpha();  // src: GUESS (low) (current alpha getter)
            if (cur != val) {
                // only write when changed, to avoid redundant property updates
                prop->SetMaterialAlpha(val);
            }
        }
        return res;
    }

    NiNode* node = this->AsNode();  // src: GUESS (medium) (child container from vtbl slot 3)
    if (node) {
        uint16_t count = node->children.freeIdx;  // src: GUESS (medium) (number of children)
        for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
            if (res == 1)
                break;
            void** children = (void**)node->children.data;  // src: GUESS (medium) (child pointer array)
            res = ((NiObject*)children[i])->SetAlphaRecursive(alpha);
        }
    }
    return res;
}

// sub_14052e640  name: DoAddWater::operator()  // src: LE_MAP (??RDoAddWater@@QAE?AW4BSVisitControl@BSVisit@@PAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.3 above the next one)
// sub_14052e640 -- recursive visitor (sibling of sub_14052e790): for a node with vt[9]()==0 the leaf is
// registered via sub_140523ac0 when sub_140524050 approves and the record's +200 slot is set; for an inner
// node whose sub-object's vt[2]() equals DAT_143435be8, sub_14052afb0 is applied; then the children are walked.
// Partial: transcribed from the decompiled control flow, not diff-verified.
unsigned long long NiObject::VisitWaterNodes(void** ctx /* src: GUESS (medium) */) {
    SKD_FN(14052e640);
    BSFadeNode* self = (BSFadeNode*)this;
    unsigned long long ret = 0;  // src: GUESS (high) (visitor return value, early-out on 1)
    if (self == 0) return 0;
    BSGeometry* geom = (BSGeometry*)(self->AsTriShape());  // src: GUESS (medium) (vt[9] leaf test)
    if (geom == 0) {
        Struct_14052e640_rec* rec = (Struct_14052e640_rec*)*ctx;  // src: GUESS (medium) (record pointer from ctx[0])
        if (rec->unkC8 != 0) {
            Opaque_14052e640_obj* obj = (Opaque_14052e640_obj*)self->AsNode();  // src: GUESS (medium) (vt[3] object)
            if (BGSWaterAudio_IsSoundNode(BGSWaterAudio_pInstance, obj) != 0) BGSWaterAudio_RegisterWaterAudioEmitter(BGSWaterAudio_pInstance, obj, rec->unkC8);
        }
    } else if (geom->shaderProperty != 0) {
        BSShaderProperty* shader = geom->shaderProperty;  // src: GUESS (medium) (shader property of geometry)
        Opaque_14052e640_q* q = (Opaque_14052e640_q*)shader->GetRTTI();  // src: GUESS (low) (vt[2] result)
        if (q == (void*)g_SetShaderPropertyValueRecursive_data) {
            TESWaterSystem_AddWater(TESWaterSystem_pInstance, geom, *ctx, (int)(unsigned long long)((Struct_14052e640_a1*)ctx)->unk08, ((Struct_14052e640_a1*)ctx)->unk10, (unsigned char)(unsigned long long)((Struct_14052e640_a1*)ctx)->unk18, *((unsigned char*)((Struct_14052e640_ctx*)ctx)->unk19));
        }
    }
    Struct_140fdf350_node* node = (Struct_140fdf350_node*)self->AsNode();  // src: GUESS (medium) (child container node)
    if (node != 0) {
        unsigned short n = node->childCount;  // src: GUESS (medium) (child count)
        if (n != 0) {
            unsigned int i = 0;  // src: GUESS (high) (loop index)
            unsigned long long off = 0;  // src: GUESS (high) (byte offset into child array)
            do {
                if ((unsigned int)ret == 1) return ret;
                BSFadeNode* child = (BSFadeNode*)*(void**)((char*)node->children + off);  // src: GUESS (medium) (child pointer)
                ret = DoAddWater_call(child, ctx);
                off += 8;
                ++i;
            } while (i < n);
        }
    }
    return ret;
}

// sub_14052e790  name: BSVisit::TraverseScenegraphAVObjects<DoRemoveWater>  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSVisit::TraverseScenegraphAVObjects<DoRemoveWater>: goes down a node tree and calls the visitor on each object; TESWaterSystem::RemoveWaterRecurse starts it)
// sub_14052e790 -- recursive visitor: a node with vt[9]()!=0 is registered with the manager at
// DAT_1421a05e8; a leaf (vt[9]()==0) is looked up/acted on through the manager at DAT_143203fe0 when
// sub_140524050 approves. Then the child array (vt[3]() node, count word +0x122, array +0x118) is walked
// recursively; early out on a child result of 1; returns the last recursion result.
unsigned int NiObject::UnregisterRecursive(void* visitContext /* src: GUESS (medium) */) {
    SKD_FN(14052e790);
    BSFadeNode* self = (BSFadeNode*)this;
    if (self == 0) return 0;
    BSTriShape* lk = (BSTriShape*)(self->AsTriShape());
    if (lk == 0) {
        Opaque_14052e790_obj* obj = (Opaque_14052e790_obj*)self->AsNode();
        if (BGSWaterAudio_IsSoundNode(BGSWaterAudio_pInstance, obj) != 0) BGSWaterAudio_UnRegisterWaterAudioEmitter(BGSWaterAudio_pInstance, obj);
    } else {
        TESWaterSystem_pInstance->RemoveWater(lk);
    }
    Struct_140fdf350_node* node = (Struct_140fdf350_node*)self->AsNode();
    unsigned int ret = 0;
    if (node != 0 && node->childCount != 0) {
        unsigned int i = 0;
        unsigned long long off = 0;
        unsigned short n = node->childCount;
        do {
            if (ret == 1) return ret;
            BSFadeNode* child = (BSFadeNode*)*(void**)((char*)node->children + off);
            ret = BSVisit_TraverseScenegraphAVObjects_DoRemoveWater(child, visitContext);
            off += 8;
            ++i;
        } while (i < n);
    }
    return ret;
}

// sub_1406b8b20  name: BSVisit::TraverseScenegraphObjects  // src: GUESS (confidence: medium) (recursive walk over child array at +0x118 with count at +0x122; per-node callback returns stop/abort)
// sub_1406b8b20: cloned from sub_1410aaf10 (same instruction shape; address references re-pointed by shapeclone.py)
// Recursive walk over a node's child array (+0x118, count at +0x122); returns status code.
unsigned int NiObject::TraverseScenegraphObjects_1406b8b20(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1406b8b20);
    NiNode* self /* src: GUESS (medium) */ = (NiNode*)this;
    unsigned int visited = 0;  // src: GUESS (low) children walked so far
    if (!self)
        return 0;
    unsigned int status = NiAVObject_ReleaseCollisionObject((char*)ctx, self);  // src: GUESS (medium) status of the node check
    if (status != 2) {
        NiNode* obj = self->AsNode();  // src: GUESS (low) child container
        if (obj) {
            unsigned int childCount = obj->children.freeIdx;  // src: GUESS (medium) count at +0x122
            if (childCount) {
                unsigned int lastStatus;  // src: GUESS (medium) result of the last recursive call
                size_t offset = 0;  // src: GUESS (medium) byte offset into the child array
                while (status != 1) {
                    lastStatus = BSVisit_TraverseScenegraphObjects_b8b20((NiNode*)(*(void**)((char*)obj->children.data + offset)), ctx);  // src: GUESS (low)
                    ++visited;
                    offset += 8;
                    status = lastStatus;
                    if (visited >= childCount)
                        return lastStatus;  // src: GUESS (low)
                }
            }
            return status;  // src: GUESS (low)
        }
        return status;  // src: GUESS (low)
    }
    return 0;
}

// sub_140edc7e0  name: NiObject::IsEqual  // src: COMMONLIB (vtable slot 0x1c: virtual bool IsEqual(NiObject* a_object))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140edc7e0: string-equality predicate. Returns false for a null rhs; otherwise obtains
// both C-string pointers through the vtable slot 2 accessor and compares them byte-by-byte.
bool NiObject::IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) {
    SKD_FN(140edc7e0);
    if (object == 0)
        return false;
    char* rhsName = *(char**)object->GetRTTI();  // src: GUESS (medium)
    char* selfName = *(char**)this->GetRTTI();  // src: GUESS (medium)
    long long nameDelta = rhsName - selfName;  // src: GUESS (medium)
    unsigned int selfChar, ch2;  // src: GUESS (medium)
    do {
        selfChar = (unsigned char)*selfName;
        ch2 = (unsigned char)selfName[nameDelta];
        if (selfChar != ch2)
            break;
        ++selfName;
    } while (ch2 != 0);
    return selfChar == ch2;  // src: GUESS (low)
}

// sub_140edca00  name: NiObject::ProcessClone  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140edca00 -- forwarder: sub_140edcdd0(b + 0x38, &a, &true, &scratch) -- the result is returned as-is.
void NiObject::ProcessClone(long long b) {
    SKD_FN(140edca00);
    char flag = 1;  // src: GUESS (medium) passed by address as a true boolean flag
    char scratch;  // src: GUESS (low) output slot, value unused here
    NiObject* selfKey = this;  // src: GUESS (high) key is the address of this
    ScatterMapU8_Set(((Struct_140edca00_b*)b)->processMap, &selfKey, &flag, &scratch);
}

// sub_140edd080  name: NiObject::~NiObject  // src: COMMONLIB (vtable slot 0x0: ~NiObject() override = default)
// sub_140edd080 -- NiRefObject-derived scalar-deleting dtor: set the base vtable, drop the global live-object
// counter (DAT_14331c620, lock dec), and when bit 0 of `flags` is set free the 0x10-byte object. Returns this.
NiObject* NiObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140edd080);
    (*(void**)this) = vtbl_1417fffb8;  // reset to NiObject vtable before the object is freed
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1) operator_delete_sized(this, 0x10);
    return this;
}

// sub_140fde7a0  name: BSUtilities::HasMorpherController  // src: LE_MAP (matched by reading the code, confidence: high: flag filled by a tree walk; callers skip cloning; stands directly before BSUtilities::HasParticleSystem as in LE map)
// sub_140fde7a0 -- zero a byte local, pass its address to sub_140fdf350, return the byte.
unsigned char NiObject::HasMorpherController() {
    SKD_FN(140fde7a0);
    BSFadeNode* self /* src: GUESS (low) */ = (BSFadeNode*)this;
    unsigned char value = 0;  // src: GUESS (medium) out-param filled by ::sub_140fdf350
    ::sub_140fdf350(self, &value);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}

// sub_140fdf350  name: BSVisit::TraverseScenegraphAVObjects<HasMorpherControllerFunctor>  // src: LE_MAP (matched by reading the code, confidence: high: only helper of HasMorpherController; functor is reduced to flag = false and stop; LE map has this instance)
// sub_140fdf350 -- walk: clears the out byte, then with the running result pre-set to 1 the first
// child check returns 1 immediately, so only the childless / null-check paths return other values.
unsigned int NiObject::sub_140fdf350(unsigned char* flag /* src: GUESS (medium) */) {
    SKD_FN(140fdf350);
    BSFadeNode* self /* src: GUESS (low) */ = (BSFadeNode*)this;
    if (self == 0) return 0;
    *flag = 0;
    unsigned int result = 1;  // src: GUESS (high)
    Struct_140fdf350_node* node = (Struct_140fdf350_node*)(char*)self->AsNode();  // src: GUESS (low)
    if (node == 0) return result;
    unsigned short childCount = node->childCount;  // src: GUESS (medium)
    if (childCount == 0) return result;
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned long long childOffset = 0;  // src: GUESS (medium)
    do {
        if (result == 1) return result;
        BSFadeNode* child = (BSFadeNode*)*(void**)((char*)node->children + childOffset);  // src: GUESS (low)
        result = ((unsigned int (*)(BSFadeNode*, unsigned char* flag /* src: GUESS (medium) */))::sub_140fdf350)(child, flag);
        childOffset += 8;
        ++index;
    } while (index < childCount);
    return result;
}

// sub_14101a9e0  name: BSShaderAccumulator::CollectGeometryPasses  // src: GUESS (confidence: low) (recurses over child nodes, filters children by a type tag, and copies child plus sub-entry pairs int)
// Recursively collects child-object entries (node ptr + sub-entry table) into a2, indexed by *a3; returns count-or-vfunc result.
long long NiObject::CollectGeometryPasses(void* out /* src: GUESS (low) */, unsigned int* index /* src: GUESS (low) */) {
    SKD_FN(14101a9e0);
    unsigned int i = 0;  // src: GUESS (low)
    if (this->AsParticlesGeom()) {
        Struct_14101a9e0_entry* entry = ((Struct_14101a9e0_this*)this)->modifierList;  // src: GUESS (low)
        while (entry) {
            Struct_14101a9e0_child* child = entry->modifier;  // src: GUESS (low)
            entry = entry->next;
            if (child) {
                Struct_14101a9e0_tag* tag = (Struct_14101a9e0_tag*)((NiObject*)child)->GetRTTI();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                if (tag) {
                    while ((char*)tag != NiPSysMeshEmitter_ms_RTTI) {
                        tag = tag->next;
                        if (!tag)
                            goto LABEL_14;
                    }
                    unsigned int k = 0;  // src: GUESS (low)
                    if (child->emitterMeshCount) {
                        unsigned int idx = *index;  // src: GUESS (low)
                        do {
                            ((Struct_14101a9e0_out_el*)out)[(size_t)idx].emitter = child;
                            Opaque_14101a9e0_sub* sub;  // src: GUESS (low)
                            if (k >= child->emitterMeshCount)
                                sub = 0;
                            else
                                sub = (Opaque_14101a9e0_sub*)((void**)child->emitterMeshes)[k];
                            ++k;
                            ((void*(*)[2])out)[(size_t)(*index)++][0] = sub;
                            idx = *index;
                        } while (k < child->emitterMeshCount);
                    }
                }
            }
        LABEL_14:;
        }
    }
    long long result = (long long)this->AsNode();
    if (result && ((NiNode*)this)->children.freeIdx) {
        do {
            NiObject* kid = (NiObject*)((char**)(((NiNode*)this)->children.data))[(size_t)i];  // src: GUESS (low)
            if (kid)
                sub_14101a9e0(kid, out, index);
            result = ((NiNode*)this)->children.freeIdx;
            ++i;
        } while (i < (unsigned int)result);
    }
    return result;
}

// sub_141053330  name: CollectHavokRefObjectsRecursive  // src: GUESS (confidence: medium) (walks node children recursively, appends each collision's hkReferencedObject into a growable out arr)
void NiObject::CollectHavokRefObjectsRecursive(char* out__p /* src: GUESS (low) */) {
    clib::BSTArray<void>* out = (clib::BSTArray<void>*)out__p;
    SKD_FN(141053330);
    NiAVObject* self /* src: GUESS (medium) */ = (NiAVObject*)this;
    if (self) {
        bhkNiCollisionObject* collision = self->GetBhkCollisionObject();  // src: GUESS (medium)
        if (collision) {
            bhkRefObject* refObj = (bhkRefObject*)bhkCollisionObject_func((bhkCollisionObject*)collision);  // src: GUESS (medium)
            if (refObj) {
                hkReferencedObject* ref = refObj->referencedObject;  // src: GUESS (medium)
                int count = out->capacity;  // src: GUESS (medium)
                if (count == (int)(out->pad0C & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)out, 8);  // grow array
                    count = out->capacity;
                }
                ((char**)out->data)[(long long)count] = (char*)ref;
                ++*(int*)&out->capacity;
            }
        }
        // slot 3 of self's vtable (AsNode-style accessor), returns a node with children
        NiNode* node = self->AsNode();  // src: GUESS (medium)
        if (node) {
            unsigned i = 0;  // src: GUESS (low)
            if (node->children.freeIdx) {
                do {
                    char** children = (char**)node->children.data;  // src: GUESS (medium)
                    ::CollectHavokRefObjectsRecursive_53330((NiAVObject*)(children[i]), (char*)out);  // src: GUESS (low)
                    i = i + 1;
                } while (i < node->children.freeIdx);
            }
        }
    }
}

// sub_14105c060  name: ClearCollisionRigidBodyRefsRecursive  // src: GUESS (confidence: low) (recurses child nodes via vfunc +0x18, clears rigidBody refs via vfunc +0x150, frees array)
// sub_14105c060: recursively clear node array and invoke vfunc +0x150
uint32_t NiObject::sub_14105c060(__int64 userData /* src: GUESS (low) */) {
    SKD_FN(14105c060);
    uint32_t result = 0;  // src: GUESS (medium)
    if (this) {
        void** holderPtr = (void**)((NiAVObject*)this)->GetBhkCollisionObject();  // src: GUESS (low)
        if (holderPtr) {
            bhkRigidBody* rigidBody = (bhkRigidBody*)bhkCollisionObject_func((bhkCollisionObject*)holderPtr);  // src: GUESS (medium)
            if (rigidBody) {
                TagScope_14105c060 scope(0x33);
                // clear each referenced object via vfunc +0x150
                for (uint32_t i = 0; i < rigidBody->constraints.size; ++i) {
                    RefObj* obj = ((RefObj**)rigidBody->constraints.data)[i];  // src: GUESS (medium)
                    (*(void (**)(RefObj*))((Struct_14105c060_vtbl*)obj->vtbl)->unk150)(obj);
                }
                // constraints array: release each entry, then free the storage
                Struct_14105c060_arrayData* arrayData = (Struct_14105c060_arrayData*)&rigidBody->constraints;  // src: GUESS (medium)
                RefObj** arr = (RefObj**)*(void**)arrayData;
                if (arr) {
                    uint32_t count = arrayData->count;  // src: GUESS (medium)
                    if (count) {
                        size_t remaining = count;  // src: GUESS (low)
                        do {
                            RefObj* item = *arr;  // src: GUESS (low)
                            if (item && _InterlockedExchangeAdd(&item->refCount, -1) == 1) {
                                ((NiRefObject*)item)->DeleteThis();
                            }
                            ++arr;
                            --remaining;
                        } while (remaining);
                    }
                    BSTArrayHeapAllocator_Deallocate((void**)arrayData);
                    arrayData->count = 0;
                }
            }
        }
        // recurse into child nodes of this this
        NiNode* childList = this->AsNode();  // src: GUESS (low)
        if (childList) {
            uint32_t childCount = childList->children.freeIdx;  // src: GUESS (medium)
            if (childCount) {
                uint32_t idx = 0;  // src: GUESS (medium)
                size_t offset = 0;  // src: GUESS (medium)
                while (result != 1) {
                    NiObject* child = (NiObject*)*(char**)((char*)childList->children.data + offset);  // src: GUESS (medium)
                    result = ::sub_14105c060(child, userData);
                    ++idx;
                    offset += 8;
                    if (idx >= childCount)
                        return result;
                }
            }
        }
    }
    return result;
}

// sub_141068b20  name: BSVisit::TraverseScenegraphNPCollision<`anonymous namespace'::FindCharacterWorldObjFunctor>  // src: FO4_PDB (BSVisit::TraverseScenegraphNPCollision<`anonymous namespace'::FindCharacterWorldObjFunctor>, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.89; callees same 0, other 0)
// sub_141068b20: cloned from sub_1410aaf10 (same instruction shape; address references re-pointed by shapeclone.py)
// Recursive walk over a node's child array (+0x118, count at +0x122); returns status code.
unsigned int NiObject::TraverseScenegraphNPCollision(void* ctx /* src: GUESS (low) */) {
    SKD_FN(141068b20);
    NiNode* self /* src: GUESS (medium) */ = (NiNode*)this;
    unsigned int visited = 0;  // src: GUESS (low)
    if (!self)
        return 0;
    unsigned int status = sub_141069520((char*)ctx, self);  // src: GUESS (medium)
    if (status != 2) {
        // vtable slot +0x18 yields the node's resolved child holder
        NiNode* target = self->AsNode();  // src: GUESS (low)
        if (target) {
            unsigned int childCount = target->children.freeIdx;  // src: GUESS (medium)
            if (childCount) {
                unsigned int childStatus;  // src: GUESS (medium)
                size_t childOffset = 0;  // src: GUESS (medium)
                while (status != 1) {
                    childStatus = ::BSVisit_TraverseScenegraphNPCollision((NiNode*)(*(void**)((char*)target->children.data + childOffset)), ctx);  // src: GUESS (low)
                    ++visited;
                    childOffset += 8;
                    status = childStatus;
                    if (visited >= childCount)
                        return childStatus;  // src: GUESS (low)
                }
            }
            return status;  // src: GUESS (low)
        }
        return status;  // src: GUESS (low)
    }
    return 0;
}

// sub_14107a030  name: BSVisit::TraverseScenegraphAVObjects<RagdollInfoCollector<RagdollCtlAddPolicy> >  // src: LE_MAP (matched by reading the code, confidence: high: bhkRagdollController::Init collects rigid bodies and constraints of the tree with it; LE map has this instance)
unsigned int NiObject::TraverseScenegraphAVObjects_7a030(char* ctx /* src: GUESS (low) */) {
    SKD_FN(14107a030);
    unsigned int status = 0;  // src: GUESS (low) -- 1 once a child reports success
    if (!this)
        return 0;

    void** holder = (void**)((NiAVObject*)this)->GetBhkCollisionObject();  // src: GUESS (low)
    bhkNiCollisionObject* holderBase = (bhkNiCollisionObject*)holder;  // src: GUESS (low)
    if (holder) {
        if (((NiObject*)holder)->AsBhkBlendCollisionObject()) {
            bhkWorldObject* container = holderBase->body;  // src: GUESS (low)
            if (container) {
                Struct_14107a030_rtti* cur = (Struct_14107a030_rtti*)container->GetRTTI();  // src: GUESS (medium)
                bool found;  // src: GUESS (medium)
                if (cur) {
                    while ((char*)cur != bhkRigidBody_ms_RTTI) {
                        cur = cur->unk08;
                        if (!cur)
                            goto L8;
                    }
                    found = true;
                } else {
                L8:
                    found = false;
                }
                bhkWorldObject* match = 0;  // src: GUESS (low)
                if (found)
                    match = container;
                if (match)
                    sub_14107b450(ctx, match, ((Struct_14107a030_ctx*)ctx)->unk10, ((Struct_14107a030_ctx*)ctx)->unk08);
            }
        }
    }

    NiNode* nodes = this->AsNode();  // src: GUESS (medium)
    NiNode* nodeRef = nodes;  // src: GUESS (low)
    if (!nodes)
        return 0;

    unsigned int i = 0;  // src: GUESS (medium) -- loop counter
    unsigned int count = nodes->children.freeIdx;  // src: GUESS (medium) -- child count
    if (count) {
        u64 offset = 0;  // src: GUESS (medium) -- byte offset into child array
        // recurse into each child; stop once one reports success
        while (status != 1) {
            unsigned int childResult = BSVisit_TraverseScenegraphAVObjects_7a030(  // src: GUESS (low)
                *(char**)(offset + (u64)nodeRef->children.data), ctx);
            ++i;
            offset += 8;
            status = childResult;
            if (i >= count)
                return childResult;  // src: GUESS (low)
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1414ed030  name: NiAVObject::SetShaderPropertyValueRecursive  // src: GUESS (confidence: low) (recurses over child array +0x118/+0x122, writes value into shader property type fields and calls BSS)
// sub_1414ed030 -- recursive "set value on shader property under node" walk.
//  node->vt[7]() = geometry; if it has a property (+0x128) with flag 0x20000000 set, dispatch on property type
//  (vt[2]): type 0x1433d49d8 -> store *a2 at +0xf0 (freeing old when flag 0x400000), mark bit 0x16;
//  type 0x1433d4dc0 -> store *a2 at +0x88, mark bit 0x3e (on = *a2 == 0). Otherwise recurse over node->vt[3]() children
//  (count u16 +0x122, array +0x118) until a child returns 1.
unsigned NiObject::SetShaderPropertyValueRecursive(long long* value /* src: GUESS (high) */) {
    SKD_FN(1414ed030);
    unsigned result = 0;  // src: GUESS (medium) return flag, 1 = a child handled it
    if (!this)
        return 0;
    BSGeometry* geometry = this->AsGeometry();  // src: GUESS (high) vt[7] result
    if (geometry) {
        BSLightingShaderProperty* prop = (BSLightingShaderProperty*)*(char**)&geometry->shaderProperty;  // src: GUESS (high) property at +0x128
        if (prop && (*(unsigned int*)&prop->flags & 0x20000000)) {
            char* type = (char*)prop->GetRTTI();  // src: GUESS (medium) property type id
            if (type == BSLightingShaderProperty_ms_RTTI) {
                long long stored = *value;  // src: GUESS (medium) new value
                if (*(unsigned int*)&prop->flags & 0x400000)
                    operator_delete_sized(prop->emissiveColor, 0xc);  // free old value
                *(long long*)&prop->emissiveColor = stored;
                prop->SetFlags(0x16, 0);
                return 0;
            }
            type = (char*)prop->GetRTTI();
            if (type == BSEffectShaderProperty_ms_RTTI) {
                long long newValue = *value;  // src: GUESS (medium) new value
                prop->arrayQueue.unk00 = newValue;
                prop->SetFlags(0x3e, newValue == 0);
                return 0;
            }
        }
        return 0;
    }
    NiNode* walkNode = this->AsNode();  // src: GUESS (medium) this whose children are walked
    if (!walkNode)
        return 0;
    unsigned childCount = walkNode->children.freeIdx;  // src: GUESS (high) child count
    if (childCount) {
        unsigned long long childOffset = 0;  // src: GUESS (high) byte offset into child array
        unsigned index = 0;  // src: GUESS (high) loop counter
        while (result != 1) {
            result = sub_1414ed030((NiObject*)(*(char**)(childOffset + (char*)walkNode->children.data)), value);
            ++index;
            childOffset += 8;
            if (index >= childCount)
                break;
        }
    }
    return result;
}

// sub_141516ee0  name: TESForm::CallWithArgs  // src: GUESS (confidence: low) (packs three trailing args into a stack array and forwards ctx, array to sub_141517ec0; callers are u)
// Variadic-style thunk: packs a2..a4 into a stack array and forwards (a1, &array) to sub_141517ec0.
int NiObject::CallWithArgs(long long firstOperand /* src: GUESS (low) */, long long secondOperand /* src: GUESS (low) */, long long thirdOperand /* src: GUESS (low) */) {
    SKD_FN(141516ee0);
    BSFadeNode* self /* src: GUESS (low) */ = (BSFadeNode*)this;
    long long args[3];  // src: GUESS (medium) packed varargs array
    args[0] = firstOperand;
    args[1] = secondOperand;
    args[2] = thirdOperand;
    return ::sub_141517ec0(self, args);  // implicit BSFadeNode* -> void* is the same conversion
}

// sub_141517860  name: BSVisit::TraverseScenegraphObjects  // src: GUESS (confidence: medium) (recursive walk over child array at +0x118, visitor returns 0/1/2 controlling descent and stop, match)
// sub_141517860: cloned from sub_1410aaf10 (same instruction shape; address references re-pointed by shapeclone.py)
// Recursive walk over a node's child array (+0x118, count at +0x122); returns status code.
unsigned int NiObject::TraverseScenegraphObjects_141517860(void* context /* src: GUESS (low) */) {
    SKD_FN(141517860);
    ShadowSceneNode* self /* src: GUESS (medium) */ = (ShadowSceneNode*)this;
    unsigned int childIndex = 0;  // src: GUESS (medium)
    if (!self)
        return 0;
    unsigned int status = sub_141518370((char*)context, self);  // src: GUESS (medium)
    if (status != 2) {
        // Resolve the node through its vtable (slot +0x18) before reading children.
        NiNode* resolvedNode = self->AsNode();  // src: GUESS (medium)
        if (resolvedNode) {
            unsigned int childCount = resolvedNode->children.freeIdx;  // src: GUESS (medium)
            if (childCount) {
                unsigned int childStatus;  // src: GUESS (medium)
                size_t childOffset = 0;  // src: GUESS (medium)
                while (status != 1) {
                    childStatus = BSVisit_TraverseScenegraphObjects_17860((ShadowSceneNode*)(*(void**)((char*)resolvedNode->children.data + childOffset)), context);  // src: GUESS (low)
                    ++childIndex;
                    childOffset += 8;
                    status = childStatus;
                    if (childIndex >= childCount)
                        return childStatus;  // src: GUESS (low)
                }
            }
            return status;  // src: GUESS (low)
        }
        return status;  // src: GUESS (low)
    }
    return 0;
}

// sub_141517920  name: BSVisit::TraverseScenegraphAVObjects<DoSetAlphaTestRef>  // src: LE_MAP (??$TraverseScenegraphAVObjects@VDoSetAlphaTestRef@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAVDoSetAlphaTestRef@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141517920 -- recursive visitor: n=vslot7(self); if n && n->+0x120 && p2[0](n): n->+0x120->+0x32 = byte at p2+8. Then recurse over children (vslot3 list, count u16 +0x122); stop early when the running return value == 1.
unsigned long long NiObject::ApplyByteToMatchingChildren(void** ctx /* src: GUESS (low) */) {
    SKD_FN(141517920);
    NiAVObject* self = (NiAVObject*)this;
    unsigned long long result = 0;  // src: GUESS (medium) (returned from the recursive visit)
    if (self == nullptr) return 0;
    Struct_141517920_node* node = (Struct_141517920_node*)self->AsGeometry();  // src: GUESS (medium) (vslot 7 result)
    if (node != 0) {
        NiAlphaProperty* extra = (NiAlphaProperty*)node->alphaProperty;  // src: GUESS (low) (sub-object at +0x120)
        if (extra != 0 && ((unsigned char (*)(void*))ctx[0])(node)) {
            extra->alphaThreshold = ((Struct_141517920_ctx*)ctx)->alphaThreshold;
        }
    }
    NiNode* children = (NiNode*)self->AsNode();  // src: GUESS (medium) (vslot 3 child list)
    if (children != 0) {
        unsigned int childCount = children->children.freeIdx;  // src: GUESS (medium) (u16 child count)
        if (childCount != 0) {
            unsigned long long visitResult = 0;  // src: GUESS (medium) (running return value, stops at 1)
            unsigned int childIdx = 0;  // src: GUESS (high) (loop index)
            do {
                if ((unsigned int)visitResult == 1) return visitResult;
                result = BSVisit_TraverseScenegraphAVObjects_DoSetAlphaTestRef((NiAVObject*)((void**)children->children.data)[childIdx], ctx);
                visitResult = result & 0xffffffffu;
                childIdx = childIdx + 1;
            } while (childIdx < childCount);
        }
    }
    return result;
}

// sub_141517c10  name: sub_141517c10 visitor  // src: GUESS (confidence: low) (recursive walk with per-leaf callback)
__int64 NiObject::sub_141517c10(__int64 (*callback)(__int64) /* src: GUESS (medium) */) {
    SKD_FN(141517c10);
    NiNode* self /* src: GUESS (medium) */ = (NiNode*)this;
    unsigned int found = 0;  // src: GUESS (medium) (set from last child result; 1 means stop)
    if (!self)
        return 0;
    BSGeometry* directTarget = self->AsGeometry();  // src: GUESS (medium) (vslot 7 result)
    if (directTarget)
        return callback((__int64)directTarget);  // src: GUESS (low)
    NiNode* container = self->AsNode();  // src: GUESS (medium) (vslot 3 result)
    if (!container)
        return 0;
    unsigned int childIndex = 0;  // src: GUESS (high) (loop counter over children)
    unsigned int childCount = container->children.freeIdx;  // src: GUESS (medium) (u16 count at +0x122)
    if (!container->children.freeIdx)
        return 0;
    unsigned long long byteOffset = 0;  // src: GUESS (high) (8-byte stride into child array)
    while (found != 1) {
        __int64 childResult = ::sub_141517c10((NiNode*)(*(void**)(byteOffset + (char*)container->children.data)), callback);  // src: GUESS (medium) (child pointer array at +0x118)
        ++childIndex;
        byteOffset += 8;
        found = childResult;
        if (childIndex >= childCount)
            return childResult;  // src: GUESS (low)
    }
    return 1;
}

// sub_141517ec0  name: ApplyShaderStateRecursive  // src: GUESS (confidence: low) (recursive child walk; leaf copies two state vectors into a shader property and calls SetFlags)
unsigned int NiObject::sub_141517ec0(void* state /* src: GUESS (medium) */) {
    SKD_FN(141517ec0);
    NiAVObject* self /* src: GUESS (medium) */ = (NiAVObject*)this;
    unsigned int visitResult = 0;  // src: GUESS (low)
    if (!self)
        return 0;
    BSGeometry* geometry = self->AsGeometry();  // src: GUESS (low)
    BSGeometry* geometryArg = geometry;  // src: GUESS (low)
    if (geometry) {
        // Leaf path: geometry has a shader property matching one of two known types.
        BSLightingShaderProperty* shaderProp = (BSLightingShaderProperty*)geometry->shaderProperty;  // src: GUESS (medium) [retyped vcall BSLightingShaderProperty: GUESS (confidence: medium), read off the code]
        if (shaderProp &&
            (shaderProp->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI ||
             shaderProp->GetRTTI() == (void*)BSGrassShaderProperty_ms_RTTI)) {
            ((void (*)(void* p, int id, bool b))BSShaderProperty_SetFlags)(shaderProp, 0x17, true);
            if (*((Struct_141517ec0_state*)state)->unk10)
                ((void (*)(void* p, int id, bool b))BSShaderProperty_SetFlags)(shaderProp, 0x3c, true);
            *(__m128i*)&shaderProp->projectedUVParams.red = *(__m128i*)*(char**)state;
            char* vtbl = *(char**)shaderProp;  // src: GUESS (high)
            *(__m128i*)&shaderProp->projectedUVColor.red = *(__m128i*)((Struct_141517ec0_state*)state)->projectedColor;
            ((NiShadeProperty*)shaderProp)->SetupGeometry(geometryArg);
        }
        return 0;
    } else {
        // Branch path: walk the child list of this node and recurse into each child.
        NiNode* childHolder = self->AsNode();  // src: GUESS (low)
        NiNode* children = childHolder;  // src: GUESS (low)
        if (childHolder) {
            unsigned int childIndex = 0;  // src: GUESS (high)
            unsigned int childCount = childHolder->children.freeIdx;  // src: GUESS (medium)
            if (childCount) {
                long long childOffset = 0;  // src: GUESS (high)
                while (visitResult != 1) {
                    unsigned int childResult =  // src: GUESS (low)
                        ((unsigned int (*)(NiAVObject*, void* a2))::sub_141517ec0)((NiAVObject*)(*(void**)(childOffset + (char*)children->children.data)), state);
                    ++childIndex;
                    childOffset += 8;
                    visitResult = childResult;
                    if (childIndex >= childCount)
                        return childResult;  // src: GUESS (low)
                }
            }
            return visitResult;  // src: GUESS (low)
        }
        return 0;
    }
}

// sub_141518220  name: BSFadeNode::UpdateFadeRecursive  // src: GUESS (confidence: low) (recursive child walk; gates a payload float getter against a limit, then calls its setter and SetMat)
// sub_141518220 -- recursive scene walk: on the first object that has a payload (slot +0x38), optionally gate on the payload
// float getter (slot +0x190) vs *limit, wake it (sub_1414e8000) when idle and invoke its setter (slot +0x188). Else recurse.
unsigned long long NiObject::UpdateFadeRecursive(float* limit /* src: GUESS (medium) */) {
    SKD_FN(141518220);
    NiAVObject* self /* src: GUESS (medium) */ = (NiAVObject*)this;
    unsigned long long result = 0;  // src: GUESS (high)
    if (self != nullptr) {
        BSGeometry* host = (BSGeometry*)(self->AsGeometry());  // src: GUESS (medium)
        if (host != 0) {
            BSShaderProperty* payload = host->shaderProperty;  // src: GUESS (medium)
            if (payload != 0 && (*((char*)((Struct_141518220_limit*)limit)->checkAlpha) == 0 || *limit < payload->QMaterialAlpha())) {
                // wake the payload only when its state word at +0x30 is idle
                if (payload->material->uniqueCode == 0) payload->SetMaterial(payload->material, true);
                payload->SetMaterialAlpha(*limit);
            }
        } else {
            NiNode* children = (NiNode*)(self->AsNode());  // src: GUESS (low)
            if (children == 0) return 0;
            unsigned short childCount = children->children.freeIdx;  // src: GUESS (medium)
            for (unsigned idx = 0; idx < childCount; ++idx) {  // src: GUESS (medium)
                // stop early once a child reports 1
                if ((int)result == 1) return result;
                result = sub_141518220((NiAVObject*)(((long long**)children->children.data)[(unsigned long long)idx]), limit);
            }
            return result;
        }
    }
    return 0;
}

// sub_141521890  name: VisitNodeTreeRecursive  // src: GUESS (confidence: medium) (Recursive walk over node children via vtable AsNode, visitor callback returns status 2 skips, 1 stop)
unsigned NiObject::VisitNodeTreeRecursive(void* ctx /* src: GUESS (medium) */) {
    SKD_FN(141521890);
    BSFadeNode* self /* src: GUESS (medium) */ = (BSFadeNode*)this;
    unsigned childIdx = 0;  // src: GUESS (medium) loop counter over children
    if (!self)
        return 0;
    // slot 3 of the vtable is AsNode
    NiNode* node = (*(const NiNode_vtbl**)self)->AsNode(self);  // src: GUESS (medium)
    if (!node)
        return 0;
    unsigned status = RenderDebugGeo_Recursive(ctx, node);  // src: GUESS (medium) combined status
    if (status == 2)
        return 0;
    unsigned childCount = node->children.freeIdx;  // src: GUESS (medium) number of children
    if (node->children.freeIdx) {
        unsigned long long byteOffset = 0;  // src: GUESS (high) advances 8 bytes per pointer slot
        do {
            if (status == 1)
                break;
            char* childArray = (char*)node->children.data;  // src: GUESS (medium)
            BSFadeNode* child = (BSFadeNode*)*(void**)(childArray + byteOffset);  // src: GUESS (medium)
            if (child)
                status = ::VisitNodeTreeRecursive_21890(child, ctx);  // src: GUESS (low)
            ++childIdx;
            byteOffset += 8;
        } while (childIdx < childCount);
        return status;  // src: GUESS (low)
    }
    return status;  // src: GUESS (low)
}

// sub_141534900  name: ApplyEffectShaderDataToNodeTree  // src: GUESS (confidence: medium) (recursive child walk; applies UV transform and flags to a shape's shader property 0x1b0 on match)
unsigned int NiObject::ApplyEffectShaderDataToNodeTree(char** ctx /* src: GUESS (medium) */) {
    SKD_FN(141534900);
    unsigned int matched = 0;  // src: GUESS (medium) return value: 1 once a match was applied
    if (!this)
        goto zero;
    {
        BSGeometry* shape = ((BSFadeNode*)this)->AsGeometry();  // src: GUESS (medium)
        if (shape) {
            BSMultiIndexTriShape* target = shape->AsMultiIndexTriShape();  // src: GUESS (medium)
            if (target) {
                Struct_141534900_uvData* uvData = (Struct_141534900_uvData*)ctx[0];  // src: GUESS (medium)
                char* extra = ctx[1];  // src: GUESS (low)
                unsigned char alphaFlag = *((unsigned char*)((Struct_14101a9e0_unk00*)ctx)->unk10);  // src: GUESS (low)
                ((BSMaterialObject*)uvData)->EnsureLoaded();
                unsigned int count = uvData->count;  // src: GUESS (medium)
                if (count) {
                    char** it = (char**)uvData->properties;  // src: GUESS (medium)
                    char** end = it + count;  // src: GUESS (medium)
                    for (; it != end; ++it) {
                        if (*it) {
                            if ((char*)((NiObject*)(*it))->GetRTTI() == BSLightingShaderProperty_ms_RTTI) {
                                target->CloneAdditionalShaderProperty((NiObject*)*it);
                                *(char**)((char*)target->additionalShaderProperty + 0x60) = extra;
                                ((void (*)(char* shaderProp /* src: GUESS (medium) */, unsigned int flagIndex /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */))BSShaderProperty_SetFlags)((char*)target->additionalShaderProperty, 0x1a, 1);
                                ((void (*)(char* shaderProp /* src: GUESS (medium) */, unsigned int flagIndex /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */))BSShaderProperty_SetFlags)((char*)target->additionalShaderProperty, 0x3c, alphaFlag);
                            }
                        }
                    }
                }
                __m128 xform = (*(__m128*)&target->materialParams.red);  // src: GUESS (medium)
                xform.m128_f32[0] = *(float*)(ctx[0] + 8);
                __m128 xformB = _mm_shuffle_ps(xform, xform, 0xE1);  // src: GUESS (low)
                xformB.m128_f32[0] = *(float*)(ctx[0] + 0xC);
                __m128 xformC = _mm_shuffle_ps(xformB, xformB, 0xC6);  // src: GUESS (low)
                xformC.m128_f32[0] = 1.0f / *(float*)(ctx[0] + 0x10);
                (*(__m128*)&target->materialParams.red) = _mm_shuffle_ps(xformC, xformC, 0xC9);
                __m128 q = _mm_set_ss(1.0f / *(float*)(ctx[0] + 0x14));  // src: GUESS (low)
                q = _mm_max_ss(q, _mm_set_ss(0.0001f));
                target->materialScale = _mm_cvtss_f32(q);
                *(unsigned int*)&target->normalDampener = *(unsigned int*)(ctx[0] + 0x24);
            }
            return matched;  // src: GUESS (low)
        }
        NiNode* container = ((BSFadeNode*)this)->AsNode();  // src: GUESS (medium)
        if (!container)
            return matched;  // src: GUESS (low)
        unsigned int childCount = container->children.freeIdx;  // src: GUESS (medium)
        unsigned int index = 0;  // src: GUESS (medium)
        if (!childCount)
            return matched;  // src: GUESS (low)
        unsigned long long offset = 0;  // src: GUESS (low)
        while (matched != 1) {
            unsigned int childResult = ::ApplyEffectShaderDataToNodeTree_34900((BSFadeNode*)(*(char**)((char*)container->children.data + offset)), ctx);  // src: GUESS (medium)
            ++index;
            offset += 8;
            matched = childResult;
            if (index >= childCount)
                return childResult;  // src: GUESS (low)
        }
        return matched;  // src: GUESS (low)
    }
zero:
    return 0;
}

// sub_140223c60  name: UnTintScenegraph  // src: LE_MAP (?UnTintScenegraph@@YAXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.4)
// sub_140223c60 -- build a 16-byte key {hash(g), copy of g} and pass to handler
void NiObject::RegisterUniqueKey() {
    SKD_FN(140223c60);
    Key key;  // src: GUESS (medium)
    key.g = NiColor_WHITE;
    // id is the hash of the same global value; the handler receives the full key
    key.id = BSLightingShaderProperty_AddToDebugTintTable(&NiColor_WHITE);
    ApplyShaderParamsToSubtree(this, &key);
}

// sub_141533d80  name: BSMultiIndexTriShapeUtils::ProcessMultiIndexGeometry  // src: LE_MAP (?ProcessMultiIndexGeometry@BSMultiIndexTriShapeUtils@@YA_NPAVNiNode@@ABVNiTransform@@PAVBSMaterialObject@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets TLS tag 0x26 around a conditional matrix/cosine update on a1; returns the out-flag byte.
unsigned char NiObject::ApplyAxisRotationToNode(float* axis /* src: GUESS (low) */, float* rotMatrix /* src: GUESS (low) */, float angleDeg /* src: GUESS (medium) */) {
    SKD_FN(141533d80);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread slot table
    TagScope_141533d80 ts((char*)tlsArr[g_tls_index]);  // src: GUESS (medium) RAII tag save/restore
    unsigned char flag = 0;  // src: GUESS (medium) out-flag byte
    if (g_BSMultiIndexTriShapeUtils_ProcessMultiIndexGeometry_flag) {
        float negAxis[4];  // src: GUESS (medium) negated third matrix row
        negAxis[0] = -rotMatrix[6];
        negAxis[1] = -rotMatrix[7];
        negAxis[2] = -rotMatrix[8];
        unsigned long long outRecord[2] = {0, 0};  // src: GUESS (low) 0xc out record: sub_141515490 writes a float at +8
        unsigned long long& outQword = outRecord[0];  // src: GUESS (medium) first qword of out record
        int outInt = 0;  // src: GUESS (low) second out field
        BSShaderUtil_GenerateModelSpaceFromWorldSpaceVector(negAxis, axis, outRecord);
        float cosVal = crt_cosf(angleDeg * 0.017453292f);  // src: GUESS (medium) degrees to radians
        if (fabs(cosVal) <= 0.01f)
            cosVal = 0.0f;
        Blob blob;  // src: GUESS (medium) argument block for sub_1415343e0
        blob.a = outQword;
        blob.b = outInt;
        blob.c = cosVal;
        blob.d = &flag;
        sub_1415343e0(this, &blob);
        BSFadeNode* r = this->AsFadeNode();  // src: GUESS (low) AsFadeNode result
        if (r)
            BSShaderProperty_SetFadeNodeRecurse(this, r);
    }
    return flag;
}

// sub_1400e4ee0  name: NiObject::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU static initialiser building the root NiRTTI "NiObject" with null parent via NiRTTI::NiRTTI)
// Opaque_140ef2640_parent: an object the code only passes on; src: SHAPE (class not known)
// static
void* NiObject::InitRTTI() {
    SKD_FN(1400e4ee0);
    return NiRTTI_ctor(NiObject_ms_RTTI, "NiObject", 0);
}
