// TESProduceForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESProduceForm.h
#include "types/BaseFormComponent.h"
#include "types/TESProduceForm.h"
#include <windows.h>
#include "types/TESObjectTREE.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/TESObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/MemoryManager.h"
#include "types/TES.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1401eeb10.h"
#include "types/Struct_1401d5130.h"
#include "types/Struct_1402e1700.h"
#include "types/BSExtraData.h"
#include "types/ExtraLock.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraOwnership.h"
#include "types/ExtraRank.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "types/ExtraStartingPosition.h"
#include "types/BGSLocation.h"
#include "types/BSOcclusionShape.h"
#include "types/ExtraOcclusionShape.h"
#include "types/BSMultiBoundRoom.h"
#include "types/ExtraRoom.h"
#include "types/Struct_14016b900.h"
#include "types/ExtraRoomRefData.h"
#include "types/ExtraLightData.h"
#include "types/ExtraReflectorRefs.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include <stdint.h>
#include "types/TESBoundObject.h"
#include "types/NiAVObject.h"
#include "types/NiObject.h"
#include "types/InventoryChanges.h"
#include "types/TESContainer.h"
#include "types/ExtraDataList.h"
#include "types/ExtraLargeRefOwnerCells.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
#include "types/Struct_1402dd7d0.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESTopic.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/Actor.h"
#include "types/LOADED_REF_DATA.h"
#include "types/bhkRigidBody.h"
#include "types/_enums.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "types/NiTimeController.h"
#include "types/NiControllerSequence.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiControllerManager.h"
#include "types/Struct_140667100.h"
#include "types/bhkWorld.h"
#include <string.h>
#include "types/Struct_1402ddd00.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/BaseExtraList.h"
#include "types/TESWorldSpace.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <xmmintrin.h>
#include "types/TESWaterForm.h"
#include "types/TESWaterSystem.h"
#include "types/TESEffectShader.h"
#include "types/SpellItem.h"
#include "types/EffectSetting.h"
#include "types/AnimationUpdateData.h"
#include "types/Struct_14021f3b0.h"
#include "types/_nested.h"
struct BGSSoundDescriptorForm;
struct TESFile;
struct TESForm;

