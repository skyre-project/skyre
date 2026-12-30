// BSFaceGenUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenUtils.h
#include "types/BSFaceGenUtils.h"
#include "types/BSHandleRefObject.h"
#include "types/CombatAimController.h"
#include "types/CombatArea.h"
#include "types/ShadowSceneNode.h"
#include "types/BGSStoryTeller.h"
#include "types/ExtraTimeLeft.h"
#include "types/Actor.h"
#include "types/BSExtraData.h"
#include "types/ExtraCachedScale.h"
#include "types/ExtraScale.h"
#include "types/ExtraPackageData.h"
#include "types/CustomActorPackageData.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectWEAP.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/BGSEntryPointFunctionData.h"
#include "types/ExtraFollower.h"
#include "types/NiNode.h"
#include "types/Struct_14043d490.h"
#include "types/BGSHeadPart.h"
#include "types/MovementWeightedPoseTrack.h"
#include "types/AIProcess.h"
#include "types/NiRefObject.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/Struct_14014b780.h"
#include "types/Struct_140560f80.h"
#include "flag_bit_getter.h"
#include "types/CombatMeleeAimController.h"
#include "types/ValueModifierEffect.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405baa30.h"
#include "types/MagicItem.h"
#include "types/PlayerCamera.h"
#include "types/TESRace.h"
#include "types/BGSBodyPartData.h"
#include "types/BGSKeyword.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectCELL.h"
#include "types/AlchemyItem.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESTopicInfo.h"
#include "types/ActorPackageData.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESPackage.h"
#include "types/TESTopic.h"
#include <math.h>
#include "types/TESWorldSpace.h"
#include "types/FixedStrings.h"
#include "types/ActorMover.h"
#include "types/MovementControllerNPC.h"
#include "global_names.h"  // global names
#include <string.h>
#include "types/BSTriShape.h"
#include "types/BSFaceGenModelMeshData.h"
#include "types/Struct_14043b4d0.h"
#include "polymorphic_object.h"
#include "types/Struct_14043c530.h"
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/BSFaceGenNiNode.h"
#include "types/Struct_1401f2c80.h"

namespace {
// Struct_14043c530_a0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14043c530_a0_el {
    unsigned char textureSlot[0x20];  // 00  src: GUESS (low)
};
}
namespace {
// Struct_1401649e0_extraData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401649e0_extraData {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
}
namespace {
static_assert(sizeof(Struct_1401649e0_extraData) == 0x18, "Struct_1401649e0_extraData layout");
}
namespace {
// Struct_1401e0de0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0de0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1401e0de0_entry) == 0x10, "Struct_1401e0de0_entry layout");
}
namespace {
// Struct_1403a7de0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a7de0_self {
    unsigned char _pad_0[0xB5];
    unsigned char unkB5[0x1];           // B5  src: SHAPE (embedded object: address only)
    unsigned char unkB6[0x1];           // B6  src: SHAPE (embedded object: address only)
    unsigned char unkB7[0x1];           // B7  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1403a7de0_self) == 0xB8, "Struct_1403a7de0_self layout");
}
namespace {
// Struct_14041d570_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041d570_entry {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}
namespace {
static_assert(sizeof(Struct_14041d570_entry) == 0x8, "Struct_14041d570_entry layout");
}
namespace {
// Struct_14041d570_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041d570_list {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_14041d570_list) == 0x28, "Struct_14041d570_list layout");
}
namespace {
// Struct_14041d570_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041d570_rec {
    void* unk00;                        // 00
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
};
}
namespace {
static_assert(sizeof(Struct_14041d570_rec) == 0x18, "Struct_14041d570_rec layout");
}
struct ShadowSceneNode;
extern "C" void TESNPC_ApplyAllCustomizationMorphs_c03e0(char* a, char* b, char* c);  // 1403c03e0
extern "C" void TESNPC_ApplyWeightFaceMorph(char* a, char* b);  // 1403c0190
extern "C" void BSFaceGenManager_PrepareHeadPart(void* mgr, char* a, BGSHeadPart* b, char* c, char d);  // 140432ca0
extern "C" void BSFaceGenManager_PrepareHeadPartForShaders(void* mgr, char* a, char* b, char* c);  // 140433120
extern "C" void BSFaceGenNiNode_FixSkinInstances_39830(char* a, unsigned long long b, unsigned long long c, bool d);  // 140439830
extern "C" void TESNPC_AddHeadPart(Struct_14043d490* self, BGSHeadPart* key, bool a, int b);  // 1403bf7f0
extern "C" unsigned char TESNPC_HasOverlays(char* self);  // 1403c8c00
extern "C" long long TESNPC_GetBaseOverlays(long long key);  // 1403c8d00
extern "C" unsigned TESNPC_GetNumBaseOverlays(long long key);  // 1403c8d90
extern "C" unsigned long long sub_14043d930(void** self, char* flag);
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, unsigned long long p2);  // 1414e7f80
extern "C" void* DAT_14219e5e0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_1420b0748;
extern "C" char DAT_1420b0760;
namespace {
// Struct_1405606e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405606e0_self {
    unsigned char _pad_0[0x41];
    unsigned char unk41;  // 41
    unsigned char _pad_42[0x1];
    unsigned char unk43;  // 43
};
}
namespace {
static_assert(sizeof(Struct_1405606e0_self) == 0x44, "Struct_1405606e0_self layout");
}
namespace {
// Struct_140560bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140560bf0_self {
    unsigned char _pad_0[0xD8];
    char* unkD8;  // D8
};
}
namespace {
static_assert(sizeof(Struct_140560bf0_self) == 0xE0, "Struct_140560bf0_self layout");
}
namespace {
// Struct_140561b10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140561b10_self {
    unsigned char _pad_0[0x43];
    unsigned char unk43[0x5];  // 43  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140561b10_self) == 0x48, "Struct_140561b10_self layout");
}
namespace {
// Struct_140561b10_unkF8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140561b10_unkF8 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}
namespace {
static_assert(sizeof(Struct_140561b10_unkF8) == 0x28, "Struct_140561b10_unkF8 layout");
}
namespace {
// Struct_140561b10_curRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140561b10_curRec {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_140561b10_curRec) == 0x100, "Struct_140561b10_curRec layout");
}
namespace {
// Struct_140562bb0_secondObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562bb0_secondObj {
    unsigned char _pad_0[0x54];
    unsigned char unk54[0x4];  // 54  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140562bb0_secondObj) == 0x58, "Struct_140562bb0_secondObj layout");
}
namespace {
// Struct_140562bb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140562bb0_self {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
    unsigned char _pad_78[0x60];
    char* unkD8;  // D8
};
}
namespace {
static_assert(sizeof(Struct_140562bb0_self) == 0xE0, "Struct_140562bb0_self layout");
}
namespace {
// Struct_140562d30_attached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562d30_attached {
    void* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_140562d30_attached) == 0x8, "Struct_140562d30_attached layout");
}
namespace {
// Struct_140563770_heldD8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563770_heldD8 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140563770_heldD8) == 0x28, "Struct_140563770_heldD8 layout");
}
namespace {
// Struct_140563770_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563770_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140563770_unk20) == 0x10, "Struct_140563770_unk20 layout");
}
namespace {
// Struct_140563770_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563770_self {
    unsigned char _pad_0[0xD8];
    Struct_140563770_heldD8* unkD8;  // D8
};
}
namespace {
static_assert(sizeof(Struct_140563770_self) == 0xE0, "Struct_140563770_self layout");
}
namespace {
// Struct_140563770_heldD0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563770_heldD0 {
    unsigned char _pad_0[0x20];
    Struct_140563770_unk20* unk20;      // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140563770_heldD0) == 0x30, "Struct_140563770_heldD0 layout");
}
namespace {
// Struct_140566970_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140566970_record {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140566970_record) == 0x28, "Struct_140566970_record layout");
}
namespace {
// Struct_140566970_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140566970_node {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
}
namespace {
static_assert(sizeof(Struct_140566970_node) == 0x60, "Struct_140566970_node layout");
}
namespace {
// Struct_140566b20_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140566b20_out {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140566b20_out) == 0x28, "Struct_140566b20_out layout");
}
namespace {
// Struct_140566ce0_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140566ce0_desc {
    int unk00;                          // 00
    int unk04;                          // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140566ce0_desc) == 0x38, "Struct_140566ce0_desc layout");
}
namespace {
// Struct_1405e5380_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e5380_unk10 {
    unsigned char _pad_0[0xC0];
    int unkC0;  // C0
};
}
namespace {
static_assert(sizeof(Struct_1405e5380_unk10) == 0xC4, "Struct_1405e5380_unk10 layout");
}
namespace {
// Struct_1405f0a10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f0a10_self {
    unsigned char _pad_0[0x6C];
    unsigned int unk6C;  // 6C
};
}
namespace {
static_assert(sizeof(Struct_1405f0a10_self) == 0x70, "Struct_1405f0a10_self layout");
}
namespace {
// Struct_140671dc0_actionData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671dc0_actionData {
    long long unk00;                    // 00
    char unk08;                         // 08
    char unk09;                         // 09
    unsigned char _pad_A[0x6];
};
}
namespace {
static_assert(sizeof(Struct_140671dc0_actionData) == 0x10, "Struct_140671dc0_actionData layout");
}
namespace {
// Struct_140671dc0_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671dc0_defaults {
    unsigned char _pad_0[0x390];
    void* unk390;  // 390
    unsigned char _pad_398[0x896];
    char unkC2E;  // C2E
    unsigned char _pad_C2F[0x1];
};
}
namespace {
static_assert(sizeof(Struct_140671dc0_defaults) == 0xC30, "Struct_140671dc0_defaults layout");
}
namespace {
// Struct_140672a70_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140672a70_form {
    unsigned char _pad_0[0x150];
    void* unk150;  // 150
};
}
namespace {
static_assert(sizeof(Struct_140672a70_form) == 0x158, "Struct_140672a70_form layout");
}
namespace {
// Struct_140673880_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673880_objectReference {
    unsigned char _pad_0[0x3A];
    unsigned char unk3A[0x6];  // 3A  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140673880_objectReference) == 0x40, "Struct_140673880_objectReference layout");
}
namespace {
// Struct_140673d40_threadBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140673d40_threadBase {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140673d40_threadBase) == 0x2A10, "Struct_140673d40_threadBase layout");
}
namespace {
// Struct_140673ea0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673ea0_entry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140673ea0_entry) == 0x18, "Struct_140673ea0_entry layout");
}
namespace {
// Struct_140673ea0_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140673ea0_objectReference {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_140673ea0_objectReference) == 0x3C, "Struct_140673ea0_objectReference layout");
}
namespace {
// Struct_140673f30_objBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140673f30_objBase {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_140673f30_objBase) == 0x3C, "Struct_140673f30_objBase layout");
}
extern "C" char DAT_1420b0950[];
struct NiAVObject;
struct NiObjectNET;
struct NiUpdateData;
struct Opaque_14043b120_source;
namespace {
struct Struct_14043b120_obj;
struct Struct_14043b120_parent;
}
namespace {
// Struct_14043b120_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043b120_obj {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x38];
    Struct_14043b120_parent* skinInstance;  // 130  // src: FO4_PDB (confidence: medium) (BSGeometry::spSkinInstance)
};
static_assert(sizeof(Struct_14043b120_obj) == 0x138, "Struct_14043b120_obj layout");
}
namespace {
// Struct_14043b120_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043b120_objSlot {
    Struct_14043b120_obj* geometry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043b120_objSlot) == 0x8, "Struct_14043b120_objSlot layout");
}
namespace {
// Struct_14043b120_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043b120_parent {
    unsigned char _pad_0[0x20];
    Struct_14043b120_obj* rootParent;  // 20  // src: FO4_PDB (confidence: medium) (BSSkin::Instance::pRootParent)
};
static_assert(sizeof(Struct_14043b120_parent) == 0x28, "Struct_14043b120_parent layout");
}
extern "C" int BSModelDB_Demand_c92c0(const char* modelDb, void* outOwner, const void* lookupParam);  // 140fc92c0
extern "C" void NiObjectNET_RemoveAllExtraData_eb0f0(NiObjectNET* self);  // 140eeb0f0
extern "C" long long NiObjectNET_RemoveAllControllers(void* self);  // 140eeb4f0
// 140eeb4f0
namespace {
struct Ref {
    volatile int* p;
    ~Ref() {
        volatile int* q = p;
        if (q && _InterlockedExchangeAdd((volatile long*)(q + 2), -1) == 1)
            ((NiRefObject*)q)->DeleteThis();
    }
};
struct Z {
    float f;
    int i;
};
}
extern "C" unsigned long long BSFaceGenDB_TRI_Demand(const char*, void*, void*);  // 140427dc0
// 140427dc0
namespace {
struct Rec {
    unsigned ownerId;  // src: GUESS (low) field name
    char flag;  // src: GUESS (low) field name
    char pad;  // src: GUESS (low) field name
};
}
extern "C" long long ResizeUInt32Vector(Struct_14043b4d0* self, unsigned long long, void* p);  // 14043dd90
namespace {
// Struct_14043b4d0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043b4d0_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x18];
    int unk38;                          // 38
    int unk3C;                          // 3C
    void* unk40;                        // 40
    unsigned char _pad_48[0x10];
    int unk58;                          // 58
    int unk5C;                          // 5C
};
static_assert(sizeof(Struct_14043b4d0_base) == 0x60, "Struct_14043b4d0_base layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
namespace {
// Struct_14043c410_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043c410_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14043c410_vtbl) == 0x10, "Struct_14043c410_vtbl layout");
}
namespace {
// Struct_14043c410_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043c410_vtbl_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14043c410_vtbl_2) == 0x38, "Struct_14043c410_vtbl_2 layout");
}
// Opaque_14043c410_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043c410_dst;
struct RCObj {
    void** vtbl;
    uint32_t size;
    uint32_t pad0C;
    volatile long flags;
};
extern "C" unsigned int BSResource_OpenFileAtLocation(const void* loc, void* pout, bool flag, void* context);  // 140eceac0
// 140eceac0
namespace {
struct RCObjGuard {
    RCObj* p;
    __forceinline RCObjGuard() : p(nullptr) {}
    __forceinline ~RCObjGuard() {
        RCObj* c = p;
        if (c) {
            long eax = c->flags;  // src: GUESS (low)
            long edx, r8d;  // src: GUESS (low)
            do {
                edx = eax;
                r8d = eax - 0x1000;
                eax = _InterlockedCompareExchange(&c->flags, r8d, eax);
            } while (eax != edx);
            if ((r8d & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)c)->DeletingDtor(1);
            }
        }
    }
};
}
namespace {
// Struct_14043c530_DAT_1431e76f0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043c530_DAT_1431e76f0 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043c530_DAT_1431e76f0) == 0xC, "Struct_14043c530_DAT_1431e76f0 layout");
}
namespace {
// Struct_14043c530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043c530_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14043c530_unk00) == 0x10, "Struct_14043c530_unk00 layout");
}
namespace {
// Struct_14043c530_tintSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043c530_tintSlot {
    unsigned char _pad_0[0x200];
    unsigned char shaderParam[0x30];         // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* bufA;                       // 230  src: GUESS (low)
    unsigned char _pad_238[0x8];
    void* bufB;                       // 240  src: GUESS (low)
    unsigned int bufferCapacity;                // 248  src: GUESS (medium)
    unsigned char _pad_24C[0x34];
    void* owner;  // 280  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043c530_tintSlot) == 0x288, "Struct_14043c530_tintSlot layout");
}
struct NiSourceTexture;
// Opaque_14043c530_oldBufA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043c530_oldBufA;
// Opaque_14043c530_oldBufB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043c530_oldBufB;
namespace {
// Struct_14043c530_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043c530_entry {
    Struct_14043c530_unk00* textureSource;      // 00  src: GUESS (low)
    unsigned int colour;                 // 08  src: GUESS (low)
    float alpha;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043c530_entry) == 0x10, "Struct_14043c530_entry layout");
}
extern "C" void ImageSpaceTexture_ctor(void* self);  // 14043df10
extern "C" void ReleaseRefCountedSlot_54ed0(void* self);  // 141554ed0
extern "C" void ImageSpaceShaderParam_ctor(void* self);  // 14152ae10
extern "C" void BSTSmartPointer_Assign_54fe0(void* self, void* p);  // 141554fe0
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b170(char* self, unsigned long long index, float x, float y, float z, float w);  // 14152b170
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned BSTextureDB_Demand(char* Source, volatile long** a2, bool a3, char a4, int a5, unsigned char a6, char a7);  // 140fd39a0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" volatile long DAT_1431e7708;
extern "C" volatile long DAT_1431e770c;
extern "C" char DAT_1431e76f0[];
extern "C" unsigned DAT_1431e7700;
extern "C" char vtbl_1417e16e8[];
extern "C" NiSourceTexture* DAT_143336428;
namespace {
struct LockGuard_14043c530 {
    __forceinline LockGuard_14043c530() noexcept {
        DWORD cur = GetCurrentThreadId();
        _mm_lfence();
        if (g_BSFaceGenUtils_GenerateFaceTintTexture_data == (long)cur) {
            _InterlockedIncrement(&g_BSFaceGenUtils_GenerateFaceTintTexture_int);
        } else {
            if (_InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 1, 0) != 0) {
                    unsigned spins = 0;
                    ++spins;
                    DWORD ms = 0;
                    for (;;) {
                        Sleep(ms);
                        if (_InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 1, 0) == 0)
                            break;
                        if (spins < 0x2710) {
                            ++spins;
                            ms = 0;
                        } else {
                            ms = 1;
                        }
                    }
                }
                _mm_lfence();
            }
            g_BSFaceGenUtils_GenerateFaceTintTexture_data = (long)cur;
            _mm_sfence();
        }
    }
    __forceinline ~LockGuard_14043c530() noexcept {
        _mm_lfence();
        if (g_BSFaceGenUtils_GenerateFaceTintTexture_data == (long)GetCurrentThreadId()) {
            if (g_BSFaceGenUtils_GenerateFaceTintTexture_int == 1) {
                g_BSFaceGenUtils_GenerateFaceTintTexture_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BSFaceGenUtils_GenerateFaceTintTexture_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_BSFaceGenUtils_GenerateFaceTintTexture_int);
            }
        }
    }
};