namespace {
// Struct_1401ee4a0_castResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ee4a0_castResult {
    unsigned char _pad_0[0x8];
    void* harvestSound;                        // 08  src: GUESS (medium)
    void* produceItem;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ee4a0_castResult) == 0x18, "Struct_1401ee4a0_castResult layout");
}
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dffb0[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a10(unsigned int key);  // 140559a10
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_1402dd6e0_scriptHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dd6e0_scriptHolder {
    unsigned char _pad_0[0x4D0];
    unsigned char unk4D0[0x8];  // 4D0  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1402dd6e0_scriptHolder) == 0x4D8, "Struct_1402dd6e0_scriptHolder layout");
}
namespace {
// Struct_1402e19a0_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_refHandle {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_refHandle) == 0xC, "Struct_1402e19a0_refHandle layout");
}
namespace {
// Struct_1402e19a0_refHandle2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_refHandle2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_refHandle2) == 0xC, "Struct_1402e19a0_refHandle2 layout");
}
namespace {
// Struct_1402e19a0_refHandle3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_refHandle3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_refHandle3) == 0xC, "Struct_1402e19a0_refHandle3 layout");
}
namespace {
// Struct_140166b20_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140166b20_holder {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}
namespace {
static_assert(sizeof(Struct_140166b20_holder) == 0x18, "Struct_140166b20_holder layout");
}
namespace {
// Struct_14016ad90_existing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016ad90_existing {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}
namespace {
static_assert(sizeof(Struct_14016ad90_existing) == 0x18, "Struct_14016ad90_existing layout");
}
namespace {
// Struct_1401d61a0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d61a0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_1401d61a0_DAT_143254a78) == 0x30, "Struct_1401d61a0_DAT_143254a78 layout");
}
namespace {
// Struct_1401eeb10_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401eeb10_firstChild {
    unsigned char _pad_0[0x122];
    unsigned short childCount;              // 122  src: GUESS (medium)
    unsigned short unk124;              // 124
    unsigned char _pad_126[0x6];
    unsigned int visibleBit;  // 12C  src: GUESS (low)
};
}
namespace {
static_assert(sizeof(Struct_1401eeb10_firstChild) == 0x130, "Struct_1401eeb10_firstChild layout");
}
namespace {
// Struct_1402e19a0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e19a0_actor {
    unsigned char _pad_0[0xC8];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x2C];
    unsigned long long unkF8;  // F8
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_actor) == 0x100, "Struct_1402e19a0_actor layout");
}
namespace {
// Struct_1402e2f00_ctrlMgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2f00_ctrlMgr {
    unsigned char _pad_0[0x6C];
    unsigned int unk6C;  // 6C
};
}
namespace {
static_assert(sizeof(Struct_1402e2f00_ctrlMgr) == 0x70, "Struct_1402e2f00_ctrlMgr layout");
}
namespace {
// Struct_14016c4d0_light: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016c4d0_light {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    char unk20;  // 20
    unsigned char _pad_21[0x3];
};
}
namespace {
static_assert(sizeof(Struct_14016c4d0_light) == 0x24, "Struct_14016c4d0_light layout");
}
namespace {
// Struct_14016cf10_extraArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016cf10_extraArray {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}
namespace {
static_assert(sizeof(Struct_14016cf10_extraArray) == 0x14, "Struct_14016cf10_extraArray layout");
}
namespace {
// Struct_1402e19a0_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_curNode {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_curNode) == 0x10, "Struct_1402e19a0_curNode layout");
}
namespace {
// Struct_1402e64f0_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e64f0_cell {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0xE7];
    char* unk128;  // 128
};
}
namespace {
static_assert(sizeof(Struct_1402e64f0_cell) == 0x130, "Struct_1402e64f0_cell layout");
}
namespace {
// Struct_1401d6010_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6010_entry {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
    unsigned char _pad_2[0x2];
    unsigned int unk04;  // 04
};
}
namespace {
static_assert(sizeof(Struct_1401d6010_entry) == 0x8, "Struct_1401d6010_entry layout");
}
namespace {
// Struct_14022b060_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b060_child {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_14022b060_child) == 0x10, "Struct_14022b060_child layout");
}
namespace {
// Struct_1402dd7d0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dd7d0_h {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402dd7d0_h) == 0x28, "Struct_1402dd7d0_h layout");
}
namespace {
// Struct_1402e1700_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e1700_obj {
    void* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_1402e1700_obj) == 0x8, "Struct_1402e1700_obj layout");
}
namespace {
// Struct_1402e19a0_bone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_bone {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_bone) == 0x20, "Struct_1402e19a0_bone layout");
}
namespace {
// Struct_1402e19a0_collisionRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_collisionRef {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_collisionRef) == 0x48, "Struct_1402e19a0_collisionRef layout");
}
namespace {
// Struct_1402e2a50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e2a50_slot {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402e2a50_slot) == 0x70, "Struct_1402e2a50_slot layout");
}
namespace {
// Struct_140166b20_decalGroup: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140166b20_decalGroup {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
}
namespace {
static_assert(sizeof(Struct_140166b20_decalGroup) == 0x38, "Struct_140166b20_decalGroup layout");
}
struct NiUpdateData;
namespace {
// Struct_14016d310_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016d310_holder {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}
namespace {
static_assert(sizeof(Struct_14016d310_holder) == 0x20, "Struct_14016d310_holder layout");
}
namespace {
// Struct_1401d6010_fileArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d6010_fileArray {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
    void* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1401d6010_fileArray) == 0x10, "Struct_1401d6010_fileArray layout");
}
extern "C" char DAT_14331c670[];
struct ShadowSceneNode;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void BSVisit_TraverseScenegraphGeometries_FloraAlphaTestSetter(NiAVObject* p, unsigned char* f);  // 1401eec60
namespace {
// Struct_1402e1700_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e1700_out {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    void* unk18;                        // 18
    long long unk20;                    // 20
};
}
namespace {
static_assert(sizeof(Struct_1402e1700_out) == 0x28, "Struct_1402e1700_out layout");
}
namespace {
// Struct_1402e19a0_handleObj2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e19a0_handleObj2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long unkA0;  // A0
};
}
namespace {
static_assert(sizeof(Struct_1402e19a0_handleObj2) == 0xA8, "Struct_1402e19a0_handleObj2 layout");
}
namespace {
// Struct_1402e4b20_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e4b20_target {
    unsigned char _pad_0[0x40];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0xE7];
    void* unk128;  // 128
};
}
namespace {
static_assert(sizeof(Struct_1402e4b20_target) == 0x130, "Struct_1402e4b20_target layout");
}
namespace {
// Struct_1401d45b0_typeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d45b0_typeNode {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1401d45b0_typeNode) == 0x10, "Struct_1401d45b0_typeNode layout");
}
namespace {
// Struct_1401d45b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d45b0_node {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x10];          // 7C  src: SHAPE (embedded object: address only)
    float unk8C;                        // 8C
    unsigned char _pad_90[0xC];
    int unk9C;                          // 9C
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
};
}
namespace {
static_assert(sizeof(Struct_1401d45b0_node) == 0xAC, "Struct_1401d45b0_node layout");
}
namespace {
// Struct_1401d45b0_childContainer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d45b0_childContainer {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1401d45b0_childContainer) == 0x128, "Struct_1401d45b0_childContainer layout");
}
namespace {
// Struct_1402f4290_outVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f4290_outVec {
    float unk00;                        // 00
    float unk04;                        // 04
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402f4290_outVec) == 0x10, "Struct_1402f4290_outVec layout");
}
namespace {
// Struct_1402f56e0_baseRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f56e0_baseRef {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0;  // C0
};
}
namespace {
static_assert(sizeof(Struct_1402f56e0_baseRef) == 0xC1, "Struct_1402f56e0_baseRef layout");
}
namespace {
// Struct_1402f6310_baseForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f6310_baseForm {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x12];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk1A;                // 1A
};
}
namespace {
static_assert(sizeof(Struct_1402f6310_baseForm) == 0x1B, "Struct_1402f6310_baseForm layout");
}
namespace {
// Struct_1402fd480_blockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fd480_blockPtr {
    void* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_1402fd480_blockPtr) == 0x8, "Struct_1402fd480_blockPtr layout");
}
namespace {
// Struct_140300810_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300810_child {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    unsigned char unk28[0x48];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140300810_child) == 0x78, "Struct_140300810_child layout");
}