struct AllocFunctor_14043c530 {
    void* vftable;
    void* array;
};

__forceinline void EnsureMM() {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
}

__forceinline void ReleaseRef(volatile long* p) {
    if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long cap, const char* src);
extern "C" char DAT_1417e1068[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417f7028[];
// Writes the path of the .tri file (the face shapes) that belongs to a mesh: the same path with another extension. Returns
// null if there is no path or it has no extension.
const int kMaxPath = 260;
extern "C" char str_1417f7018[];
// Opaque_14043d250_Source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043d250_Source;
extern "C" char BSResource_IEntryDB_ExistsIn(void* a, void* b);  // 140ecd760
extern "C" void BSResource_ID_GenerateFromPath(void* out, const char* str);  // 140ed4140
extern "C" void* DAT_14219dee8;
namespace {
// What the search through the face model looks for; src: SHAPE (the three words that sub_14043d7f0 reads)
struct Struct_14043d6e0_search {
    TESNPC* npc;                        // 00
    BSFaceGenNiNode* face;              // 08
    const BGSHeadPart* part;            // 10
};
static_assert(sizeof(Struct_14043d6e0_search) == 0x18, "Struct_14043d6e0_search layout");
}
extern "C" unsigned long long BSFaceGenUtils_RemoveHeadPartOnActor(Actor* actor, const BGSHeadPart* part);  // 14043d670
extern "C" unsigned long long sub_14043d7f0(BSFaceGenNiNode* node, Struct_14043d6e0_search* search);
extern "C" void BSFaceGenUtils_AddHeadPartOnActor(Actor* actor, const BGSHeadPart* part);  // 14043d490
// 14043d490: Actor::UpdateHeadPart: puts one part on
namespace {
__forceinline void RemovePart(Actor* actor, const BGSHeadPart* part) {
    TESNPC* npc = ((TESNPC * (*)(Actor * actor)) Actor_GetActorBase)(actor);
    BSFaceGenNiNode* face = actor->GetFaceNodeSkinned();
    if (npc && face) {
        Struct_14043d6e0_search search = {npc, face, part};
        sub_14043d7f0(face, &search);
    }
}
}

// sub_14043d490  name: BSFaceGenUtils::AddHeadPartOnActor  // src: LE_MAP (?AddHeadPartOnActor@BSFaceGenUtils@@YAXPAVActor@@PAVBGSHeadPart@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void BSFaceGenUtils::AddHeadPartOnActor(Actor* self_14043d490, BGSHeadPart* key /* src: GUESS (medium) */) {
    SKD_FN(14043d490);
    TESForm* self /* src: GUESS (medium) */ = self_14043d490;
    unsigned long long vt378Result;  // src: GUESS (low) result of vtable slot 0x378 call
    unsigned long long headObj;  // src: GUESS (low) head object from vtable slot 0x150 call
    unsigned long long extObj;  // src: GUESS (low) extension object from vtable slot 0x48 call
    unsigned long long headCopy;  // src: GUESS (low) copy of headObj, passed to sub_1414e7f80
    NiNode* node;  // src: GUESS (low) object from vtable slot 0x308 call
    Struct_14043d490* target;  // src: GUESS (low) result of sub_14069dcd0(self)
    unsigned int idx;  // src: GUESS (high) loop counter for list scan
    unsigned int count;  // src: GUESS (medium) list length, compared with idx
    long long* list;  // src: GUESS (medium) list base pointer in target+0x238
    bool found;  // src: GUESS (high) set when key is found in list
    s64 item;  // src: GUESS (high) list element compared against key
    char flag;  // src: GUESS (medium) value passed by pointer to sub_14043d930
    // splitlocal_fix: retail stack record rsp+0x70..0x78 {updateTime +0x0, updateFlags +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x10];
    using slf_v18_t0 = float;
    slf_v18_t0& updateTime = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x4, "splitlocal_fix: updateTime overruns its retail slot");
    using slf_v18_t1 = int;
    slf_v18_t1& updateFlags = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x4);
    static_assert(sizeof(slf_v18_t1) <= 0x4, "splitlocal_fix: updateFlags overruns its retail slot");
    unsigned long long extHandle;  // src: GUESS (low) extension handle passed to sub_1403c0190
    if (!self)
        return;
    vt378Result = (*(unsigned long long (**)(void*, int))(*(char**)self + 0x378))(self, 0);
    node = (NiNode*)(*(unsigned long long (**)(void*))(*(char**)self + 0x308))(self);
    target = (Struct_14043d490*)Actor_GetActorBase((char*)self);
    if (!target)
        return;
    BSFaceGenManager_PrepareHeadPart(BSFaceGenManager_pInstance, (char*)node, key, (char*)target, 0);
    TESNPC_ApplyAllCustomizationMorphs_c03e0((char*)target, (char*)key, (char*)node);
    headObj = (unsigned long long)node->GetObjectByName(&key->formEditorID);
    idx = 0;
    headCopy = headObj;
    if (headObj) {
        extObj = (*(unsigned long long (**)(void*))(*(char**)headObj + 0x48))((void*)headObj);
        extHandle = extObj;
        if (extObj) {
            TESNPC_ApplyWeightFaceMorph((char*)target, (char*)extObj);
            if (bUseRaceMorph_FaceGen || bUseCustomizationMorphs_FaceGen) {
                flag = 1;
                sub_14043d930((void**)node, &flag);
            }
            BSFaceGenManager_PrepareHeadPartForShaders(BSFaceGenManager_pInstance, (char*)node, (char*)key, (char*)target);
            BSFaceGenNiNode_FixSkinInstances_39830((char*)node, vt378Result, extHandle, true);
            BSShaderProperty_SetFadeNodeRecurse((void*)headCopy, vt378Result);
            updateFlags = 0;
            updateTime = 0.0f;
            NiAVObject_Update((void**)node, &updateTime);
            g_pMainShadowSceneNode->AddObject((NiAVObject*)headCopy);
        }
    }
    list = (long long*)target->headParts;
    count = target->headPartCount;
    if (TESNPC_HasOverlays((char*)target)) {
        list = (long long*)TESNPC_GetBaseOverlays((long long)target);
        count = TESNPC_GetNumBaseOverlays((long long)target);
    }
    found = false;
    if (count) {
        while (!found) {
            item = *list;
            found = (item == (long long)key);
            ++idx;
            ++list;
            if (idx >= count) {
                if (item == (long long)key)
                    return;
                goto LABEL_15;
            }
        }
    } else {
    LABEL_15:
        TESNPC_AddHeadPart(target, key, true, 0);
    }
}

// sub_14043aea0  name: BSFaceGenUtils::GetFaceGenPhonemeFromText  // src: LE_MAP (?GetFaceGenPhonemeFromText@BSFaceGenUtils@@YA?AW4BS_FACEGEN_PHONEME@@PBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 2.6 above the next one)
// static
int BSFaceGenUtils::GetFaceGenPhonemeFromText(const char* name /* src: GUESS (medium) */) {
    SKD_FN(14043aea0);
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (medium) (sentinel for not found)
    if (!name)
        return -1;
    unsigned int index = 0;  // src: GUESS (high) (loop counter over 16 slots)
    const char** entry = (const char**)g_pszAah;  // src: GUESS (high) (walks table entries)
    do {
        if (found != 0xFFFFFFFF)
            break;
        if (*entry) {
            if (!_stricmp(*entry, name))
                found = index;
        }
        ++index;
        ++entry;
    } while (index < 0x10);
    return found;
}

// sub_14043b120  name: BSFaceGenUtils::LoadFaceGenGeometry  // src: FO4_PDB (?LoadFaceGenGeometry@BSFaceGenUtils@@YA_NAEAV?$NiPointer@VBSTriShape@@@@PEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.4)
// Acquires a ref-counted object via sub_140fc92c0, runs the *a1 init/update path, and releases the ref.
// static
bool BSFaceGenUtils::LoadFaceGenGeometry(void* objSlot__p, void* source__p) {
    SKD_FN(14043b120);
    Struct_14043b120_objSlot* objSlot /* src: GUESS (medium) */ = (Struct_14043b120_objSlot*)objSlot__p;
    Opaque_14043b120_source* source /* src: GUESS (medium) */ = (Opaque_14043b120_source*)source__p;
    bool ok = true;  // src: GUESS (medium)
    Ref acquired;  // src: GUESS (medium)
    acquired.p = nullptr;
    int initParams[3] = {0, 3, 0x1010100};  // src: GUESS (low)
    BSModelDB_Demand_c92c0((char*)source, &acquired.p, initParams);
    if (acquired.p) {
        if (objSlot->geometry) {
            NiObjectNET_RemoveAllControllers(objSlot->geometry);
            NiObjectNET_RemoveAllExtraData_eb0f0((NiObjectNET*)objSlot->geometry);
            Struct_14043b120_obj* obj = objSlot->geometry;  // src: GUESS (medium)
            Struct_14043b120_parent* parent = obj->skinInstance;  // src: GUESS (medium)
            if (parent)
                parent->rootParent = obj;
            // flag 0x2 at +0xf4 marks the object as loaded into the slot
            objSlot->geometry->flags |= 2u;
        } else {
            ok = false;
        }
        Z zero;  // src: GUESS (low)
        zero.f = 0.0f;
        zero.i = 0;
        ((void (*)(NiAVObject* self, NiUpdateData* arg))NiAVObject_Update)((NiAVObject*)acquired.p, (NiUpdateData*)&zero);
    } else {
        ok = false;
    }
    return ok;  // src: GUESS (low)
}