// sub_1401ee4a0  name: TESProduceForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* rhs) override)
// sub_1401ee4a0: RTTI-cast a2 to TESProduceForm; copy result fields into a1 (+0x10,+0x08,+0x18)
void TESProduceForm::CopyComponent(BaseFormComponent* apCopyFC /* name src: FO4_PDB */) {
    SKD_FN(1401ee4a0);
    // RTTI cast of the source component to TESProduceForm
    Struct_1401ee4a0_castResult* castResult = (Struct_1401ee4a0_castResult*)RTDynamicCast_a97da(apCopyFC, 0, BaseFormComponent_TypeDescriptor, TESProduceForm_TypeDescriptor, 0);  // src: GUESS (high)
    if (castResult) {
        // copy the two form pointers from the cast source
        this->produceItem = (TESBoundObject*)castResult->produceItem;
        this->harvestSound = (BGSSoundDescriptorForm*)castResult->harvestSound;
        ++castResult;
        if (castResult) {
            // copy the 4-byte produce chance block
            castResult = (Struct_1401ee4a0_castResult*)*(unsigned int*)castResult;
            *(unsigned int*)this->produceChance = (unsigned int)(long long)castResult;
        }
    }
    return;  // src: GUESS (low)
}

// sub_1401ee500  name: TESProduceForm::InitComponent  // src: FO4_PDB (TESProduceForm::InitComponent, Diaphora partial match (Same rare KOKA hash, ratio 0.811), agrees with candidate rank 1)
// sub_1401ee500: resolve form ids at a1+0x8 (via sub_140559a10) and a1+0x10 (dynamic cast to TESBoundObject) when a2 is set.
long long TESProduceForm::InitComponent(TESObjectTREE* form /* src: GUESS (medium) */) {
    SKD_FN(1401ee500);
    unsigned uiid /* name src: FO4_PDB */;  // name was: formID (GUESS high) (key passed to sub_1401e6d00 and sub_140559a10)
    long long resultValue;  // src: GUESS (medium) (returned value, cast result of RTDynamicCast)
    if (*(unsigned*)&this->harvestSound) {
        uiid = *(unsigned*)&this->harvestSound;
        if (form) {
            TESFile* file = TESForm_GetFile(form, -1);  // src: GUESS (medium) (context file for form id lookup)
            TESForm_AddCompileIndex((TESForm*)&uiid, file);
            this->harvestSound = BGSAudio_GetSoundDescriptor_59a10(uiid);
        }
    }
    resultValue = *(unsigned*)&this->produceItem;
    if ((unsigned)resultValue) {
        uiid = *(unsigned*)&this->produceItem;
        if (form) {
            TESFile* file = TESForm_GetFile(form, -1);  // src: GUESS (medium) (context file for form id lookup)
            TESForm_AddCompileIndex((TESForm*)&uiid, file);
            TESForm* boundForm = TESForm_GetFormByNumericID(uiid);  // src: GUESS (medium) (form to dynamic-cast to TESBoundObject)
            resultValue = (long long)RTDynamicCast_a97da(boundForm, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);  // src: GUESS (low)
            *(long long*)&this->produceItem = resultValue;
        }
    }
    return resultValue;  // src: GUESS (low)
}