// sub_14043b210  name: BSFaceGenUtils::LoadFaceGenMorphData  // src: LE_MAP (?LoadFaceGenMorphData@BSFaceGenUtils@@YAXPAVBSFaceGenModelMeshData@@PBD_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14043b210 -- if name non-empty, pack {u16 field of owner, flag, 0} into a stack record and call sub_140427dc0(name, self+0x18, &rec).
// static
void BSFaceGenUtils::LoadFaceGenMorphData(BSFaceGenModelMeshData* self, const char* name /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14043b210);
    if (name && *name) {
        Rec r;  // src: GUESS (medium) stack record passed by address
        // owner pointer at self+0x10, u16 id at +0x15a
        r.ownerId = ((BSTriShape*)self->model)->vertexCount;
        r.pad = 0;
        r.flag = flag;
        BSFaceGenDB_TRI_Demand(name, &self->tri, &r);
    }
}

// sub_14043b460  name: BSFaceGenUtils::InitFaceGenCoord  // src: FO4_PDB (?InitFaceGenCoord@BSFaceGenUtils@@YAXAEAY111V?$FR2MatrixVTC@M@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.9, 2.2 above the next one)
// Initializes three consecutive 0x20-byte records (at +0, +0x20, +0x40) and dispatches sub_14043dd90 on each.
// static
long long BSFaceGenUtils::InitFaceGenCoord(Struct_14043b4d0* record /* src: GUESS (medium) */) {
    SKD_FN(14043b460);
    Struct_14043b4d0* cur = record;  // src: GUESS (medium)
    // +0x18 holds a count and +0x1c a flag in each record
    cur->rowCount = 0x32;
    cur->columnCount = 1;
    ResizeUInt32Vector(record, 0x32, record);
    cur = (Struct_14043b4d0*)&record->unk20[0];
    cur->rowCount = 0x1e;
    cur->columnCount = 1;
    ResizeUInt32Vector(cur, 0x1e, cur);
    cur = (Struct_14043b4d0*)&record->unk40;
    cur->rowCount = 0x32;
    cur->columnCount = 1;
    return ResizeUInt32Vector(cur, 0x32, cur);
}

// sub_14043b4d0  name: BSFaceGenUtils::ResetFaceGenCoord  // src: FO4_PDB (?ResetFaceGenCoord@BSFaceGenUtils@@YAXAEAY111V?$FR2MatrixVTC@M@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.9, 2.2 above the next one)
// static
void* BSFaceGenUtils::ResetFaceGenCoord(Struct_14043b4d0* self /* src: GUESS (medium) */) {
    SKD_FN(14043b4d0);
    Struct_14043b4d0* base = self;  // src: GUESS (medium)
    base->rowCount = 0x32;
    base->columnCount = 1;
    ((char* (*)(void*, unsigned long long, void*))ResizeUInt32Vector)(base, 0x32, base);
    base->unk38 = 0x1e;
    base->unk3C = 1;
    ((char* (*)(void*, unsigned long long, void*))ResizeUInt32Vector)(&base->unk20[0], 0x1e, &base->unk20[0]);
    base->unk58 = 0x32;
    base->unk5C = 1;
    ((char* (*)(void*, unsigned long long, void*))ResizeUInt32Vector)(&base->unk40, 0x32, &base->unk40);
    crt_memset(base->valuesBegin, 0, 4ULL * (unsigned)((int)base->columnCount * (int)base->rowCount));
    return crt_memset(base->unk40, 0, 4ULL * (unsigned)(base->unk58 * base->unk5C));
}

// sub_14043c410  name: BSFaceGenUtils::LoadRawTextureBuffer  // src: LE_MAP (?LoadRawTextureBuffer@BSFaceGenUtils@@YAXPAD0III@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14043c410: read resource data into a1 if size fits within expected bound
// static
void BSFaceGenUtils::LoadRawTextureBuffer(void* dst__p, void* resLoc /* src: GUESS (medium) */, int count /* src: GUESS (low) */, int stride /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    SKD_FN(14043c410);
    Opaque_14043c410_dst* dst /* src: GUESS (medium) */ = (Opaque_14043c410_dst*)dst__p;
    if (!dst)
        return;
    int bound = extra + 3 * (count * stride);  // src: GUESS (low)
    RCObjGuard guard;  // src: GUESS (medium)
    BSResource_OpenFileAtLocation(resLoc, &guard.p, false, nullptr);
    RCObj* obj = guard.p;  // src: GUESS (medium)
    if (obj) {
        _m_prefetchw(&obj->flags);
        long expected;  // src: GUESS (medium)
        do {
            expected = obj->flags;
        } while (expected != _InterlockedCompareExchange(&obj->flags, expected | 8, expected));
        if (!(*(unsigned (**)(RCObj*))((Struct_14043c410_vtbl*)obj->vtbl)->unk08)(obj)) {
            RCObj* locked = guard.p;  // src: GUESS (medium)
            uint64_t size = locked->size;  // src: GUESS (medium)
            if (size <= (uint32_t)(bound + 0x104) && (locked->flags & 1) == 0) {
                char dummy[16];  // src: GUESS (low)
                (*(void (**)(RCObj*, void*, uint64_t, void*))((Struct_14043c410_vtbl_2*)locked->vtbl)->unk30)(locked, dst, size, dummy);
                locked = guard.p;
            }
            _m_prefetchw(&locked->flags);
            long flagsOld;  // src: GUESS (low)
            do {
                flagsOld = locked->flags;
            } while (flagsOld != _InterlockedCompareExchange(&locked->flags, flagsOld & ~0xE, flagsOld));
            (*(void (**)(RCObj*))((Struct_14043c410_vtbl_2*)locked->vtbl)->unk10)(locked);
        }
    }
}

// sub_14043c530  name: BSFaceGenUtils::GenerateFaceTintTexture  // src: LE_MAP (?GenerateFaceTintTexture@BSFaceGenUtils@@YA_NABV?$BSTArray@PAUTintingTextureArrayEntry@@VBSTArrayHeapAllocator@@@@AAV?$NiPointer@VBSRenderTargetGroup@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 3.2)
// sub_14043c530: builds a new 0x288-byte tint-slot object (16 x 0x20 texture-ref slots + a colour block at
// +0x200), registers it in the global slot table (DAT_1431e76f0), attaches the refcounted owner a2 and fills
// the slots from the source entries in a1 (array of {ptr to {.., Source*}, .., colour dword at +8, alpha at +0xc}).
// The whole routine runs under the global recursive spin lock {owner tid DAT_1431e7708, count DAT_1431e770c}.
// static
char BSFaceGenUtils::GenerateFaceTintTexture(Struct_14043c530* sourceEntries /* src: GUESS (medium) */, volatile long* owner /* src: GUESS (high) */) {
    SKD_FN(14043c530);
    LockGuard_14043c530 lock;

    EnsureMM();
    Struct_14043c530_tintSlot* tintSlot = (Struct_14043c530_tintSlot*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x288, 0, false);  // src: GUESS (medium)
    if (tintSlot) {
        EHVectorConstructorIterator(tintSlot, 0x20, 0x10, ImageSpaceTexture_ctor, ReleaseRefCountedSlot_54ed0);
        ImageSpaceShaderParam_ctor(&tintSlot->shaderParam);
        tintSlot->owner = 0;
    } else {
        tintSlot = 0;
    }

    AllocFunctor_14043c530 functor;
    functor.vftable = vtbl_1417e16e8;
    functor.array = g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&g_BSGraphics_ShutdownPerThreadState_BSTArrayBase, &functor, ((Struct_14043c530_DAT_1431e76f0*)g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator)->capacity, 8);  // src: GUESS (medium)
    if (slotIndex != 0xffffffffu)
        (*(char***)g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator)[slotIndex] = (char*)tintSlot;

    // swap the owner reference held at +0x280, releasing the previous one
    NiRefObject* oldOwner = (NiRefObject*)tintSlot->owner;  // src: GUESS (medium)
    if ((volatile long*)oldOwner != owner) {
        if (owner)
            _InterlockedIncrement(owner + 2);
        *(volatile long**)&tintSlot->owner = owner;
        if (oldOwner && _InterlockedExchangeAdd((volatile long*)&oldOwner->_refCount, -1) == 1)
            oldOwner->DeleteThis();
    }

    unsigned filledCount = 0;  // src: GUESS (medium)
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x21;
    Opaque_14043c530_oldBufA* oldBufA = (Opaque_14043c530_oldBufA*)tintSlot->bufA;  // src: GUESS (low)
    EnsureMM();
    MemoryManager_Instance_cbuffer.Deallocate(oldBufA, false);
    Opaque_14043c530_oldBufB* oldBufB = (Opaque_14043c530_oldBufB*)tintSlot->bufB;  // src: GUESS (low)
    EnsureMM();
    MemoryManager_Instance_cbuffer.Deallocate(oldBufB, false);
    EnsureMM();
    tintSlot->bufB = ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x100, 0, false);
    tintSlot->bufferCapacity = 0x10;
    core1_tlsAllocTag = savedTag;

    for (unsigned i = 0; i < sourceEntries->unk10; ++i) {
        volatile long* texRef = 0;  // src: GUESS (medium)
        Struct_14043c530_entry* entry = (Struct_14043c530_entry*)((char**)sourceEntries->unk00)[i];  // src: GUESS (medium)
        if (entry && !(entry->alpha <= 0.0f)) {
            BSTextureDB_Demand(entry->textureSource->unk08, &texRef, true, 0, 3, 0, 0);
            char* slotPtr = (char*)&((Struct_14043c530_a0_el*)tintSlot)[(unsigned long long)filledCount];  // src: GUESS (medium)
            if (texRef) {
                BSTSmartPointer_Assign_54fe0(slotPtr, (void*)texRef);
                unsigned colour = entry->colour;  // src: GUESS (medium)
                float red = (float)(int)((colour >> 16) & 0xff) * 0.0039215689f;  // src: GUESS (low)
                float green = (float)(int)((colour & 0xffff) >> 8) * 0.0039215689f;  // src: GUESS (low)
                float blue = (float)(int)(colour & 0xff) * 0.0039215689f;  // src: GUESS (low)
                ImageSpaceShaderParam_SetPixelConstant_2b170((char*)&tintSlot->shaderParam, filledCount, blue, green, red, entry->alpha);
            } else {
                BSTSmartPointer_Assign_54fe0(slotPtr, g_pNiSourceTexture_8);
                ImageSpaceShaderParam_SetPixelConstant_2b170((char*)&tintSlot->shaderParam, filledCount, 0.0f, 0.0f, 0.0f, 0.0f);
            }
            ++filledCount;
        }
        ReleaseRef(texRef);
    }

    // pad the remaining slots up to 16 with the default texture
    if (filledCount < 0x10) {
        char* slotPtr = (char*)&((Struct_14043c530_a0_el*)tintSlot)[(unsigned long long)filledCount];  // src: GUESS (medium)
        do {
            BSTSmartPointer_Assign_54fe0(slotPtr, g_pNiSourceTexture_8);
            ImageSpaceShaderParam_SetPixelConstant_2b170((char*)&tintSlot->shaderParam, filledCount++, 0.0f, 0.0f, 0.0f, 0.0f);
            slotPtr += 0x20;
        } while (filledCount < 0x10);
    }
    return 1;
}