// sub_1401eee40  name: TESProduceForm::~TESProduceForm  // src: COMMONLIB (vtable slot 0x0: ~TESProduceForm() override)
// sub_1401eee40: BaseFormComponent scalar deleting dtor (vptr store; if (flags&1) free(this, 0x20)); returns this.
TESProduceForm* TESProduceForm::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) (bit 0 gates the free, scalar deleting dtor convention) */) {
    SKD_FN(1401eee40);
    *(void**)this = BaseFormComponent_vftable;
    // bit 0 set: the object was heap-allocated, so free its 0x20-byte block
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;
}

// sub_1401eeb10  name: TESProduceForm::UpdateProduce3D  // src: LE_MAP (?UpdateProduce3D@TESProduceForm@@SAXAAVTESObjectREFR@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void TESProduceForm::UpdateProduce3D(TESObjectREFR* self, NiObject* target /* src: GUESS (medium) */) {
    SKD_FN(1401eeb10);
    if (!target) return;
    unsigned char targetType = self->data.objectReference->formType - 0x26;  // src: GUESS (medium)
    if (targetType > 1) return;
    NiNode* node = target->AsNode();  // src: GUESS (medium)
    if (node) {
        Struct_1401eeb10* childSlot;  // src: GUESS (low)
        Struct_1401eeb10_firstChild* firstChild;  // src: GUESS (medium)
        if (node->children.freeIdx &&
            (childSlot = (Struct_1401eeb10*)*(char***)&node->children.data, firstChild = (Struct_1401eeb10_firstChild*)childSlot->firstChild, firstChild != 0) &&
            ((NiAVObject*)firstChild)->GetRTTI() == (void*)NiSwitchNode_ms_RTTI) {
            if (firstChild->unk124 == 2) {
                unsigned visibleBit = (self->formFlags >> 0xd) & 1;  // src: GUESS (medium)
                if (visibleBit < firstChild->childCount)
                    firstChild->visibleBit = visibleBit;
                // splitlocal_fix: retail stack record rsp+0x38..0x40 {elapsedTime +0x0, extraCount +0x4} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v10[0x8 + 0x10];  // src: GUESS (low)
                using slf_v10_t0 = float;
                slf_v10_t0& elapsedTime = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);  // src: GUESS (low)
                static_assert(sizeof(slf_v10_t0) <= 0x4, "splitlocal_fix: elapsedTime overruns its retail slot");
                using slf_v10_t1 = int;
                slf_v10_t1& extraCount = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x4);  // src: GUESS (low)
                static_assert(sizeof(slf_v10_t1) <= 0x4, "splitlocal_fix: extraCount overruns its retail slot");
                elapsedTime = 0.0f;
                extraCount = 0;
                ((NiAVObject*)firstChild)->UpdateDownwardPass((NiUpdateData*)&elapsedTime, 0);
                (void)extraCount;
            }
            g_pMainShadowSceneNode->UpdateObjectLighting((NiAVObject*)target, 0);  // ShadowSceneNode::AddObject
        } else {
            unsigned char visibleFlag = (self->formFlags >> 0xd) & 1;  // src: GUESS (medium)
            BSVisit_TraverseScenegraphGeometries_FloraAlphaTestSetter(node, &visibleFlag);  // TESObjectREFR::SetGeometryStateRecursive
        }
    }
}