// sub_14043cdd0  name: BSFaceGenUtils::GenerateMipmapLevels  // src: FO4_PDB (?GenerateMipmapLevels@BSFaceGenUtils@@YAXPEAEII@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 11.4)
// sub_14043cdd0: generates 2x2 box-filtered RGBA8 mipmap levels into a contiguous buffer
// static
void BSFaceGenUtils::GenerateMipmapLevels(uint8_t* buf /* src: GUESS (high) */, unsigned int width /* src: GUESS (high) */, unsigned int numLevels /* src: GUESS (high) */) {
    SKD_FN(14043cdd0);
    if (!numLevels)
        return;

    uint8_t* src = buf;  // src: GUESS (medium) read pointer, starts at the top mip
    uint8_t* dst = &buf[width * width * 4];  // src: GUESS (medium) write pointer, first mip after level 0

    for (unsigned int level = 0; level < numLevels; ++level)  // src: GUESS (high)
    {
        unsigned int prevWidth = width;  // src: GUESS (medium) width of the level being read
        width >>= 1;
        unsigned int rowBytes = prevWidth * 4;  // src: GUESS (medium) source row stride in bytes

        if (prevWidth == 1) {
            // 1x1 source: only horizontal pairs remain to average
            dst[0] = (src[0] + src[4]) >> 1;
            dst[1] = (src[1] + src[5]) >> 1;
            dst[2] = (src[2] + src[6]) >> 1;
            dst[3] = (src[3] + src[7]) >> 1;
            dst += 4;
            src += 8;
        } else {
            for (unsigned int y = 0; y < width; ++y)  // src: GUESS (high)
            {
                for (unsigned int x = 0; x < width; ++x)  // src: GUESS (high)
                {
                    dst[0] = (src[0] + src[4] + src[rowBytes] + src[rowBytes + 4]) >> 2;
                    dst[1] = (src[1] + src[5] + src[rowBytes + 1] + src[rowBytes + 5]) >> 2;
                    dst[2] = (src[2] + src[6] + src[rowBytes + 2] + src[rowBytes + 6]) >> 2;
                    dst[3] = (src[3] + src[7] + src[rowBytes + 3] + src[rowBytes + 7]) >> 2;
                    dst += 4;
                    src += 8;
                }
                src += rowBytes;  // skip the second source row of this 2-row pair
            }
        }
    }
}

// sub_14043d080  name: BSFaceGenUtils::CopyBaseVertsToBackBuffer  // src: FO4_PDB (order: between 14043aba0 and 14043d0a0; same size, bytes alike, no other candidate close; FO4 size 24, here 24)
// sub_14043d080: calls sub_14043d930 with a 24-byte scratch whose first byte is 1.
// static
void BSFaceGenUtils::CopyBaseVertsToBackBuffer(BSFaceGenNiNode* self /* src: GUESS (medium) */) {
    SKD_FN(14043d080);
    unsigned char scratch[24];  // src: GUESS (medium)
    scratch[0] = 1;
    ((void (*)(NiObject* self, unsigned char* scratch))sub_14043d930)(self, scratch);
}

// sub_14043d0a0  name: BSFaceGenUtils::GetAsNIFFile  // src: FO4_PDB (BSFaceGenUtils::GetAsNIFFile, Diaphora partial match (Same constants, ratio 0.915), agrees with candidate rank 1)
// Copies srcPath, strips the text from its last '.', and formats outPath as "%s%s%s" with a ".nif" suffix.
// static
char* BSFaceGenUtils::GetAsNIFFile(char* apDest /* name src: FO4_PDB */, const char* srcPath /* src: FO4_PDB */ /* src: GUESS (high) */) {
    SKD_FN(14043d0a0);
    char pathCopy[0x118];  // src: GUESS (medium) working copy of srcPath, sized for the 0x104 cap
    if (!srcPath)
        return 0;
    strcpy_s(pathCopy, 0x104u, srcPath);
    Struct_1401f2c80* dotPos = (Struct_1401f2c80*)crt_strrchr_a97fe(pathCopy, 0x2e);  // src: GUESS (high) last '.' in the copy (0x2e); strrchr-style lookup
    if (!dotPos)
        return 0;
    dotPos->separatorChar = 0;
    crt_sprintf_s_18990(apDest, 0x104u, str_SSS, pathCopy, str_Empty_19, str_Nif);  // src: GUESS (low) sprintf_s-style format call
    return apDest;  // src: GUESS (low) the formatted output buffer
}

// sub_14043d130  name: BSFaceGenUtils::GetAsTRIFile  // src: FO4_PDB (BSFaceGenUtils::GetAsTRIFile, Diaphora partial match (Same constants, ratio 0.920), agrees with candidate rank 1)
// Writes the path of the .tri file (the face shapes) that belongs to a mesh: the same path with another extension. Returns
// null if there is no path or it has no extension.
// static
char* BSFaceGenUtils::GetAsTRIFile(char* triPath, const char* meshPath) {
    SKD_FN(14043d130);
    if (!meshPath)
        return nullptr;
    char base[kMaxPath];
    strcpy_s(base, kMaxPath, meshPath);
    char* extension = ((char* (*)(char* text, int character))crt_strrchr_a97fe)(base, '.');
    if (!extension)
        return nullptr;
    *extension = '\0';
    crt_sprintf_s_18990(triPath, kMaxPath, "%s%s%s", base, str_Empty_19, ".tri");
    return triPath;
}

// sub_14043d1c0  name: BSFaceGenUtils::GetAsDDSFile  // src: FO4_PDB (BSFaceGenUtils::GetAsDDSFile, Diaphora partial match (Same constants, ratio 0.921), agrees with candidate rank 1)
// Copies Source, strips its last extension, appends ".dds" via sub_140118990 into Buffer; returns Buffer or null.
// static
char* BSFaceGenUtils::GetAsDDSFile(char* apDest /* name src: FO4_PDB */, const char* apModel /* name src: FO4_PDB */) {
    SKD_FN(14043d1c0);
    char Destination[280];  // src: GUESS (high) (local copy of Source, 0x104 cap)
    if (!apModel)
        return 0;
    strcpy_s(Destination, 0x104, apModel);
    Struct_1401f2c80* dotPos = (Struct_1401f2c80*)crt_strrchr_a97fe(Destination, 0x2e);  // src: GUESS (high) (called with '.', 0x2e)
    if (!dotPos)
        return 0;
    // Truncate at the extension so the ".dds" suffix can be appended.
    dotPos->separatorChar = 0;
    crt_sprintf_s_18990(apDest, 0x104, str_SSS, Destination, str_Empty_19, str_Dds);
    return apDest;
}

// sub_14043d250  name: BSFaceGenUtils::VerifyFileOkay  // src: FO4_PDB (BSFaceGenUtils::VerifyFileOkay, exact hash of the masked bytes, unique on both sides)
// Copies Source, strips its extension, builds "<stem><Default>.nif" when a dot exists, and passes the result to sub_140ed4140/sub_140ecd760.
// static
char BSFaceGenUtils::VerifyFileOkay(void* Source__p, char mustVerify /* src: GUESS (low) */) {
    SKD_FN(14043d250);
    Opaque_14043d250_Source* Source = (Opaque_14043d250_Source*)Source__p;
    const char* nifPath;  // src: GUESS (medium) output buffer name, NULL when no dot
    Struct_1401f2c80* dot;  // src: GUESS (high) position of the extension dot
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {v5 +0x0, v6 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x0 + 0x10];
    using slf_v5_t0 = unsigned long long;
    slf_v5_t0& resourceId = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);  // src: GUESS (medium) resource ID, 64-bit part
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v5_t1 = unsigned;
    slf_v5_t1& resourceIdTail = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x8);  // src: GUESS (medium) resource ID, upper 32 bits
    static_assert(sizeof(slf_v5_t1) <= 0x4, "splitlocal_fix: v6 overruns its retail slot");
    resourceId = 0;
    resourceIdTail = 0;
    char Destination[272];
    char Buffer[272];
    if (!Source)
        return 1;
    nifPath = 0;
    resourceId = 0;
    resourceIdTail = 0;
    if (!mustVerify)
        return 1;
    strcpy_s(Destination, 0x104, (char*)Source);
    dot = (Struct_1401f2c80*)crt_strrchr_a97fe(Destination, 0x2e);
    if (dot) {
        dot->separatorChar = 0;
        crt_sprintf_s_18990(Buffer, 0x104, str_SSS, Destination, str_Empty_19, str_Nif);
        nifPath = Buffer;
    }
    BSResource_ID_GenerateFromPath(&resourceId, nifPath);
    return BSResource_IEntryDB_ExistsIn(BSResource_EntryDB_BSModelDB_D_pInstance, &resourceId);
}

// sub_14043d6e0  name: BSFaceGenUtils::ReplaceHeadPartOnActor  // src: LE_MAP (?ReplaceHeadPartOnActor@BSFaceGenUtils@@YAXPAVActor@@PAVBGSHeadPart@@1@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.3 above the next one)
// sub_14043d6e0: takes a head part (hair, beard, eyes ...) with its extra parts off the actor's face model and puts another one
// on. Either of the two may be missing.
// static
void BSFaceGenUtils::ReplaceHeadPartOnActor(Actor* actor /* src: GUESS (high) */, const BGSHeadPart* oldPart /* src: GUESS (medium) */, const BGSHeadPart* newPart /* src: GUESS (medium) */) {
    SKD_FN(14043d6e0);
    if (!actor->GetFaceNodeSkinned())
        return;
    if (oldPart) {
        BSFaceGenUtils_RemoveHeadPartOnActor(actor, oldPart);
        if (oldPart->extraParts.size) {
            BGSHeadPart* const* end = oldPart->extraParts.items + oldPart->extraParts.size;
            for (BGSHeadPart* const* extra = oldPart->extraParts.items; extra != end; ++extra)
                RemovePart(actor, *extra);
        }
    }
    if (newPart) {
        BSFaceGenUtils_AddHeadPartOnActor(actor, newPart);
        if (newPart->extraParts.size) {
            BGSHeadPart* const* end = newPart->extraParts.items + newPart->extraParts.size;
            for (BGSHeadPart* const* extra = newPart->extraParts.items; extra != end; ++extra)
                BSFaceGenUtils_AddHeadPartOnActor(actor, *extra);
        }
    }
}
