// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "record_of.h"
#include "types/MenuOpenCloseEvent.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/BipedAnim.h"
#include "types/TESWaterSystem.h"
#include "types/bhkRigidBody.h"
#include "types/InventoryEntryData.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/_nested.h"
#include "types/Struct_1401a4170.h"
#include "types/NiCollisionObject.h"
#include "types/BSAnimationGraphManager.h"
#include "types/Struct_140378e80.h"
#include "types/Struct_140765930.h"
#include "types/Struct_14074cec0.h"
#include "types/Struct_1407420f0.h"
#include "types/Struct_1403d0aa0.h"
#include "types/CombatGroupRecord.h"
#include "types/Struct_14032f6c0.h"
#include "types/Struct_140289810.h"
#include "types/TESCameraState.h"
#include "types/MemoryManager.h"
#include "types/TESDataHandler.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/bhkRefObject.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/TESCamera.h"
#include "types/NiObjectNET.h"
#include "types/BGSKeyword.h"
#include "types/ShadowSceneNode.h"
#include "types/TESObjectCELL.h"
#include "types/_enums.h"
#include "types/bhkCharacterController.h"
#include "types/TESForm.h"
#include "types/NiAVObject.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/TES.h"
#include "types/PlayerControls.h"
#include "types/PlayerCamera.h"
#include "types/PlayerRegionState.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/NiNode.h"
#include "types/bhkWorld.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "types/BGSStoryEventManager.h"
#include "types/Sky.h"
#include "types/BGSLocation.h"
#include "types/TESObjectWEAP.h"
#include "types/TESQuest.h"
#include "types/TESWorldSpace.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSPerk.h"
#include "types/Projectile.h"
#include "types/Struct_14075d0a0.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/ReferenceEffectLightAttachment.h"
#include "types/FixedStrings.h"
#include "types/InterfaceStrings.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names
#include "types/bhkRagdollPenetrationUtil.h"

namespace {
// Struct_140745200_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140745200_this_h {
    unsigned char _pad_0[0x7F4];
    unsigned char actionNextIndices[0x8];  // 7F4  src: GUESS (low)
};
}

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_NiRefObject_firstPerson3D: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiRefObject_firstPerson3D {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140745200_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140745200_prev {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140745200_this_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140745200_this_el {
    unsigned char unk00[0x8];           // 00
    unsigned char nextIndex[0x4];           // 08  src: GUESS (low)
};
}

namespace {
// Struct_140745200_this_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140745200_this_el_b {
    int nextIndex;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_14075eb40_obj_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14075eb40_obj_b {
    void* unk00;  // 00
    unsigned char _pad_8[0xC4];
    unsigned int actorStateFlags;  // CC  src: GUESS (low)
    unsigned char _pad_D0[0x28];
    char* currentProcess;                        // F8  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_100[0x1B8];      // 100
};
}

namespace {
// Struct_140777c00_GetCurrentWeapon: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140777c00_GetCurrentWeapon {
    unsigned char _pad_0[0x19D];
    signed char animationType;  // 19D  src: GUESS (low)
};
}

namespace {
// Struct_14074cec0_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074cec0_it_2 {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14074cec0_it_2) == 0x20, "Struct_14074cec0_it_2 layout");
}

namespace {
// Struct_140745200_old9d8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140745200_old9d8 {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140745200_old9d8) == 0x10, "Struct_140745200_old9d8 layout");
}

namespace {
// Struct_1407427f0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407427f0_form {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407427f0_form) == 0x30, "Struct_1407427f0_form layout");
}

namespace {
// Struct_1407427f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407427f0_p {
    unsigned char _pad_0[0x5C];
    float positionZ;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407427f0_p) == 0x60, "Struct_1407427f0_p layout");
}

namespace {
// Struct_140742df0_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140742df0_cell {
    unsigned char _pad_0[0x220];
    void* encounterZone;  // 220  src: GUESS (low) (field of TESWorldSpace)
};
static_assert(sizeof(Struct_140742df0_cell) == 0x228, "Struct_140742df0_cell layout");
}

namespace {
// Struct_140745200_matched: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140745200_matched {
    unsigned char _pad_0[0xE8];
    unsigned int boolBits;  // E8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140745200_matched) == 0xEC, "Struct_140745200_matched layout");
}

namespace {
// Struct_140745200_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140745200_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140745200_DAT_1431a5720) == 0x24, "Struct_140745200_DAT_1431a5720 layout");
}

namespace {
// Struct_140745200_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140745200_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_140745200_DAT_14219e5c0) == 0x164, "Struct_140745200_DAT_14219e5c0 layout");
}

namespace {
// Struct_14074cec0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074cec0_elem {
    unsigned char _pad_0[0x8];
    unsigned long long startTime;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074cec0_elem) == 0x10, "Struct_14074cec0_elem layout");
}

namespace {
// Struct_14074cec0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074cec0_p {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074cec0_p) == 0x68, "Struct_14074cec0_p layout");
}

namespace {
// Struct_14074cec0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074cec0_it {
    unsigned char _pad_0[0x4];
    unsigned char mapValue[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int firstCount;                 // 08  src: GUESS (low)
    unsigned int secondCount;                 // 0C  src: GUESS (low)
    unsigned int thirdCount;                 // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
    unsigned long long next;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074cec0_it) == 0x20, "Struct_14074cec0_it layout");
}

namespace {
// Struct_14074cec0_preTransformationData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074cec0_preTransformationData {
    unsigned char _pad_0[0x28];
    unsigned long long savedForm;           // 28  src: GUESS (low)
    unsigned char savedForms[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14074cec0_preTransformationData) == 0x38, "Struct_14074cec0_preTransformationData layout");
}

namespace {
// Struct_140750450_gameGlobals: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140750450_gameGlobals {
    unsigned char _pad_0[0x28];
    void* currentState;  // 28  src: GUESS (low) (field of PlayerCamera)
    unsigned char _pad_30[0x88];
    void* thirdPersonState;  // B8  src: GUESS (low)
    unsigned char _pad_C0[0x10];
    void* freeCameraState;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140750450_gameGlobals) == 0xD8, "Struct_140750450_gameGlobals layout");
}

namespace {
// Struct_140750450_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140750450_cur {
    unsigned char _pad_0[0x8];
    unsigned int instanceState;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140750450_cur) == 0x10, "Struct_140750450_cur layout");
}

namespace {
// Struct_140750450_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140750450_p {
    unsigned char _pad_0[0x50];
    int graphCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x5C];
    unsigned int activeGraph;  // B0  src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_140750450_p) == 0xB4, "Struct_140750450_p layout");
}

namespace {
// Struct_14075eb40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075eb40_obj {
    unsigned char _pad_0[0x930];
    unsigned char unk930;  // 930
    unsigned char _pad_931[0x3];
    unsigned char unk934;  // 934
};
static_assert(sizeof(Struct_14075eb40_obj) == 0x935, "Struct_14075eb40_obj layout");
}

namespace {
// Struct_140777c00_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140777c00_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    unsigned int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140777c00_DAT_1431a5720) == 0x24, "Struct_140777c00_DAT_1431a5720 layout");
}

namespace {
// Struct_140777c00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140777c00_p {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140777c00_p) == 0x60, "Struct_140777c00_p layout");
}

namespace {
// Struct_140777c00_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140777c00_node {
    unsigned char _pad_0[0xE4];
    float boundCenterX;                        // E4  src: GUESS (medium)
    float boundCenterY;                        // E8  src: GUESS (medium)
    float boundCenterZ;                        // EC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140777c00_node) == 0xF0, "Struct_140777c00_node layout");
}

namespace {
// Struct_140777c00_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140777c00_p_2 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140777c00_p_2) == 0x1B, "Struct_140777c00_p_2 layout");
}

namespace {
// Struct_140777c00_projBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140777c00_projBase {
    unsigned char _pad_0[0x80];
    unsigned int projectileFlags;                 // 80  src: GUESS (low)
    float gravity;                        // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_140777c00_projBase) == 0x88, "Struct_140777c00_projBase layout");
}

namespace {
// Struct_140777c00_projectile: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140777c00_projectile {
    unsigned char _pad_0[0x1B4];
    float spreadPitch;  // 1B4  src: GUESS (low)
};
static_assert(sizeof(Struct_140777c00_projectile) == 0x1B8, "Struct_140777c00_projectile layout");
}

namespace {
// Struct_140745200_mount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140745200_mount {
    unsigned char _pad_0[0x54];
    unsigned char position[0x74];          // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int stateFlags;                 // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140745200_mount) == 0xCC, "Struct_140745200_mount layout");
}

namespace {
// Struct_140745200_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140745200_state {
    unsigned char _pad_0[0x18];
    unsigned int id;  // 18  src: GUESS (low) (field of TESCameraState)
};
static_assert(sizeof(Struct_140745200_state) == 0x1C, "Struct_140745200_state layout");
}

namespace {
// Struct_14074cec0_arrBB0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074cec0_arrBB0 {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14074cec0_arrBB0) == 0x30, "Struct_14074cec0_arrBB0 layout");
}

namespace {
// Struct_1407553e0_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407553e0_heldRef {
    unsigned char _pad_0[0x20];
    long long handleRefObject;                    // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407553e0_heldRef) == 0x30, "Struct_1407553e0_heldRef layout");
}

namespace {
// Struct_140761050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140761050_self {
    unsigned char _pad_0[0x8C8];
    void* extraRef;  // 8C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140761050_self) == 0x8D0, "Struct_140761050_self layout");
}
struct ProcessLists;
struct TESWaterSystem;

// Opaque_1402fd4f0_nodes__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fd4f0_nodes__p;
// Opaque_1405c1650_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c1650_unused2;

namespace {
struct Struct_140750450_sub;
}

// Opaque_140760f50_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140760f50_slot;

namespace {
// Struct_140745200_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140745200_cur {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140745200_cur) == 0x10, "Struct_140745200_cur layout");
}

namespace {
// Struct_140745200_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140745200_mgr {
    unsigned char _pad_0[0x188];
    unsigned char handleSet[0x4];          // 188  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int capacity;                // 18C  src: GUESS (low)
    unsigned int freeCount;                // 190  src: GUESS (low)
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_140745200_mgr) == 0x198, "Struct_140745200_mgr layout");
}

namespace {
// Struct_14074c180_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074c180_elem {
    unsigned char _pad_0[0x108];
    void* unk108;                       // 108
    unsigned int unk110;                // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_14074c180_elem) == 0x118, "Struct_14074c180_elem layout");
}

namespace {
// Struct_140750450_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140750450_item {
    unsigned char _pad_0[0x8];
    Struct_140750450_sub* objective;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140750450_item) == 0x10, "Struct_140750450_item layout");
}

namespace {
// Struct_140750450_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140750450_sub {
    unsigned char _pad_0[0x50];
    unsigned int instanceState;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140750450_sub) == 0x58, "Struct_140750450_sub layout");
}

namespace {
// Struct_14075c0a0_avInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075c0a0_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14075c0a0_avInfo) == 0x68, "Struct_14075c0a0_avInfo layout");
}
// Opaque_1401966e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401966e0_arg;

namespace {
// Struct_14074cec0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14074cec0_node {
    void* stageItem;                        // 00  src: GUESS (medium)
    Struct_14074cec0_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074cec0_node) == 0x10, "Struct_14074cec0_node layout");
}

namespace {
// Struct_1407553e0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407553e0_entries {
    unsigned char _pad_0[0x10];
    long long handles;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407553e0_entries) == 0x28, "Struct_1407553e0_entries layout");
}

namespace {
// Struct_14075bc40_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075bc40_newEntry {
    void* perk;                        // 00  src: GUESS (low)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14075bc40_newEntry) == 0x10, "Struct_14075bc40_newEntry layout");
}
extern "C" bool PlayerCamera_GetCameraTarget(char* self, char** out);  // 1408fb240
extern "C" char DAT_1431a5478[];
extern "C" TESWaterSystem* DAT_1421a05e8;
namespace {
// smart pointer to the record; the refcounted part sits at rec+0x20 (count at +0x28).
struct RecPtr {
    char* p = 0;  // src: GUESS (medium)
    ~RecPtr() {
        if (p) {
            char* ro = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ro)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)ro)->DeleteThis();
        }
    }
};
}
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_14219ded8;
extern "C" char DAT_143230521;
extern "C" float DAT_14331c458[3];
extern "C" int DAT_14219e55c;
extern "C" void Main_DoBeforeNewOrLoad(void* self);  // 14065c000
extern "C" char* TESForm_GetFormByEditorID(char* form);  // 1401e5a30
extern "C" void TES_CancelMasterFileLoads(void* lock);  // 1401a4670
extern "C" void TES_ResumeMasterFileLoads(void* lock);  // 1401a46a0
extern "C" void SetZoneAttachDetachTimes(void* p);  // 140773100
extern "C" char* TESWorldSpace_LoadCell(char* cell, int x, int y);  // 14030d0e0
extern "C" void TESObjectCELL_GetDataXandY(char* obj, int* outX, int* outY);  // 1402bc660
extern "C" void* TESObjectCELL_CalculateEncounterZone(char* obj);  // 1402be700
extern "C" void TESObjectCELL_GetCOCPlacementInfo(char* obj, float* outV, float* inV, bool flag);  // 1402c35c0
namespace {
struct ActionInput;
struct Obj;
struct ScrapArray;
struct Table;
typedef char* P;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void* ExtraDataList_GetTrespassPackage(void* self);  // 140164d50
extern "C" void ExtraDataList_RemoveTrespassPackage(char* self);  // 14016ea60
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, void (*cb)(long long, void*), void* arg);  // 14017f6b0
extern "C" unsigned int GetSetting_uInterior_Cell_Buffer_General(void* a1);  // 1401a7fa0
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" unsigned int TESForm_SetFlag0x10(char* a, bool b);  // 1401e6030
namespace {
struct ActionInput_140745200;
}
extern "C" void ActionInput_dtor_f3900(ActionInput_140745200* self);  // 1401f3900
extern "C" void ActionInput_ctor(ActionInput_140745200* self, unsigned int a2, Actor* refA, BGSKeyword* a4, long long refB);  // 1401f3a20
extern "C" Obj* ActionOutput_ctor(Obj* self);  // 14023fea0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" void TESObjectCELL_UpdateSeenDataForPlayerLoc(float* a1, long long a2);  // 1402c8720
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" bool TESWorldSpace_TestFlagsBit2(char* a);  // 14030dc30
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" unsigned long long bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(void* self, void* graphVariableName, float value);  // 1405535a0
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" unsigned char Actor_GetRagdollPenetrationUtil(char* a, void* out);  // 140675330
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void Actor_SetLooking(Actor* param_1, float param_2);  // 140692eb0
extern "C" float Actor_SetActionSoundValue(char* a, unsigned int b);  // 14069fe50
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" bool Actor_IsAttacking_cb920(char* a);  // 1406cb920
extern "C" void Actor_UpdateMagic(long long* param_1, float param_2);  // 1406d7850
extern "C" void AIProcess_ClearCurrentPackage(char* a, long long actor);  // 1406e99e0
extern "C" void AIProcess_CheckForExpiredDetectionEvent(long long self);  // 1406f26e0
extern "C" void AIProcess_PlayQueuedGreeting(long long process, long long actor);  // 1406f49f0
extern "C" unsigned char AIProcess_GetGreetingsQueued(char* a);  // 1406f4bc0
extern "C" unsigned char AIProcess_GetGreetingFlag(char* a);  // 1406f5250
extern "C" void AIProcess_Update3DModel_Impl(long long self, long long* actor);  // 1406f6720
extern "C" unsigned int AIProcess_GetFadeState(long long self);  // 1406fe000
extern "C" bool AIProcess_FadeUpdate(long long self, Actor* apActor, float afFadeDuration);  // 1406fe1f0
extern "C" char* AIProcess_GetMuzzleFlash(long long self);  // 1406ff360
extern "C" void AIProcess_SetRegenDelay(long long self, int regenKind, float delaySeconds);  // 1407001c0
extern "C" void** sub_140720700(long long self);
extern "C" void** sub_140720720(long long self);
extern "C" void* AIProcess_GetRunOncePackage(long long self);  // 140721f50
extern "C" void AIProcess_UpdateKnockState(long long self, Actor* actor);  // 140723b60
extern "C" unsigned* AIProcess_GetOccupiedFurniture(long long self, int* out);  // 140725300
extern "C" void AIProcess_CalculateLightValue(long long self, TESObjectREFR* actor, int a3);  // 140726250
extern "C" void PlayerCharacter_UpdateCamera(char* self);  // 1407468b0
extern "C" void PlayerCharacter_SetLastKnownGoodPosition(char* self);  // 140748650
extern "C" void PlayerCharacter_HavokActivateDroppedReference(PlayerCharacter* self);  // 1407549e0
extern "C" char* PlayerCharacter_GetBumpedRef(TESObjectREFR* self);  // 140755b40
extern "C" void PlayerCharacter_ShowStealthMeter(Obj* self, float scale);  // 140756950
extern "C" void PlayerCharacter_RemovePlayerAction(PlayerCharacter* self, int aeAction, long long apActObject);  // 140756e50
extern "C" void PlayerCharacter_UpdatePlayerActions(float deltaTime);  // 1407636f0
extern "C" void sub_1407651c0(void* cellList, void* visitor);
extern "C" void PlayerCharacter_CollectFlaggedRefsSortedByDistance(void* handleSet, void* arrPtr);  // 140765490
extern "C" unsigned char PlayerRegionState_TestPointInRegions(PlayerRegionState* self, void* a2);  // 1407798f0
extern "C" unsigned char TESActionData_Process(char* a);  // 14078db80
extern "C" void MuzzleFlash_Update(ReferenceEffectLightAttachment* self, float dt, char* obj);  // 1407f5c70
extern "C" void VATS_Update(char* self);  // 140806f80
extern "C" float VATS_GetPlayerUpdateMult(char* self);  // 1408082d0
extern "C" void PlayerCamera_SetSittingRotation(char* a, float b);  // 1408f8eb0
extern "C" long long PlayerCamera_ModFreeRotation(TESCamera* self, float* delta);  // 1408f9070
extern "C" void sub_1409381c0(float valueA, float valueB, unsigned char firstFlag, bool secondFlag);
extern "C" unsigned int SubtitleManager_UpdateSubtitles(char* self);  // 1409843b0
extern "C" void HUDMenu_FlashMeter(int a);  // 14098dbe0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
namespace {
struct ScrapArray_140745200;
}
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_140745200* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" long long bhkWorldObject_GetAVObject(Table* t, int key);  // 141048140
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" void bhkRagdollPenetrationUtil_Update(long long self);  // 14105f590
extern "C" char* bhkCharacterController_GetSupportBody(bhkCharacterController* self);  // 141066160
extern "C" long long sub_141066240(bhkCharacterController* self);
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" unsigned long long ShadowSceneNode_UpdateQueuedObjectLightingStart(long long* o, ShadowSceneNode* p2, unsigned int p3, char p4);  // 14150e860
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float crt_cosf(float x);  // 1415a98e8
extern "C" void* vtbl_1417e1408[];
extern "C" float DAT_1417e2820;
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_1417fde5c;
extern "C" void* vtbl_1418058c0[];
extern "C" void* vtbl_1418058f8[];
extern "C" char DAT_1419ba670[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be8c;
extern "C" unsigned char DAT_14207bab8;
extern "C" unsigned int DAT_14209ef18;
extern "C" float DAT_1420a8ba0;
extern "C" float DAT_1420a8bb8;
extern "C" const char* DAT_1420ac098;
extern "C" const char* DAT_1420acc20;
extern "C" unsigned char DAT_1420b7230;
extern "C" unsigned char DAT_1420b7478;
extern "C" unsigned char DAT_1420b7490;
extern "C" float DAT_1420b7624;
extern "C" float DAT_1420b7628;
extern "C" float DAT_1420b762c;
extern "C" float DAT_1420b7630;
extern "C" float DAT_1420b7634;
extern "C" float DAT_1420b7638;
extern "C" unsigned char DAT_1420b763c;
extern "C" float DAT_1420b76c0;
extern "C" float DAT_1420ccacc;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_14219e5c0;
extern "C" unsigned char DAT_14219e5f4;
extern "C" char* DAT_1421a05b0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" PlayerRegionState* DAT_1421a36f0;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" unsigned int DAT_1431a56a0;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_1431a5730;
extern "C" char* DAT_1431df410;
extern "C" int DAT_143230774;
extern "C" long long DAT_143230778;
extern "C" unsigned char DAT_143244a95;
extern "C" unsigned char DAT_143244a96;
extern "C" unsigned char DAT_143244a97;
extern "C" unsigned int DAT_143244aa0;
extern "C" long long DAT_143244ab0;
extern "C" long long DAT_143244cc0;
extern "C" long long DAT_143244cc8;
extern "C" float DAT_1432452ac;
extern "C" float DAT_143275608;
extern "C" int DAT_143275610;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapArray_140745200 {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};

struct ActionInput_140745200 {
    void* vftable;
    char pad08[0x20];
    char str28[8];
    char str30[0x28];
    int field58;
    int pad5c;
};

__forceinline void ReleaseRef20(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x28);
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            void* sub = p + 0x20;
            ((NiRefObject*)sub)->DeleteThis();
        }
    }
}

}
extern "C" void* DAT_1420a0388;
extern "C" unsigned int DAT_1420a0418;
extern "C" unsigned int DAT_1420a0430;
extern "C" float DAT_1420ced98[4];
extern "C" float DAT_1420ceda8[4];
extern "C" unsigned int DAT_1420cedb8;
extern "C" void* DAT_143244aa8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* BipedAnim_ctor(char* self, long long owner, NiAVObject* root);  // 140217c10
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void Warning_4c670(const char* fmt, ...);  // 14034c670
extern "C" void Actor_InitLightingPropertyPtr(Actor* self, char* node);  // 140672750
extern "C" void AIProcess_ClearAll3DUpdateFlags(char* a);  // 140724640
extern "C" long long SetupPlayerAudioOverrides(BSFadeNode* a1, BSFadeNode* a2);  // 14076f7a0
extern "C" long long sub_1408f8e30(char* self, long long a2);
extern "C" __int64 PlayerCamera_Init3rdPersonCamera3D(__int64 self, __int64 a2);  // 1408f8fa0
extern "C" void* PlayerCamera_InitCameraCaster(char* self, int a);  // 1408fa4a0
extern "C" void PlayerCharacter_ClearHeldPointerPair(char* self);  // 1408fa570
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, void* args);  // 140fc92c0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, BSFadeNode* p2);  // 1414e7f80
namespace {

struct NiRefObj {
    void** vtbl;
    volatile long refCount;
};

}
extern "C" void ExtraDataList_SetMultiBoundRef(char* list, long long val);  // 14016a640
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned long long ModelLoader_UpdateQueuedReferencePriorities(char* self, Opaque_1401966e0_arg* a2);
extern "C" void BGSGrassManager_SetEnabled(void* self, unsigned char flag);  // 140208c20
extern "C" void* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" int BSTEventSource_SendEvent_fabd0(char* self, void* event);  // 1402fabd0
extern "C" void** TESWorldSpace_GetClimate(char* a);  // 14030dad0
extern "C" unsigned char sub_14030dde0(char* a);
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void* BGSChangeLocationEvent_ctor(char* self, TESObjectREFR* refr, BGSLocation* a3, BGSLocation* a4);  // 140530350
extern "C" unsigned long PlayerCharacter_RefreshMapMarkerArray(PlayerCharacter* self);  // 14075b2a0
extern "C" void BSTEventSource_SendEvent_6b190(char* self, void* arg);  // 14076b190
extern "C" void PlayerCamera_EnsureRigidBody(void* self);  // 1408fad00
extern "C" float DAT_1418215d8;
extern "C" unsigned int DAT_1420b3a68;
extern "C" char* DAT_14219e5e8;
extern "C" void* DAT_1421a05f8;
namespace {

}
extern "C" float sub_1407270f0(void* p);
extern "C" void BSLightingShaderProperty_SetRefractionRecurse(NiObject* obj, bool dl, float x, bool r9);  // 141519b70
extern "C" void ExtraDataList_SetRefractionPropertyExtra(void* p, bool dl, float x);  // 140164010
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueReparentWeapon(long long, Actor*, TESObjectWEAP*, bool, bool);  // 140668a00
extern "C" void Actor_ReparentWeaponHelper(Actor*, TESObjectWEAP*, bool, void*, bool);  // 1406b2330
extern "C" long long DAT_143242650;
extern "C" char DAT_1417eab80[];
extern "C" char DAT_14181aba0[];
extern "C" float sub_1408f9030(char* a, char* b);
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
typedef uint32_t u32;
struct IAllocatorFunctor;
extern "C" const char* DAT_1420b72a8;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, u32 want);  // 14019ebc0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
namespace {
struct Functor {
    void** vptr;
    void* alloc;
};
}
struct BGSSaveGameBuffer;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, long long* out);  // 14018ff80
extern "C" void BGSInstancedQuestObjective_SaveGame(int* self, char* stream);  // 140391c40
extern "C" __int64 TESQuest_GetStageIndexForStageItem(TESQuest* self, __int64 a2);  // 1403d0aa0
extern "C" float GetGlobal_58c30();  // 140558c30
extern "C" float GetGlobal_58c40();  // 140558c40
extern "C" void sub_1405c1650(BGSSaveGameBuffer* self, Opaque_1405c1650_unused2* unused2, unsigned long long unused3, unsigned long long unused4);
extern "C" long long BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* self, unsigned int formId, unsigned long long a3);  // 140639a80
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* self, unsigned long long form, unsigned long long a3);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* self, unsigned long long v, unsigned long long unused3, unsigned long long unused4);  // 140639cd0
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(BGSSaveGameBuffer* self, unsigned long long v, unsigned long long off, unsigned long long unused4);  // 140639de0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n, unsigned elemSize, unsigned flags);  // 140639f00
extern "C" void AITimeStamp_SaveGame(float* self, BGSSaveGameBuffer* buf);  // 140736f90
extern "C" void Character_SaveGame(__int64 aw1, __int64 aw2);  // 14073a870
extern "C" void sub_14073e7b0(char* self, char* saveBuf, char* actor);
extern "C" void PlayerRegionState_SaveGame(char* self, BGSSaveGameBuffer* a2);  // 1407799c0
extern "C" unsigned short ProcessLists_GetCrimeIndex(void* self, unsigned int listSlot, void* crimeItem);  // 140782870
extern "C" void sub_14078e660(const void** srcRef, BGSSaveGameBuffer* buf);
extern "C" void PlayerCamera_SaveGame(void* self, BGSSaveGameBuffer* buf);  // 1408fb7d0
extern "C" unsigned int sub_140cefb80(char* a, char* b, char* c);
extern "C" char* DAT_1431a5690;
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned int DAT_143244a84;
extern "C" unsigned char DAT_143244a81;
extern "C" unsigned char DAT_1420b7160;
extern "C" unsigned char DAT_143244a82;
extern "C" unsigned int DAT_143244a88;
namespace {

struct RefHandlePtr {
    char* p;
    __forceinline RefHandlePtr() : p(nullptr) {}
    __forceinline ~RefHandlePtr() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

__forceinline void SaveRefHandle(BGSSaveGameBuffer* buf, unsigned handleVal) {
    unsigned h = handleVal;
    RefHandlePtr ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&h, &ref.p);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)ref.p, 0);
}

__forceinline void SaveCellHandle(BGSSaveGameBuffer* buf, unsigned handleVal) {
    unsigned h = handleVal;
    RefHandlePtr ref;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&h, (long long*)&ref.p);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)ref.p, 0);
}

}
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
extern "C" char* BGSInstancedQuestObjective_RefreshState(char* a);  // 140391bd0
extern "C" void UpdateHeartbeatSound(float level);  // 1405e9b40
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" void Actor_MoveHorseToMarker(long long* self, void** refr);  // 1406ac870
extern "C" unsigned char Actor_Dismount(PlayerCharacter* self, unsigned n);  // 1406d3660
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" void Character_FinishLoadGame();  // 14073a8a0
extern "C" void PlayerCharacter_Show1stPerson(PlayerCharacter* self, unsigned char b);  // 140748d10
extern "C" void PlayerCharacter_CreateMouseSpring(char* self, char* ref, int grabType, float distance, bool forceGrab);  // 140752630
extern "C" unsigned int SetCollisionOwnerRecursive(NiAVObject* obj, void* a2);  // 140766a90
extern "C" char PlayerCharacter_UpdatePlayerCombat(char* self, float delta);  // 140776910
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1420a86c0;
extern "C" float DAT_1420b7164;
extern "C" float DAT_1420b7320;
extern "C" unsigned char DAT_1420b7648;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" unsigned char DAT_143244a83;
extern "C" unsigned char DAT_143244a94;
namespace {

struct HandleRef {
    char* p;
    __forceinline HandleRef() : p(nullptr) {}
    __forceinline ~HandleRef() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiPtr_140750450 {
    char* p;
    __forceinline NiPtr_140750450() : p(nullptr) {}
    __forceinline ~NiPtr_140750450() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
extern "C" void BSReadWriteLock_LockForWrite(long long);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(long long);  // 140ce3520
extern "C" long long ExtraDataList_GetFollowerExtra(long long);  // 140162d00
extern "C" char Actor_IsFollowing_9ff80(long long, Actor*);  // 14069ff80
extern "C" unsigned long long BSTArrayBase_MoveItems(void*, long long, unsigned int, unsigned int, unsigned int, int);  // 140ce0980
extern "C" void PlayerCharacter_AddPerkImpl(void* self, BGSPerk*, unsigned long long);  // 140761800
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* p;
};
}
extern "C" char DAT_143244c87[];
extern "C" char DAT_143244c86[];
extern "C" char* DAT_14219dec8;
extern "C" void Actor_SetCommandState(long long* self, char isActive);  // 140687cd0
extern "C" void sub_140700d80(char* a, char* b);
extern "C" void PlayerCamera_SetAllowAutoVanityMode(char* a, char* b);  // 1408f9140
extern "C" void ControlMap_SetUserEventEnabled(char* self, unsigned mask, bool set, bool mirror);  // 140cefaa0
namespace {
struct RefRel {
    char* p;
    __forceinline ~RefRel() {
        if (p) {
            char* o = (char*)&((Struct_RefRel_p*)p)->unk20[0];
            long r = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1);
            if (((r - 1) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
// Dispatches on the object at *a2 (type 2): optional init, then two lookups feeding callbacks and a final flag-based call.
struct Registry;
extern "C" void Actor_PostCreateAnimationGraphManager(char* self, long long* animGraphMgr);  // 1406b0180
extern "C" void sub_140bc0d60_decl_guard(void);
extern "C" unsigned char BSAnimationGraphManager_SetActiveGraph(char* self, unsigned idx);  // 140bc0d60
extern "C" char AnimationSystemUtils_GetEventSourcePointerFromGraph(long long* owner, unsigned index, long long* outPtr);  // 140765b90
extern "C" bool GetAnimationGraphEventSource(long long* self, unsigned idx, long long* out);  // 140765930
extern "C" void BSTEventSource_UnregisterSink_c3a50(char* self, unsigned long long item);  // 1406c3a50
extern "C" void BSTEventSource_UnregisterSink_c2dd0(Registry* self, void* x);  // 1406c2dd0
extern "C" void sub_140765350(BSAnimationGraphManager* self, char** a2);
extern "C" void* DAT_143230a38;
extern "C" char DAT_1417efb40[];
extern "C" char TESObjectREFR_PopulateGraphNodesToTarget(char* self, char* a2);  // 1402fd4f0
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" void PlayerCharacter_GetAutoAimActor(char* self, char** out);  // 140777b20
extern "C" char* VATS_GetFirstQueuedCommand(void* self);  // 140806d70
extern "C" void CombatUtilities_GetProjectedPointForTarget_672d0(float* out, float* p2, float* p3, float* p4, float p5, float p6, bool p7);  // 1408672d0
extern "C" float CombatUtilities_FindAngleOfProjectile_677c0(TESObjectREFR* self, float* v, float s, bool flag);  // 1408677c0
extern "C" bool CombatUtilities_CalculateProjectileLOS(void* self, void* projectile, float speed, float* from_, float* to_, void* hitLocation, char** hitReference, void* hitFraction);  // 1408683c0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141814590;
extern "C" float DAT_1418d2e24;
extern "C" float DAT_1418e2960;
extern "C" float DAT_14192afd0;
extern "C" float DAT_14192afdc;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5c730[];
extern "C" unsigned char DAT_14207b170;
extern "C" float DAT_1420a5300;
extern "C" float DAT_1420a5318;
extern "C" float DAT_1420a5330;
extern "C" float DAT_1420a5348;
extern "C" float DAT_1420a56d8;
extern "C" float DAT_143254bc0;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)&((Struct_NiRefObject_firstPerson3D*)p)->unk28[0];
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            char* sub = (char*)&((Struct_NiRefObject_firstPerson3D*)p)->unk20[0];
            ((NiRefObject*)sub)->DeleteThis();
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        ReleaseRef(p);
    }
    __forceinline void Assign(char* rhs) {
        if (p != rhs) {
            char* old = p;
            if (rhs) {
                _InterlockedIncrement((volatile long*)&((Struct_NiRefObject_firstPerson3D*)rhs)->unk28[0]);
            }
            p = rhs;
            ReleaseRef(old);
        }
    }
};

struct Vec3 {
    float x, y, z;
};

struct Mat3 {
    float m[3][3];
};

}

// sub_1407427f0  name: PlayerCharacter::ProcessInWater  // src: COMMONLIB (vtable slot 0x9c: bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime) override)
// sub_1407427f0 -- (PlayerCharacter) water/depth check override.
// If the form at a2 is not of type 0x24 (byte +0x2c & 0x7f), tail-calls the base
// sub_140696bc0 forwarding a1/a2/xmm2/xmm3 untouched. Otherwise reads the z of the vector
// returned by vfunc +0x198 of the object at DAT_1431a5478+0x128, raises it to the
// (x,y,z)*0.0142875 record's z from sub_1408fb240 (when that returns one), and returns
// a3 > that height; DAT_1421a05e8 is updated via sub_14052d3a0(flag, a3*69.991249 or FLT_MAX).
// The record is a refcounted object at rec+0x20 (count +0x28, low 10 bits) released at the end.
bool PlayerCharacter::ProcessInWater(char* form /* src: GUESS (medium) */, float waterHeight /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1407427f0);
    if ((((Struct_1407427f0_form*)form)->collisionFilterInfo & 0x7f) != 0x24)
        return this->Actor::ProcessInWater(form, waterHeight, deltaTime);

    bhkRigidBody* obj = (bhkRigidBody*)*(char**)&((PlayerCamera*)(*(char**)PlayerCamera_pInstance))->rigidBody;  // src: GUESS (low)
    if (!obj)
        return false;

    __m128 pos;  // src: GUESS (low)
    ((void (*)(char*, __m128*))(*(const bhkRigidBody_vtbl**)obj)->GetPosition)((char*)obj, &pos);
    float surfaceZ = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xaa));  // src: GUESS (medium)

    RecPtr rec;  // src: GUESS (medium)
    if (PlayerCamera_GetCameraTarget(*(char**)PlayerCamera_pInstance, &rec.p)) {
        float z = ((Struct_1407427f0_p*)rec.p)->positionZ * 0.0142875f;  // src: GUESS (medium)
        surfaceZ = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(surfaceZ), _mm_set_ss(z)));
    }

    bool submerged = waterHeight > surfaceZ;  // src: GUESS (medium)
    // updates the player-underwater flag (TESWaterSystem::SetUnderwaterVariables, sub_14052d3a0)
    TESWaterSystem_pInstance->SetUnderwaterVariables(submerged, submerged ? waterHeight * 69.991249f : 3.402823466e+38f);  // src: GUESS (low)
    return submerged;  // src: GUESS (low)
}

// sub_140742df0  name: PlayerCharacter::CenterOnCell  // src: LE_MAP (?CenterOnCell@PlayerCharacter@@QAEXPBDPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: PlayerCharacter::CenterOnCell_Impl)
// sub_140742df0: resolve a world object (target, or looked up from form) under the world lock, snapshot its bounds into
// self's cached-target block (+0x650..+0x692) and refresh it via sub_140743090. Returns false when nothing resolved.
bool PlayerCharacter::CenterOnCell(char* form /* src: GUESS (medium) */, char* target__p /* src: GUESS (medium) */) {
    Struct_1401a4170* target = (Struct_1401a4170*)target__p;
    SKD_FN(140742df0);
    float outBounds[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) out param of sub_1402c35c0
    Main_DoBeforeNewOrLoad(this);
    if (!target) {
        TESForm* resolved = (TESForm*)TESForm_GetFormByEditorID(form);  // src: GUESS (low) form lookup result
        if (resolved && (char)resolved->formType == FormType::kCell)
            target = (Struct_1401a4170*)resolved;
    }
    TES_CancelMasterFileLoads(g_tes);
    if (!target) {
        int x = 0;  // src: GUESS (low) cell coords out
        int y = 0;  // src: GUESS (low) cell coords out
        Struct_140742df0_cell* cell = (Struct_140742df0_cell*)((TESDataHandler*)g_pTESDataHandler)->GetExtCellDataFromFileByEditorID(form, &x, &y);
        if (cell) {
            SetZoneAttachDetachTimes(cell->encounterZone);
            target = (Struct_1401a4170*)TESWorldSpace_LoadCell((char*)cell, x, y);
        }
    } else if (!(target->cellFlags & 1)) {
        Struct_140742df0_cell* cell = (Struct_140742df0_cell*)target->unk128;
        if (cell) {
            int x;  // src: GUESS (low) cell coords out
            int y;  // src: GUESS (low) cell coords out
            SetZoneAttachDetachTimes(cell->encounterZone);
            TESObjectCELL_GetDataXandY((char*)target, &x, &y);
            TESWorldSpace_LoadCell((char*)cell, x, y);
        }
    }
    TES_ResumeMasterFileLoads(g_tes);
    if (!target)
        return false;
    Main_bGameSystemsShouldUpdate = 1;
    if (target->cellFlags & 1)
        SetZoneAttachDetachTimes(TESObjectCELL_CalculateEncounterZone((char*)target));
    float inBounds[3];  // src: GUESS (medium) bounds copied from default vector
    inBounds[0] = NiPoint3_ZERO[0];
    inBounds[1] = NiPoint3_ZERO[1];
    inBounds[2] = NiPoint3_ZERO[2];
    TESObjectCELL_GetCOCPlacementInfo((char*)target, outBounds, inBounds, true);
    // reset the cached-target block (+0x650..+0x692) before refilling it from the resolved target
    this->queuedTargetLoc.world = 0;
    this->queuedTargetLoc.interior = 0;
    (*(clib::PLAYER_TARGET_LOC*)&this->exteriorPosition).angle.y = NiPoint3_ZERO[0];
    (*(clib::PLAYER_TARGET_LOC*)&this->exteriorPosition).angle.z = NiPoint3_ZERO[1];
    this->queuedTargetLoc.location.z = NiPoint3_ZERO[2];
    this->queuedTargetLoc.angle.x = NiPoint3_ZERO[0];
    this->queuedTargetLoc.angle.y = NiPoint3_ZERO[1];
    this->queuedTargetLoc.angle.z = NiPoint3_ZERO[2];
    this->queuedTargetLoc.arrivalFunc = 0;
    this->queuedTargetLoc.arrivalFuncData = 0;
    (*(clib::BSSoundHandle*)&this->queuedTargetLoc.furnitureRef).soundID = BSUntypedPointerHandle_16_10_hNull;
    this->queuedTargetLoc.fastTravelMarker = BSUntypedPointerHandle_16_10_hNull;
    *(unsigned short*)&this->queuedTargetLoc.resetWeather = 0x100;
    this->queuedTargetLoc.isValid = 0;
    (*(clib::PLAYER_TARGET_LOC*)&this->exteriorPosition).angle.y = outBounds[0];
    (*(clib::PLAYER_TARGET_LOC*)&this->exteriorPosition).angle.z = outBounds[1];
    this->queuedTargetLoc.location.z = outBounds[2];
    this->queuedTargetLoc.angle.x = inBounds[0];
    this->queuedTargetLoc.angle.y = inBounds[1];
    this->queuedTargetLoc.angle.z = inBounds[2];
    this->queuedTargetLoc.resetWeather = 1;
    if (target->cellFlags & 1)
        *(char**)&this->queuedTargetLoc.interior = (char*)target;
    else
        *(char**)&this->queuedTargetLoc.world = (char*)target->unk128;
    this->queuedTargetLoc.isValid = 1;
    this->HandlePositionPlayerRequest();
    return true;
}

// sub_140745200  name: PlayerCharacter::Update  // src: COMMONLIB (vtable slot 0xad: virtual void Update(float a_delta))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140745200: Character / Actor main update routine
// sub_140675330  name: Actor::GetRagdollPenetrationUtil  // src: GUESS (confidence: high) (null-checked forward to AIProcess::GetRagdollPenetrationUtil; callers update or clear the bhkRagdollPenetrationUtil)
void PlayerCharacter::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(140745200);
    TagScope tagScope(0x69);

    if (g_PlayerCharacter_qword) {
        int key = hPlayer;
        if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(BGSSynchronizedAnimationManager_pInstance, &key)) {
            ((void (*)(char*, long long, unsigned int, unsigned int))(*(const PlayerCharacter_vtbl**)(this))->GoToPrison)(
                (char*)this, g_PlayerCharacter_qword, g_PlayerCharacter_flag_6, g_PlayerCharacter_flag_7);
        }
    }

    this->UpdatePositionHistory();
    this->UpdateIdleDOF();

    bool changed = false;
    void** slot = &this->queuedWeaponAttachs[0].leftHandWeapon;
    for (int i = 0; i < 10; ++i, slot += 2) {
        if (RECORD_OF(clib::PlayerCharacter__QueuedWeapon, leftHandWeapon, slot)->rightHandWeapon) {
            this->AttachWeapon((TESObjectWEAP*)RECORD_OF(clib::PlayerCharacter__QueuedWeapon, leftHandWeapon, slot)->rightHandWeapon, false);
            RECORD_OF(clib::PlayerCharacter__QueuedWeapon, leftHandWeapon, slot)->rightHandWeapon = nullptr;
            changed = true;
        }
        if (slot[0]) {
            this->AttachWeapon((TESObjectWEAP*)slot[0], true);
            slot[0] = nullptr;
            changed = true;
        }
    }

    if (changed && (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->inventoryMenu) ||
                    UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->favoritesMenu))) {
        void** node = (void**)(((void*** (*)(char*, unsigned int))(*(const PlayerCharacter_vtbl**)(this))->Get3D1)((char*)this, 0));
        for (int i = 0; i < 2; ++i) {
            if (node) {
                ((NiAVObject*)node)->UpdateWorldBound();
                unsigned int arg[2] = {0, 0x2000};
                NiAVObject_Update(node, arg);
                g_pMainShadowSceneNode->UpdateObjectLighting((NiAVObject*)node, 0);
            }
            node = (void**)(*(const PlayerCharacter_vtbl**)(this))->Get3D1(this, true);
        }
    }

    this->UpdateTimers(deltaTime);
    this->CalculateEssentialProtected();
    iActorsDismemberedThisFrame = 0;

    TESObjectREFR* ref9d8 = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((P)this->targeted3D);
    if (ref9d8) {
        _InterlockedIncrement((volatile long*)&ref9d8->_refCount);
    }
    Struct_140745200_old9d8* old9d8 = (Struct_140745200_old9d8*)(*(clib::BSTArray<uint32_t>*)&this->targeted3D).data;
    if (old9d8) {
        (*(clib::BSTArray<uint32_t>*)&this->targeted3D).data = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&old9d8->_refCount, -1) == 1) {
            ((NiRefObject*)old9d8)->DeleteThis();
        }
    }
    *(long long*)&this->dropAngleMod = 0;

    if (g_RemoveFromGlobalSimpleList_ptr || g_RemoveFromGlobalSimpleList_data) {
        Struct_140745200_cur* cur = (Struct_140745200_cur*)&g_RemoveFromGlobalSimpleList_data;
        for (;;) {
            long long item = cur->item;
            NiAVObject* obj = ((TESObjectREFR*)item)->Get3D2();
            if (obj) {
                if (((PlayerCharacter*)this)->IsConflictingObject(obj)) {
                    cur = (Struct_140745200_cur*)cur->next;
                    if (cur) {
                        continue;
                    }
                    break;
                }
                obj->flags &= ~1u;
                bhkWorld_EnableCollision(obj, 1, 1, 0);
            }

            Struct_1407420f0* headNext = (Struct_1407420f0*)g_RemoveFromGlobalSimpleList_ptr;
            if (!headNext && !g_RemoveFromGlobalSimpleList_data) {
                break;
            }
            Struct_140745200_cur* scan = (Struct_140745200_cur*)&g_RemoveFromGlobalSimpleList_data;
            long long* prev = &g_RemoveFromGlobalSimpleList_data;
            bool found = true;
            while (scan->item != item) {
                prev = (long long*)scan;
                scan = (Struct_140745200_cur*)scan->next;
                if (!scan) {
                    found = false;
                    break;
                }
            }
            if (found) {
                Struct_1407420f0* toFree;
                if ((long long*)scan == &g_RemoveFromGlobalSimpleList_data) {
                    if (!headNext) {
                        g_RemoveFromGlobalSimpleList_data = 0;
                        break;
                    }
                    g_RemoveFromGlobalSimpleList_ptr = headNext->next;
                    g_RemoveFromGlobalSimpleList_data = headNext->unk00;
                    headNext->next = 0;
                    BSSimpleList_Clear_7f6b0((long long*)headNext, nullptr, nullptr);
                    toFree = headNext;
                } else {
                    ((Struct_140745200_prev*)prev)->next = scan->next;
                    scan->next = 0;
                    BSSimpleList_Clear_7f6b0((long long*)scan, nullptr, nullptr);
                    toFree = (Struct_1407420f0*)scan;
                }
                operator_delete_sized(toFree, 0x10);
                headNext = (Struct_1407420f0*)g_RemoveFromGlobalSimpleList_ptr;
            }
            if (headNext || g_RemoveFromGlobalSimpleList_data) {
                cur = (Struct_140745200_cur*)&g_RemoveFromGlobalSimpleList_data;
                continue;
            }
            break;
        }
    }

    AIProcess_Update3DModel_Impl((long long)this->currentProcess, (long long*)this);
    ReleaseRef20((char*)ref9d8);

    if (PlayerCharacter_GetBumpedRef(this)) {
        TESObjectREFR* p = (TESObjectREFR*)PlayerCharacter_GetBumpedRef(this);
        this->AddPlayerAction(6, p);
    }

    bhkCharacterController* cell = (bhkCharacterController*)Actor_GetCharController((char*)this);
    if (cell) {
        long long w = sub_141066240(cell);
        if (w) {
            Table* tbl = (Table*)((bhkCharacterController*)w)->GetBodyImpl();
            TESObjectREFR* entry = (TESObjectREFR*)bhkWorldObject_GetAVObject(tbl, 0);
            TESForm* ref = (TESForm*)TESObjectREFR_FindReferenceFor3D((P)entry);
            Struct_140745200_matched* matched = nullptr;
            if (ref) {
                _InterlockedIncrement((volatile long*)&static_cast<TESObjectREFR*>(ref)->_refCount);
                if (ref->formType == FormType::kActorCharacter) {
                    matched = (Struct_140745200_matched*)ref;
                }
            }
            ReleaseRef20((char*)ref);
            if (matched && (matched->boolBits & 0x4000000) == 0 && this->timerOnAction <= 0.0f) {
                Actor_SetActionSoundValue((char*)this, iSoundLevelLoud);
            }
        }
    }

    int prevIdx = 0xf;
    int idx = this->mostRecentAction;
    while (idx < 0xf) {
        long long off = (long long)idx + 0xa9;
        float* timer = (float*)&((Struct_140745200_this_el*)this)[off];
        int* nextPtr = (int*)&((Struct_140745200_this_el*)this)[off].nextIndex[0];
        float val = *timer;
        if (val > 0.0f || idx == 4 || idx == 7) {
            *timer = val - appTimer_2;
            prevIdx = idx;
            idx = *nextPtr;
        } else {
            if (prevIdx == 0xf) {
                *(int*)&this->mostRecentAction = *nextPtr;
            } else {
                ((Struct_140745200_this_el_b*)((Struct_140745200_this_h*)this)->actionNextIndices)[(long long)prevIdx].nextIndex = *nextPtr;
            }
            idx = *nextPtr;
            *nextPtr = 0x10;
        }
    }

    AIProcess_CalculateLightValue((long long)this->currentProcess, this, 0);

    bool flag38 = false;
    bhkCharacterController* cell2 = (bhkCharacterController*)Actor_GetCharController((char*)this);
    if (cell2) {
        bhkRefObject* controllerRef = (bhkRefObject*)bhkCharacterController_GetSupportBody(cell2);
        P nodeP = nullptr;
        if (controllerRef) {
            NiCollisionObject* collisionObject = (NiCollisionObject*)bhkNiCollisionObject_Getbhk((char*)controllerRef->referencedObject);
            if (collisionObject) {
                nodeP = (P)collisionObject->sceneObject;
            }
        }
        TESObjectREFR* ref2 = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(nodeP);
        if (ref2) {
            _InterlockedIncrement((volatile long*)&ref2->_refCount);
            if (TESObjectREFR_IsFurniture_ffa40((char*)ref2)) {
                if (!((ref2->data.location.z + kFloat_20) >= this->data.location.z)) {
                    flag38 = true;
                }
            }
        }
        ReleaseRef20((char*)ref2);
        if (flag38 && (this->actorState1.lifeState & 0x3c000) == 0) {
            if ((int)this->playerActionObjects[7].next == 0x10) {
                this->AddPlayerAction(7, nullptr);
            }
        } else {
            PlayerCharacter_RemovePlayerAction(this, 7, 0);
        }
    } else {
        PlayerCharacter_RemovePlayerAction(this, 7, 0);
    }

    if (!Actor_IsOnHorse(this) && (this->actorState1.lifeState & 0x3c000) == 0xc000 &&
        (NiPoint2_ZERO != PlayerControls_pInstance->data.moveInputVec.x ||
         g_PlayerControls_Ctor_float != PlayerControls_pInstance->data.moveInputVec.y)) {
        int tmpHandle = 0;
        unsigned* h = AIProcess_GetOccupiedFurniture((long long)this->currentProcess, &tmpHandle);
        TESObjectREFR* outObj = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, (char**)&outObj);
        if (outObj) {
            outObj->AddChange(0x80000000u);
            outObj->ActivateRef((char*)this, 0, 0, 1, 0);
        }
        ReleaseRef20((char*)outObj);
    }

    unsigned char bea = *(unsigned char*)&this->playerFlags.aiControlledFromPos;
    if (bea & 0x10) {
        *(unsigned char*)&this->playerFlags.aiControlledFromPos = bea & 0xef;
        this->ReturnToLastKnownGoodPosition(true);
        return;
    }

    unsigned int h7e8 = this->forceActivateRef;
    TESObjectREFR* obj7e8 = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h7e8, (char**)&obj7e8);
    if (obj7e8) {
        if ((this->actorState1.lifeState & 0x1e00000) == 0) {
            obj7e8->ActivateRef((char*)this, 0, 0, 1, 0);
        }
        unsigned int newH = 0;
        CreateRefHandle(&newH, 0);
        this->forceActivateRef = newH;
        ReleaseRef20((char*)obj7e8);
        return;
    }

    long long ref60 = 0;
    if (Actor_GetRagdollPenetrationUtil((char*)this, &ref60)) {
        bhkRagdollPenetrationUtil_Update(ref60);
    }

    if (!((unsigned char (*)(char*, int))(*(const PlayerCharacter_vtbl**)(this))->IsDead)((char*)this, 0) &&
        (this->actorState1.lifeState & 0x1e00000) != 0x200000 &&
        (int)this->sleepSeconds == 0 &&
        (*(unsigned char*)&this->playerFlags.aiControlledFromPos & 6) == 0) {
        Actor_UpdateMagic((long long*)this, 0.0f);
    }

    if (((Struct_140745200_DAT_1431a5720*)VATS_pInstance)->mode == 4) {
        VATS_Update(VATS_pInstance);
    }

    float one = kFloat_1_copy10;
    if (!g_PlayerCharacter_flag_2) {
        float camVal = (*(PlayerCamera**)&PlayerCamera_pInstance)->yaw;
        Actor_GetAngleX((char*)this);
        float t;
        if (g_PlayerCharacter_flag_2) {
            t = one;
        } else {
            float ratio = one;
            float curTime = (float)(unsigned int)appTimer;
            float dur = g_PlayerCharacter_float_5;
            float start = g_PlayerCharacter_float_6;
            if (curTime < dur + start) {
                ratio = (curTime - start) / ((dur + start) - start);
            }
            g_PlayerCharacter_flag_2 = curTime > (dur + start);
            float halfPi = kFloat_1p570796;
            float c = crt_cosf(halfPi - ratio * halfPi);
            if (c < 0.0f) c = 0.0f;
            if (c > one) c = one;
            t = c;
        }
        float lerpHeading = (g_PlayerCharacter_float_3 - g_PlayerCharacter_float) * t + g_PlayerCharacter_float;  // src: GUESS (confidence: medium)
        float lerpLooking = (g_PlayerCharacter_float_4 - g_PlayerCharacter_float_2) * t + g_PlayerCharacter_float_2;  // src: GUESS (confidence: medium)
        if ((this->actorState1.lifeState & 0x3c000) == 0) {
            this->SetHeading(lerpHeading);
            Actor_SetLooking(this, lerpLooking);
        } else {
            PlayerCamera* cam = *(PlayerCamera**)&PlayerCamera_pInstance;
            Struct_140745200_state* state = (Struct_140745200_state*)*(char**)&cam->currentState;
            if ((char*)state == (char*)cam->cameraStates[0]) {
                float sub = ((float (*)(char*, int))(*(const PlayerCharacter_vtbl**)(this))->GetHeading)((char*)this, 0);
                PlayerCamera_SetSittingRotation((char*)cam, lerpHeading - sub);
                Actor_SetLooking(this, lerpLooking);
            } else {
                bool ok = state && (state->id >= 9u);
                if (ok) {
                    float pair[2] = {lerpHeading - camVal, 0.0f};
                    PlayerCamera_ModFreeRotation(cam, pair);
                }
            }
        }
    }

    TESObjectWEAP* weap = this->GetCurrentWeapon(0);
    if (weap && ((weap->weaponData.animationType - 7) & 0xfd) == 0 && Actor_IsAttacking_cb920((char*)this)) {
        float val170 = 0.0f;
        if (*(unsigned char*)&(*(PlayerCamera**)&PlayerCamera_pInstance)->bowZoomedIn) {
            float* pVal = (float*)weap->weaponData.rangedData;
            val170 = pVal ? *pVal : *(float*)&g_TESFile_LoadDNAMData_float_4;
            BGSEntryPoint_HandleEntryPoint(0x14, (Obj*)this, (char*)weap, &val170);
        }
        FixedStrings* g = FixedStrings_GetSingleton();
        IAnimationGraphManagerHolder_SetGraphVariable(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)), &g->bowZoom, val170);
    }

    SubtitleManager_UpdateSubtitles(SubtitleManager_pInstance);
    if (ref60) {
        if (_InterlockedExchangeAdd((volatile long*)&((bhkRagdollPenetrationUtil*)ref60)->_refCount, -1) == 1) {
            ((PolymorphicObject*)ref60)->DeletingDtor(1);
        }
    }

    if (AIProcess_GetFadeState((long long)this->currentProcess) &&
        AIProcess_FadeUpdate((long long)this->currentProcess, this, 0.0f)) {
        if (this->grabSpringsSize) {
            this->DestroyMouseSprings();
        }
        this->Update_14067a7e0(deltaTime);
        PlayerCharacter_UpdateCamera((char*)this);
        return;
    }

    bool is3d = Actor_IsOnFlyingMount(this);
    if ((*(unsigned char*)&this->playerFlags.aiControlledFromPos & 0xe) == 0 &&
        !((unsigned char (*)(char*, int))(*(const PlayerCharacter_vtbl**)(this))->IsDead)((char*)this, 0)) {
        Actor* player = (Actor*)g_pPlayer;
        if (*(long long*)&player->currentProcess->currentPackage.package) {
            AIProcess_ClearCurrentPackage((char*)this->currentProcess, (long long)player);  // retail 0x140745cba: rdx = ((long long)player) (still live)
        }
        if (AIProcess_GetRunOncePackage((long long)this->currentProcess)) {
            this->currentProcess->ClearRunOncePackage((Actor*)g_pPlayer);
        }
        bool f5250 = AIProcess_GetGreetingFlag((char*)this->currentProcess) != 0;
        AIProcess* proc = this->currentProcess;
        if (f5250) {
            proc->ProcessGreet(this, 0, 0, 0, 0, 1, 0);
            this->UpdateVoiceTimer(0);
            ((void (*)(char*))(*(const PlayerCharacter_vtbl**)(this))->UpdateSoundCallBack)((char*)this);
        } else if (AIProcess_GetGreetingsQueued((char*)proc)) {
            AIProcess_PlayQueuedGreeting((long long)this->currentProcess, g_pPlayer);
            ((void (*)(char*))(*(const PlayerCharacter_vtbl**)(this))->UpdateSoundCallBack)((char*)this);
            this->UpdateVoiceTimer(0);
        } else {
            this->boolBits &= ~0x1000000u;
        }

        this->currentProcess->UpdateDetection(this);
        unsigned char greetFlags = *(unsigned char*)&this->playerFlags.greetingPlayer;
        if (greetFlags & 0x40) {
            float t90c = appTimer_2 + this->greetTimer;
            this->greetTimer = t90c;
            if (t90c > kFloat_5_copy2) {
                *(unsigned char*)&this->playerFlags.greetingPlayer = greetFlags & 0xbf;
                *(int32_t*)&this->greetTimer = 0;
            }
        }

        float posX = this->data.location.x;
        float posY = this->data.location.y;
        float posZ = this->data.location.z;

        if ((int)this->grabType == 1 && this->grabSpringsSize != 0) {
            this->UpdateMouseSprings();
        }
        PlayerCharacter_HavokActivateDroppedReference(this);

        if (*(unsigned char*)&(*(PlayerCamera**)&PlayerCamera_pInstance)->bowZoomedIn) {
            MagicTarget* mt = &static_cast<MagicTarget&>(*this);
            if (!mt->IsInvulnerable()) {
                ActorValueOwner* av = &static_cast<ActorValueOwner&>(*this);
                float oldAv = av->GetActorValue(0x1a);
                float val180 = fBowZoomStaminaDrainMult;
                BGSEntryPoint_HandleEntryPoint(0x1b, (Obj*)this, (char*)weap, &val180);
                float delta = (kFloat_Neg1 / BSTimer_fGlobalTimeMultiplierTarget) * deltaTime * val180;
                av->ModActorValue(2, 0x1a, delta);
                if (oldAv > 0.0f && av->GetActorValue(0x1a) <= 0.0f) {
                    AIProcess_SetRegenDelay((long long)this->currentProcess, 0x1a, fBowZoomStaminaRegenDelay);
                    HUDMenu_FlashMeter(0x1a);
                    this->actorState2.weaponState &= ~0x100u;
                }
            }
        }

        if ((this->boolFlags & 0x1000) == 0 && ExtraDataList_GetTrespassPackage(&this->extraList)) {
            ExtraDataList_RemoveTrespassPackage((char*)&this->extraList);
        }
        AIProcess_UpdateKnockState((long long)this->currentProcess, this);
        if (*(unsigned char*)&this->playerFlags.greetingPlayer & 4) {
            this->PlayerSleep();
        }

        if (TES_bCollisionDisable || bDisablePlayerCollision_HAVOK) {
            if ((this->formFlags & 0x10) == 0) {
                bhkCharacterController* charController = (bhkCharacterController*)Actor_GetCharController((char*)this);
                if (charController) {
                    float scale = kFloat_0p0142875;
                    float scaledPos[4] = {
                        this->data.location.x * scale,
                        this->data.location.y * scale,
                        this->data.location.z * scale,
                        0.0f};
                    ((void (*)(char*, float*, bool, int))(*(bhkCharacterController_vtbl**)(charController))->SetPositionImpl)((char*)charController, scaledPos, true, 0);
                    charController->SetLinearVelocityImpl(kVec4_Zero_copy2);
                }
                TESForm_SetFlag0x10((char*)this, true);
            }
            float newPos[4];
            newPos[0] = posX;
            newPos[1] = posY;
            newPos[2] = posZ + (this->data.location.z - posZ) * deltaTime;
            (*(const PlayerCharacter_vtbl**)(this))->SetPosition(this, newPos, true);
        } else {
            TESForm_SetFlag0x10((char*)this, false);
        }

        this->Update_14067a7e0(deltaTime);

        if (bBorderRegionsEnabled_General && !*(unsigned char*)&(g_tes)->runningCellTests && !*(unsigned char*)&(g_tes)->runningCellTests2) {
            bool do8650 = false;
            if (!Actor_IsOnFlyingMount(this)) {
                TESWorldSpace* p2f3;
                if (*(unsigned char*)&PlayerRegionState_pInstance->isCellWithinBorder ||
                    !this->GetWorldSpace() ||
                    (p2f3 = this->GetWorldSpace(), !TESWorldSpace_TestFlagsBit2((char*)p2f3))) {
                    do8650 = true;
                }
            }
            Struct_140745200_mount* mount = nullptr;
            if (!do8650) {
                float* srcPos = this->GetMount((char**)&mount) ? (float*)&mount->position : (float*)&this->data.location;
                float copyPos[3] = {srcPos[0], srcPos[1], srcPos[2]};
                if (PlayerRegionState_TestPointInRegions(PlayerRegionState_pInstance, copyPos)) {
                    do8650 = true;
                }
            }
            if (do8650) {
                PlayerCharacter_SetLastKnownGoodPosition((char*)this);
            } else {
                unsigned int mFlags = mount ? (mount->stateFlags & 0x1c0000) : 0;
                if (!mount || mFlags == 0 || mFlags == 0x140000) {
                    SendHUDMessage_ShowHUDMessage(sPlayerLeavingBorderRegion, nullptr, true);
                    this->ReturnToLastKnownGoodPosition(false);
                }
            }
            ReleaseRef20((char*)mount);
        }

        PlayerCharacter_UpdateCamera((char*)this);
        if (!is3d || bAllowDragonFlightLocationDiscovery_GamePlay) {
            this->UpdateNearbyMapMarkers();
        }

        if (bPreloadLinkedInteriors_General) {
            Struct_140745200_mgr* mgr = (Struct_140745200_mgr*)pLoadedReferenceCollection;
            unsigned int count = mgr->capacity - mgr->freeCount;
            if (count) {
                ScrapArray_140745200 arr1 = {};
                BSTArrayBase_ctor((char*)&arr1.size);
                BSTArrayAllocatorFunctorImage func1 = {vtbl_1417efb40, &arr1};
                BSTArrayBase_InitialReserve(&arr1.size, (void***)&func1, count, 8);
                func1.vtbl = vtbl_1417e1408;
                ScrapArray_140745200* pArr1 = &arr1;
                PlayerCharacter_CollectFlaggedRefsSortedByDistance(&mgr->handleSet, &pArr1);

                unsigned int n = arr1.size;
                unsigned int lim = GetSetting_uInterior_Cell_Buffer_General(g_tes);
                if (lim < n) n = lim;
                unsigned int cap = n;
                unsigned int idx0 = 0;
                if (n) {
                    ScrapArray_140745200 arr2 = {};
                    BSTArrayBase_ctor((char*)&arr2.size);
                    BSTArrayAllocatorFunctorImage func2 = {vtbl_1417efb40, &arr2};
                    BSTArrayBase_InitialReserve(&arr2.size, (void***)&func2, n, 8);
                    func2.vtbl = vtbl_1417e1408;
                    void* ctx[3] = {&arr2, &idx0, &cap};
                    sub_1407651c0(&arr1, ctx);
                    if (arr2.data) {
                        BSScrapArrayAllocator_Deallocate(&arr2);
                        arr2.size = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&arr2.size);
                }
                if (arr1.data) {
                    BSScrapArrayAllocator_Deallocate(&arr1);
                    arr1.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&arr1.size);
            }
        }

        TESObjectCELL* unk60 = (TESObjectCELL*)(*(long long*)&this->parentCell);
        if (unk60) {
            unk60->TestObjectAgainstMultibounds(this, 1, 0);
        }
        ShadowSceneNode* d68b0 = g_pMainShadowSceneNode;
        NiAVObject* root = (*(const PlayerCharacter_vtbl**)(this))->Get3D2(this);
        ShadowSceneNode_UpdateQueuedObjectLightingStart((long long*)root, d68b0, 1, 1);

        if (AIProcess_GetMuzzleFlash((long long)this->currentProcess)) {
            ReferenceEffectLightAttachment* muzzleFlash = (ReferenceEffectLightAttachment*)AIProcess_GetMuzzleFlash((long long)this->currentProcess);
            MuzzleFlash_Update(muzzleFlash, deltaTime, (char*)this);
        }
        TESObjectCELL_UpdateSeenDataForPlayerLoc((float*)&this->data.location, (long long)this->parentCell);
        if (this->currentProcess) {
            AIProcess_CheckForExpiredDetectionEvent((long long)this->currentProcess);
        }

        unsigned int mode = (this->actorState1.lifeState >> 28) - 1;
        if (mode <= 3) {
            if (g_PlayerCharacter_Update_float < one) {
                g_PlayerCharacter_Update_float = 1.0f;
                char* anim = (char*)(*(const PlayerCharacter_vtbl**)(this))->GetFaceGenAnimationData(this);
                if (anim) {
                    ((BSFaceGenAnimationData*)anim)->SetExpressionOverride(0xf, one);
                }
            }
        } else {
            if (g_PlayerCharacter_Update_float > 0.0f) {
                g_PlayerCharacter_Update_float = 0.0f;
                BSFaceGenAnimationData* anim = (*(const PlayerCharacter_vtbl**)(this))->GetFaceGenAnimationData(this);
                if (anim) {
                    anim->Reset(kFloat_0p5_copy3, 1, 0, 0, 0);
                }
            }
        }

        if (this->IsTargetable()) {
            PlayerCharacter_ShowStealthMeter((Obj*)this, deltaTime);
        }
        if (*(unsigned char*)&this->playerFlags.goToJailQueued & 2) {
            this->UpdateCrosshairs();
            *(unsigned char*)&this->playerFlags.goToJailQueued &= ~2u;
        }

        if (!TESDataHandler_GetClearingData(g_pTESDataHandler) && ((Struct_140745200_DAT_14219e5c0*)UI_pInstance)->numPausesGame == 0) {
            float encumberedElapsed = appTimer_2 + this->encumberedTimer;
            this->encumberedTimer = encumberedElapsed;
            if (encumberedElapsed >= fEncumberedReminderTimer_General) {
                *(int*)&this->encumberedTimer = 0;
                if (this->IsOverEncumbered()) {
                    SendHUDMessage_ShowHUDMessage(sOverEncumbered, nullptr, true);
                    *(int*)&this->encumberedTimer = 0;
                }
            }
        }

        TESCameraState* camState = (*(PlayerCamera**)&PlayerCamera_pInstance)->currentState;
        if (camState && camState->id >= 9u) {
            ((void (*)(char*, float))(*(const PlayerCharacter_vtbl**)(this))->ProcessTracking)((char*)this, deltaTime);
            ((void (*)(char*, float))(*(const PlayerCharacter_vtbl**)(this))->ProcessEmotions)((char*)this, deltaTime);
        }

        float yieldRemaining = this->yieldTimer;
        if (yieldRemaining > 0.0f) {
            float diff = yieldRemaining - deltaTime;
            this->yieldTimer = diff > 0.0f ? diff : 0.0f;
        }

        if (this->currentProcess) {
            float mult = VATS_GetPlayerUpdateMult(VATS_pInstance) * appTimer_2;
            this->currentProcess->UpdateAnimationTimers(this, mult);
        }

        float safetyRemaining = this->drawSheatheSafetyTimer;
        if (safetyRemaining > 0.0f) {
            float mult = VATS_GetPlayerUpdateMult(VATS_pInstance) * appTimer_2;
            safetyRemaining -= mult;
            this->drawSheatheSafetyTimer = safetyRemaining;
            if (safetyRemaining <= 0.0f) {
                this->actorState2.weaponState &= ~0x80u;
                this->actorState2.weaponState |= 0x60u;
                BGSKeyword* act = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x51);
                ActionInput_140745200 actData;
                ActionInput_ctor(&actData, 1, this, act, 0);
                ActionOutput_ctor((Obj*)actData.str28);
                actData.field58 = 0;
                actData.vftable = vtbl_1418058f8;
                if (!TESActionData_Process((char*)&actData)) {
                    ActorState* subC0 = &static_cast<ActorState&>(*this);
                    ((void (*)(char*, int))(*(const ActorState_vtbl**)subC0)->SetWeaponMagicDrawn)((char*)subC0, 0);
                }
                *(unsigned int*)&this->drawSheatheSafetyTimer = 0xff7fffffu;
                actData.vftable = vtbl_1418058c0;
                BSFixedString_Release((clib::BSFixedString*)actData.str30);
                BSFixedString_Release((clib::BSFixedString*)actData.str28);
                ActionInput_dtor_f3900(&actData);
            }
        }

        this->UpdateControllerSprint();
        InventoryEntryData* primaryEquipped = (InventoryEntryData*)sub_140720700((long long)this->currentProcess);
        InventoryEntryData* secondaryEquipped = (InventoryEntryData*)sub_140720720((long long)this->currentProcess);
        bool diffEq = (primaryEquipped != secondaryEquipped);
        float secondaryCharge = this->CalculateEquippedEnchantedItemCharge(secondaryEquipped, 1);
        float primaryCharge = this->CalculateEquippedEnchantedItemCharge(primaryEquipped, 0);
        sub_1409381c0(primaryCharge, secondaryCharge, g_PlayerCharacter_flag_5, diffEq);
        g_PlayerCharacter_flag_5 = 0;
    } else {
        this->UpdateWhenAIControlledOrDead(deltaTime);
    }

    if (is3d) {
        PlayerCharacter_UpdatePlayerActions(deltaTime);
    }
}

namespace player_models {

// NiAVObject::flags; src: COMMONLIB
enum : unsigned int { kHidden = 1 << 0,
                      kTopFadeNode = 1 << 14,
                      kIgnoreFade = 1 << 15,
                      kNoDismemberValidity = 1 << 21 };

struct ModelPointer {
    NiAVObject* p;
    __forceinline ModelPointer() : p(nullptr) {}
    __forceinline ~ModelPointer() {
        if (p)
            refs::Release((NiRefObject*)p);
    }
};

struct AnimationPointer {
    BSAnimationGraphManager* p;
    __forceinline AnimationPointer() : p(nullptr) {}
    __forceinline ~AnimationPointer() {
        struct Counted : PolymorphicObject {
            volatile long refCount;
        };
        Counted* const counted = (Counted*)p;
        if (counted && _InterlockedExchangeAdd(&counted->refCount, -1) == 1)
            counted->DeletingDtor(1);
    }
};

__forceinline unsigned char& ViewFlags(PlayerCharacter* player) { return *(unsigned char*)&player->playerFlags.attemptedYieldInCurrentCombat; }
__forceinline bool IsInThirdPerson(PlayerCharacter* player) { return (ViewFlags(player) & 1) != 0; }
__forceinline void SetInThirdPerson(PlayerCharacter* player, bool isIn) { ViewFlags(player) = (ViewFlags(player) & ~1) | (isIn ? 1 : 0); }

__forceinline void SetFlag(NiAVObject* object, unsigned int flag, bool isSet) {
    if (isSet)
        object->flags |= flag;
    else
        object->flags &= ~flag;
}

// The settings hold the form IDs of the two markers without the number of the plugin: takes it from another form of that plugin.
__forceinline void CompleteDragonMarkerIDs() {
    const unsigned int kPluginMask = 0xFF000000;
    const int kFormOfPlugin = 352;  // number of a default object
    const unsigned int orbit = iDragonOrbitMarkerReference;
    const unsigned int patrol = iDragonPatrolMarkerReference;
    if (orbit & kPluginMask && patrol & kPluginMask)
        return;
    const TESForm* const form = BGSDefaultObjectManager_GetDefaultObject(kFormOfPlugin);
    if (!form)
        return;
    if (!(orbit & kPluginMask))
        iDragonOrbitMarkerReference = orbit | (form->formID & kPluginMask);
    if (!(patrol & kPluginMask))
        iDragonPatrolMarkerReference = patrol | (form->formID & kPluginMask);
}

__forceinline void LoadArms(ModelPointer& arms) {
    struct {
        unsigned int unk0, unk4, flags, unkC;
    } arguments;  // BSModelDB::DBTraits::ArgsType
    arguments.unk0 = 3;
    arguments.unk4 = 3;
    arguments.flags = 0x1010001;
    BSModelDB_Demand_c92c0(sFirstPersonSkeleton, (char**)&arms.p, &arguments);
    arms.p->flags |= kNoDismemberValidity;
    arms.p->flags |= kIgnoreFade;
}

__forceinline void FindRootBone(PlayerCharacter* player) {
    const auto findBone = [player](clib::BSFixedString FixedStrings::* name) {
        NiAVObject* const model = (NiAVObject*)player->firstPerson3D;
        return (void*)model->GetObjectByName(&(FixedStrings_GetSingleton()->*name));
    };
    void*& bone = g_PlayerCharacter_ptr;
    bone = findBone(&FixedStrings::npc);
    sub_1408f8e30(*(char**)&PlayerCamera_pInstance, (long long)player->firstPerson3D);
    if (!bone)
        bone = findBone(&FixedStrings::npcRoot);
    if (!bone)
        Warning_4c670("Missing '%s' on '%s'.", *(void**)&FixedStrings_GetSingleton()->npc, sFirstPersonSkeleton);
}

__forceinline BipedAnim* NewBiped(PlayerCharacter* player, NiAVObject* root) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* const memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(BipedAnim), 0, false);
    return memory ? (BipedAnim*)BipedAnim_ctor((char*)memory, (long long)player, root) : nullptr;
}

__forceinline void SetFirstPersonBiped(PlayerCharacter* player, BipedAnim* biped) {
    BipedAnim* const old = player->largeBiped;
    if (biped == old)
        return;
    if (biped)
        _InterlockedIncrement((volatile long*)&biped->_refCount);
    player->largeBiped = biped;
    if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
        BipedAnim_dtor((char*)old);
        operator_delete_sized(old, sizeof(BipedAnim));
    }
}

// Two graphs: the first one moves the whole body, the second one the arms.
__forceinline bool UsesOtherView(const BSAnimationGraphManager* animations, bool isInThirdPerson) {
    const unsigned int wanted = isInThirdPerson ? 0 : 1;
    return animations->graphs.size == 2 && animations->activeGraph != wanted;
}

__forceinline void SetUpArms(PlayerCharacter* player) {
    BSFadeNode* const model = ((NiObject*)player->firstPerson3D)->AsFadeNode();
    if (!model)
        return;
    const unsigned char kUnk10 = 1 << 4;
    model->flags02 |= kUnk10;
    BSShaderProperty_SetFadeNodeRecurse(player->firstPerson3D, model);
    model->userData = player;
    model->canStippleFade = 0;
}

__forceinline void SetUpCollision(PlayerCharacter* player, NiAVObject* body) {
    const int kPlayerGroup = 9;
    char* const camera = *(char**)&PlayerCamera_pInstance;
    bhkCharacterController* const controller = (bhkCharacterController*)Actor_GetCharController((char*)player);
    if (!controller) {
        PlayerCharacter_ClearHeldPointerPair(camera);
        return;
    }
    controller->priority = 0;
    player->SetAvoidanceDisabled(true);
    controller->SetCollisionGroup(kPlayerGroup);
    PlayerCamera_InitCameraCaster(camera, kPlayerGroup);
    bhkWorld* const world = controller->GetWorldImpl();
    if (!world)
        return;
    unsigned int filter;
    controller->GetCollisionFilterInfo(&filter);
    const unsigned int group = filter >> 16;
    typedef void (*SetGroupMethod)(bhkWorld*, NiAVObject*, bool, void*, unsigned int, bool);
    ((SetGroupMethod)(*(const bhkWorld_vtbl* const*)world)->AddObjects)(world, body, true, nullptr, group, false);
}

__forceinline void SetAlwaysVisible(BSFadeNode* model) {
    if (!model)
        return;
    model->currentFade = 1.0f;
    model->flags |= kIgnoreFade | kTopFadeNode;
}

}  // namespace player_models

// sub_140747560  name: PlayerCharacter::Load3D  // src: COMMONLIB (vtable slot 0x6a: NiAVObject* Load3D(bool a_arg1) override)
// Builds the player's two models: the arms that they see themselves in the first person, and the whole body that all others have too.
// locals: src: GUESS (confidence: high) (named from their use)
NiAVObject* PlayerCharacter::Load3D(char abBackgroundLoading /* name src: FO4_PDB */) {
    SKD_FN(140747560);
    using namespace player_models;
    const TagScope tag(0x69);
    CompleteDragonMarkerIDs();
    ModelPointer arms;
    LoadArms(arms);
    const bool isInThirdPerson = IsInThirdPerson(this);
    SetFlag(arms.p, kHidden, isInThirdPerson);
    refs::Assign((NiRefObject*&)this->firstPerson3D, (NiRefObject*)arms.p);
    ((NiObject*)arms.p)->AsFadeNode()->currentFade = 1.0f;
    FindRootBone(this);
    struct {
        float time;
        unsigned int flags;
    } update = {0.0f, 0};
    NiAVObject_Update((void**)arms.p, &update);
    *(clib::NiMatrix3*)&arms.p->local.rotate = *(const clib::NiMatrix3*)NiMatrix3_IDENTITY;  // not turned
    if (const NiAVObject* const eyes = this->firstPerson3D->GetObjectByName(&FixedStrings_GetSingleton()->camera1st)) this->eyeHeight = eyes->local.translate.z;
    SetFirstPersonBiped(this, NewBiped(this, arms.p));

    SetInThirdPerson(this, true);  // what follows is for the whole body
    NiAVObject* const body = (NiAVObject*)this->Actor::Load3D(abBackgroundLoading);
    SetInThirdPerson(this, isInThirdPerson);
    {
        AnimationPointer animations;
        IAnimationGraphManagerHolder* const holder = static_cast<IAnimationGraphManagerHolder*>(this);
        if (holder->GetAnimationGraphManagerImpl(&animations.p) && UsesOtherView(animations.p, isInThirdPerson)) this->SwitchBehaviorGraph();
        if (body) {
            if (!isInThirdPerson) body->flags |= kHidden;
            PlayerCamera_Init3rdPersonCamera3D(*(__int64*)&PlayerCamera_pInstance, (__int64)body);
        }
        this->PreloadPermanentMagic();
        AIProcess_ClearAll3DUpdateFlags((char*)this->currentProcess);
        Actor_InitLightingPropertyPtr(this, (char*)arms.p);
        SetUpArms(this);
        this->InitHavok();
        SetUpCollision(this, body);
        if (NiNode* const model = TESObjectREFR_Get3D2(this)) SetAlwaysVisible(((NiObject*)model)->AsFadeNode());
        BSFadeNode* const armsModel = (BSFadeNode*)this->firstPerson3D;
        SetupPlayerAudioOverrides(armsModel, (BSFadeNode*)TESObjectREFR_Get3D2(this));
    }
    return body;
}

namespace player_cell {

struct Reference {
    TESObjectREFR* p;
    __forceinline Reference() : p(nullptr) {}
    __forceinline explicit Reference(TESObjectREFR* reference) : p(reference) {
        _InterlockedIncrement((volatile long*)&static_cast<BSHandleRefObject*>(reference)->_refCount);
    }
    __forceinline ~Reference() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

struct CellEvent {  // BGSActorCellEvent; src: COMMONLIB (the names)
    enum : unsigned int { kEnter = 0,
                          kLeave = 1 };
    unsigned int actor;  // handle
    unsigned int cellID;
    unsigned int flags;
};

struct LocationEvent {  // TESActorLocationChangeEvent; src: COMMONLIB (the names)
    Reference actor;
    BGSLocation* oldLocation;
    BGSLocation* newLocation;
};

__forceinline void TellCell(PlayerCharacter* player, const TESObjectCELL* cell, unsigned int flags) {
    const unsigned int kRefCountMask = 0x3FF;
    CellEvent event;
    if (player->_refCount & kRefCountMask)
        BSPointerHandleManager_GetHandle(&event.actor, player);
    else
        event.actor = BSUntypedPointerHandle_16_10_hNull;  // no handle
    event.cellID = cell->formID;
    event.flags = flags;
    BSTEventSource_SendEvent_6b190((char*)&player->sinks, &event);
}

__forceinline void ChangeLocation(PlayerCharacter* player, BGSLocation* location) {
    char storyEvent[32];
    BGSChangeLocationEvent_ctor(storyEvent, player, (BGSLocation*)player->currentLocation, location);
    ((BGSStoryEventManager*)BGSStoryEventManager_func())->AddEvent_Impl(BGSChangeLocationEvent_uiIndex, storyEvent);
    {
        const Reference held(player);
        BGSLocation* const old = (BGSLocation*)player->currentLocation;
        char* const listeners = (char*)ScriptEventSourceHolder::GetSingleton() + 0x108;
        LocationEvent event = {Reference(player), old, location};
        BSTEventSource_SendEvent_fabd0(listeners, &event);
    }
    *(BGSLocation**)&player->currentLocation = location;
}

// An object of the player's own that hangs in the model of the cell
__forceinline void MoveObject(PlayerCharacter* player, TESObjectCELL* cell) {
    if (!player->cellAttachedModel)
        return;
    NiNode* const model = (NiNode*)TESObjectCELL_Get3D(cell);
    NiNode* const second = model && model->children.size > 1 ? ((NiNode**)model->children.data)[1] : nullptr;
    second->AttachChild((NiAVObject*)player->cellAttachedModel, true);
}

__forceinline void RemoveObject(PlayerCharacter* player) {
    NiAVObject* const object = (NiAVObject*)player->cellAttachedModel;
    if (!object)
        return;
    if (object->parent)
        object->parent->DetachChild2(object);
    NiAVObject* const held = (NiAVObject*)player->cellAttachedModel;
    if (!held)
        return;
    player->cellAttachedModel = nullptr;
    refs::Release(static_cast<NiRefObject*>(held));
}

__forceinline bool IsOnFlyingMount(PlayerCharacter* player) {
    const unsigned int kFlyStateMask = 7 << 18, kPerching = 5 << 18;  // of actorState1; src: COMMONLIB (FLY_STATE)
    if (!player->IsOnMount())
        return false;
    Reference mount;
    player->GetMount((char**)&mount.p);
    if (!mount.p)
        return false;
    const unsigned int flyState = static_cast<Actor*>(mount.p)->actorState1.lifeState & kFlyStateMask;
    return flyState && flyState != kPerching;
}

__forceinline TESWorldSpace* WorldOf(const TESObjectCELL* cell) {
    const int kIsInterior = 1;
    return cell->cellFlags & kIsInterior ? nullptr : cell->worldSpace;
}

// The player is outside all regions that mark how far they may go.
__forceinline bool IsBeyondBorder(TESWorldSpace* world) {
    return bBorderRegionsEnabled_General && TESWorldSpace_TestFlagsBit2((char*)world) && !g_tes->runningCellTests &&
           !g_tes->runningCellTests2 &&
           !(*(Actor**)&g_pPlayer)->IsOnMount() && !PlayerRegionState_pInstance->isInBorderRegion;
}

// In another cell or world than where the player last stood within the border, or half a cell away from there
__forceinline bool IsFarFromLastGoodPlace(const PlayerCharacter* player, const TESObjectCELL* cell) {
    const int kCell = 0x3C, kWorldSpace = 0x47;  // src: COMMONLIB (FormType)
    if (const TESForm* const good = player->lastKnownGoodLocation) {
        const unsigned char type = good->formType;
        if (type == kCell && good != cell)
            return true;
        if (type == kWorldSpace && good != WorldOf(cell))
            return true;
    }
    const clib::NiPoint3& place = player->data.location;
    const clib::NiPoint3& goodPlace = player->lastKnownGoodPosition;
    const float x = place.x - goodPlace.x, y = place.y - goodPlace.y, z = place.z - goodPlace.z;
    const float kFar = kFloat_2048_copy2;  // 2048
    return (y * y + x * x + z * z) > kFar * kFar;
}

}  // namespace player_cell

// sub_140747d60  name: PlayerCharacter::SetParentCell  // src: COMMONLIB (vtable slot 0x98: void SetParentCell(TESObjectCELL* a_cell) override)
// The player has come into another cell, or into none. Tells everybody who wants to know, changes the place the quests know, and sets up what depends on it:
// the sound, the camera, the weather, the grass.
// locals: src: GUESS (confidence: high) (named from their use)
void PlayerCharacter::SetParentCell(TESObjectCELL* cell) {
    SKD_FN(140747d60);
    using namespace player_cell;
    TESObjectCELL* const last = this->parentCell;
    if (cell == last) return;
    if (last) TellCell(this, last, CellEvent::kLeave);
    if (cell) TellCell(this, cell, CellEvent::kEnter);
    ExtraDataList_SetMultiBoundRef((char*)&this->extraList, 0);
    if (cell) {
        BGSLocation* const place = cell->GetLocation();
        if ((BGSLocation*)this->currentLocation != place) ChangeLocation(this, place);
        MoveObject(this, cell);
    } else {
        RemoveObject(this);
    }
    this->Actor::SetParentCell(cell);
    if (!cell) return;

    if (bhkWorld* const physics = cell->GetbhkWorld()) *((bool*)physics->acousticSpaceListener + 0x18) = true;  // the walls have to be found again
    this->MoveHavok(false);
    PlayerCamera_EnsureRigidBody(*(void**)&PlayerCamera_pInstance);
    if (!IsOnFlyingMount(this)) ModelLoader_UpdateQueuedReferencePriorities(ModelLoader_pInstance, nullptr);
    TESWorldSpace* const world = WorldOf(cell);
    ((Sky*)Sky::GetInstance())->SetCurrentClimate(world ? (TESForm*)TESWorldSpace_GetClimate((char*)world) : nullptr, false);
    BGSGrassManager_SetEnabled(BGSGrassManager_pInstance, world && !sub_14030dde0((char*)world));
    PlayerCharacter_RefreshMapMarkerArray(this);
    if (world && IsBeyondBorder(world) && IsFarFromLastGoodPlace(this, cell)) {
        const unsigned char kUnk10 = 1 << 4;
        *(unsigned char*)&this->playerFlags.aiControlledFromPos |= kUnk10;
    }
}

// sub_1407481e0  name: PlayerCharacter::SetRefraction  // src: COMMONLIB (vtable slot 0xc3: virtual void SetRefraction(bool a_enable, float a_refraction))
// sub_1407481e0: conditional scale/apply on a vtable object plus this+0x70 sub-call (xmm2 = float param).
void PlayerCharacter::SetRefraction(bool enable /* src: GUESS (high) vtbl prototype a_enable */, float refraction /* src: GUESS (high) vtbl prototype a_refraction */) {
    SKD_FN(1407481e0);
    bool apply = enable;  // src: GUESS (medium) copy of enable flag, cleared below when strength is zero
    float effectiveRefraction = refraction;  // src: GUESS (medium) refraction value after the fallback lookup
    if (enable) {
        if (!(refraction > 0.0f)) {
            AIProcess* process = this->currentProcess;  // src: GUESS (medium) fallback source when refraction is unset
            if (process)
                effectiveRefraction = sub_1407270f0(process);
        }
    }
    if (apply && !(effectiveRefraction > 0.0f))
        apply = false;
    NiAVObject* first3D = this->Get3D1(true);  // src: GUESS (medium) first-person 3D node
    BSLightingShaderProperty_SetRefractionRecurse(first3D, apply, effectiveRefraction, true);
    NiAVObject* third3D = this->Get3D1(false);  // src: GUESS (medium) third-person 3D node
    BSLightingShaderProperty_SetRefractionRecurse(third3D, apply, effectiveRefraction, true);
    clib::ExtraDataList* subObject = &this->extraList;  // src: COMMONLIB (TESObjectREFR::extraList at +0x70)
    if (subObject)
        ExtraDataList_SetRefractionPropertyExtra(subObject, apply, refraction);
}

// sub_1407490c0  name: PlayerCharacter::ReparentWeapon  // src: LE_MAP (LE table ??_7Actor@@6BTESForm@@@ aligned with SE's: the slots before and after carry the same names on both sides; CommonLib: Unk_B4)
// sub_1407490c0: dispatches to sub_140668a00 or two sub_1406b2330 calls via vtable slot 0x378.
void PlayerCharacter::ReparentWeapon(TESObjectWEAP* targetData /* src: GUESS (low) */, bool updateFlag /* src: GUESS (low) */, bool notifyFlag /* src: GUESS (low) */) {
    SKD_FN(1407490c0);
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueReparentWeapon(TaskQueueInterface_pInstance, this, targetData, updateFlag, notifyFlag);
    } else {
        // Get3D1(false) and Get3D1(true) are the third- and first-person roots
        NiAVObject* thirdPersonRoot = this->Get3D1(false);  // src: GUESS (medium)
        Actor_ReparentWeaponHelper(this, targetData, updateFlag, thirdPersonRoot, notifyFlag);
        NiAVObject* firstPersonRoot = this->Get3D1(true);  // src: GUESS (medium)
        Actor_ReparentWeaponHelper(this, targetData, updateFlag, firstPersonRoot, notifyFlag);
    }
}

// sub_14074a530  name: PlayerCharacter::GetEyeVector  // src: COMMONLIB (vtable slot 0xc2: virtual void GetEyeVector(NiPoint3& a_origin, NiPoint3& a_direction, bool a_includeCameraOffset))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14074a530: aim/offset blend of a2 (3 floats), builds two transform vectors via virtual + callees, writes 3 floats to a3 and tail-calls sub_1402b6540.
void PlayerCharacter::GetEyeVector(float* origin /* src: GUESS (low) */, float* direction /* src: GUESS (low) */, bool includeCameraOffset /* src: GUESS (low) */) {
    SKD_FN(14074a530);
    (*(PlayerCamera**)&PlayerCamera_pInstance)->GetCameraPosition((unsigned*)origin);  // src: GUESS (low)
    if (includeCameraOffset) {
        bool hasState = false;  // src: GUESS (low)
        TESCameraState* state = (*(PlayerCamera**)&PlayerCamera_pInstance)->currentState;  // src: GUESS (medium)
        if (state)
            hasState = state->id >= 9u;
        if (hasState) {
            float offset[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
            ((float (*)(char*, char*, int))sub_1408f9030)((char*)(*(PlayerCamera**)&PlayerCamera_pInstance), (char*)offset, 0);
            float sumY = offset[1] + origin[1];  // src: GUESS (low)
            origin[0] = offset[0] + origin[0];
            float sumZ = offset[2] + origin[2];  // src: GUESS (low)
            origin[1] = sumY;
            origin[2] = sumZ;
        }
    }

    float heading = this->GetHeading(false);  // src: GUESS (medium)
    __m128 sinCos1 = sincosf_a8050(heading);  // src: GUESS (medium)  // retail +0xb6: sin = lane 0, cos = lane 1 (shufps xmm1,xmm0,1)
    float sinH = _mm_cvtss_f32(sinCos1);  // src: GUESS (medium)
    float rotA[9];  // src: GUESS (low)
    rotA[1] = sinH;
    {
        __m128 x = sinCos1;
        rotA[0] = _mm_cvtss_f32(_mm_shuffle_ps(x, x, 1));
    }
    rotA[2] = 0.0f;
    rotA[3] = -sinH;
    rotA[4] = rotA[0];
    _mm_storeu_ps(rotA + 5, *(const __m128*)kVec4_0_0_0_1);

    __m128 sinCos2 = sincosf_a8050(Actor_GetAngleX((char*)this));  // src: GUESS (low)  // retail +0x107
    float sinAngle2 = _mm_cvtss_f32(sinCos2);  // src: GUESS (low)
    float rotB[9];  // src: GUESS (low)
    _mm_storeu_ps(rotB, *(const __m128*)kVec4_1_0_0_0);
    {
        __m128 x = sinCos2;
        rotB[4] = _mm_cvtss_f32(_mm_shuffle_ps(x, x, 1));
    }
    rotB[5] = sinAngle2;
    rotB[6] = 0.0f;
    rotB[7] = -sinAngle2;
    rotB[8] = rotB[4];

    float product[12];  // src: GUESS (low)
    float* res = NiMatrix3_times(rotA, product, rotB);  // src: GUESS (low)
    __m128 packed = _mm_loadu_ps(res + 4);  // src: GUESS (low)
    float directionX = res[1];  // src: GUESS (low)
    direction[1] = _mm_cvtss_f32(packed);
    direction[2] = _mm_cvtss_f32(_mm_shuffle_ps(packed, packed, 0xFF));
    direction[0] = directionX;
    NiPoint3_Unitize(direction);  // src: GUESS (low)
}

// sub_14074c180  name: PlayerCharacter::PopulateGraphProjectsToLoad  // src: COMMONLIB (vtable slot 0x72: bool PopulateGraphProjectsToLoad(void) const override)
// Reconstructed sub_14074c180
char PlayerCharacter::PopulateGraphProjectsToLoad(BSFadeNode* fadeNode /* src: GUESS (medium) */, char* graphData__p /* src: GUESS (low) */) {
    clib::BSScrapArray<void>* graphData = (clib::BSScrapArray<void>*)graphData__p;
    SKD_FN(14074c180);
    Functor func;  // src: GUESS (medium)
    func.vptr = vtbl_1417efb40;
    func.alloc = graphData;
    BSTArrayBase_SetAllocSize(&graphData->size, &func.vptr, graphData->capacity, 2, 0x118);

    char loaded = this->Actor::PopulateGraphProjectsToLoad(fadeNode, (char*)graphData);  // src: GUESS (medium)

    struct {
        char buf[0x108];
        char* data;
        uint16_t len;
        uint16_t cap;
        uint32_t pad;
    } str;  // src: GUESS (medium)

    str.data = nullptr;
    *(uint32_t*)&str.len = 0;
    BSString_Assign_9ebc0(str.buf, strPlayerCharacterBehavior1stPGraph_Animation, 0);

    uint32_t length;  // src: GUESS (medium)
    if (str.len == 0xFFFF) {
        size_t i = -1;  // src: GUESS (low)
        do {
            ++i;
        } while (str.data[i] != 0);
        length = i;
    } else {
        length = str.len;
    }

    if (length == 0)
        return loaded;  // src: GUESS (low)

    func.vptr = vtbl_1417efb40;
    func.alloc = graphData;
    unsigned idx = BSTArrayBase_AddUninitialized(&graphData->size, (IAllocatorFunctor*)&func, graphData->capacity, 0x118);  // src: GUESS (medium)
    func.vptr = vtbl_1417e1408;

    if (idx != 0xFFFFFFFF) {
        Struct_14074c180_elem* elem = &((Struct_14074c180_elem*)graphData->data)[(size_t)idx];  // src: GUESS (medium)
        elem->unk108 = nullptr;
        elem->unk110 = 0;
        const char* src = str.data ? str.data : str_Empty_19;  // src: GUESS (medium)
        BSString_Assign_9ebc0((char*)elem, src, 0);
    }

    return 1;
}

// sub_14074cec0  name: PlayerCharacter::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14074cec0: PlayerCharacter::SaveGame-like -- serializes player state into the save buffer (retail asm)
void PlayerCharacter::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14074cec0);
    Character_SaveGame((__int64)this, (__int64)buf);

    uint8_t flag = (uint8_t)(char)this->playerFlags.attemptedYieldInCurrentCombat & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->sleepSeconds, 4u, 4u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.greetingPlayer >> 3) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.greetingPlayer >> 6) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->greetTimer, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->hoursToSleep, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->murder, 1u, 1u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->amountStolenSold, 4u, 4u, 0u);

    flag = (uint8_t)(char)this->playerFlags.greetingPlayer >> 7;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.greetingPlayer >> 5) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.aiControlledFromPos >> 6) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    flag = (uint8_t)(char)this->playerFlags.aiControlledFromPos >> 7;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    RefHandlePtr unk934Ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->playerMapMarker, &unk934Ref.p);

    const float* posPtr = unk934Ref.p ? (const float*)(unk934Ref.p + 0x54) : NiPoint3_ZERO;
    float pos[3];
    pos[0] = posPtr[0];
    pos[1] = posPtr[1];
    pos[2] = posPtr[2];

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->sitHeadingDelta, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, pos, 0xCu, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->eyeHeight, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->skillTrainingsThisLevel, 4u, 4u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.greetingPlayer >> 2) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->byCharGenFlag, 1u, 1u, 0u);

    Struct_14074cec0_arrBB0* arrBB0 = (Struct_14074cec0_arrBB0*)&this->bowDrawTimers;
    unsigned countBB0 = arrBB0 ? arrBB0->count : 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, countBB0, 0, 0);
    for (unsigned idx = 0; idx < countBB0; ++idx) {
        char* base = (arrBB0->capacityFlags < 0) ? (char*)&arrBB0->entries : arrBB0->entries;
        Struct_14074cec0_elem* elem = (Struct_14074cec0_elem*)(base + idx * 0x10);
        BGSSaveGameBuffer_SaveDataEndian(buf, elem, 4u, 4u, 0u);
        uint64_t elapsed = (uint64_t)GetTickCount() - elem->startTime;
        BGSSaveGameBuffer_SaveDataEndian(buf, &elapsed, 8u, 8u, 0u);
    }

    int val988 = *(int*)&this->totalPlayingTime;
    BGSSaveGameBuffer_SaveDataEndian(buf, &val988, 4u, 4u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.aiControlledFromPos >> 5) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->grabType, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->grabObjectWeight, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->grabDistance, 4u, 4u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.escaping >> 3) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.greetingPlayer >> 4) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->characterSeed, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->combatTimer, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->yieldTimer, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->numberofStealWarnings, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->stealWarningTimer, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->numberofPickpocketWarnings, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->pickPocketWarningTimer, 4u, 4u, 0u);
    AITimeStamp_SaveGame((float*)&this->warnToLeaveTimeStamp, buf);

    flag = ((uint8_t)(char)this->playerFlags.greetingPlayer >> 1) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    flag = ((uint8_t)(char)this->playerFlags.escaping >> 4) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->vampireFeedDetection, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->openCloseActivateTimer, 4u, 4u, 0u);

    for (int k = 0; k < 7; ++k) {
        BGSSaveGameBuffer_SaveDataEndian(buf, &((unsigned int*)this->crimeCounts)[k], 4u, 4u, 0u);
    }

    sub_14078e660((const void**)this->skills, buf);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->cachedVelocity, 0xCu, 4u, 0u);
    AITimeStamp_SaveGame((float*)&this->cachedVelocityTimeStamp, buf);

    char* arr520 = (char*)&this->velocityArray;
    unsigned count520 = arr520 ? (*(clib::BSTArray<uint32_t>*)(&this->velocityArray.capacity)).capacity : 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count520, 0, 0);
    for (unsigned idx = 0; idx < count520; ++idx) {
        float* elem = (float*)(*(char**)arr520 + idx * 0x10);
        BGSSaveGameBuffer_SaveDataEndian(buf, elem, 0xCu, 4u, 0u);
        AITimeStamp_SaveGame(elem + 3, buf);
    }

    TESWorldSpace* cellOrWorld = nullptr;
    if (unk934Ref.p) {
        cellOrWorld = ((TESObjectREFR*)unk934Ref.p)->GetWorldSpace();
        if (!cellOrWorld) {
            cellOrWorld = (TESWorldSpace*)((Struct_14074cec0_p*)unk934Ref.p)->parentCell;
        }
    }

    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->defaultClass, 0);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)cellOrWorld, 0);
    PlayerRegionState_SaveGame((char*)PlayerRegionState_pInstance, buf);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->closestConversation, 0);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->aiConversationRunning, 0);

    SaveRefHandle(buf, this->grabbedObject);
    SaveCellHandle(buf, this->autoAimActor);

    unsigned off1 = buf->StartVariableSizedValue();
    unsigned count1 = 0;
    for (int cur = this->mostRecentAction; cur > 0 && cur < 0xF;) {
        ++count1;
        BGSSaveGameBuffer_SaveDataEndian(buf, &cur, 4u, 4u, 0u);
        BGSSaveGameBuffer_SaveDataEndian(buf, ((char*)this) + (cur + 0xA9LL) * 0xC, 4u, 4u, 0u);
        SaveRefHandle(buf, *(unsigned*)(((char*)this) + cur * 0xCLL + 0x7F0));
        cur = *(int*)(((char*)this) + cur * 0xCLL + 0x7F4);
    }
    BGSSaveGameBuffer_WriteVariableSizedInt(buf, count1, off1, 0);

    unsigned count2 = 0;
    unsigned off2 = buf->StartVariableSizedValue();
    for (Struct_14074cec0_node* node = (Struct_14074cec0_node*)&this->questLog; node; node = node->next) {
        Struct_1403d0aa0* item = (Struct_1403d0aa0*)node->stageItem;
        if (item) {
            TESQuest* owner = (TESQuest*)item->unk18;
            uint16_t wval = TESQuest_GetStageIndexForStageItem(owner, (__int64)item);
            uint8_t bval = item->unk15;
            BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)owner, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &wval, 2u, 2u, 0u);
            BGSSaveGameBuffer_SaveDataEndian(buf, &bval, 1u, 1u, 0u);
            ++count2;
        }
    }
    BGSSaveGameBuffer_WriteVariableSizedInt(buf, count2, off2, 0);

    char* arr590 = (char*)&this->objectives;
    unsigned count590 = arr590 ? (*(clib::BSTScatterTable*)&this->objectives.capacity).pad08 : 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count590, 0, 0);
    for (unsigned idx = 0; idx < count590; ++idx) {
        BGSInstancedQuestObjective_SaveGame((int*)(*(char**)arr590 + idx * 0x10), (char*)buf);
    }

    CombatGroupRecord* ptr9E0 = (CombatGroupRecord*)this->combatGroup;
    int val9E0 = ptr9E0 ? ptr9E0->groupID : 0;
    BGSSaveGameBuffer_SaveDataEndian(buf, &val9E0, 4u, 4u, 0u);

    float firstGlobal = GetGlobal_58c30();
    float secondGlobal = GetGlobal_58c40();
    BGSSaveGameBuffer_SaveDataEndian(buf, &firstGlobal, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &secondGlobal, 4u, 4u, 0u);

    int outA = 0;
    int outB = 0;
    sub_140cefb80(ControlMap_pInstance, (char*)&outA, (char*)&outB);
    BGSSaveGameBuffer_SaveDataEndian(buf, &outA, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &outB, 4u, 4u, 0u);

    PlayerCamera_SaveGame((*(void**)&PlayerCamera_pInstance), buf);

    buf->SaveVariableSizedValue(this->crimeGoldMap.capacity - this->crimeGoldMap.free, 0, 0);
    {
        Struct_14074cec0_it* it = nullptr;
        char* end = nullptr;
        char* tbl = (char*)this->crimeGoldMap.entries;
        if (tbl) {
            end = tbl + 0x20ULL * this->crimeGoldMap.capacity;
            it = (Struct_14074cec0_it*)tbl;
            while ((char*)it < end && !it->next) {
                ++it;
            }
        }
        uint64_t key = (uint64_t)this;
        while (true) {
            char* curTbl = (char*)this->crimeGoldMap.entries;
            char* curEnd = curTbl ? (curTbl + 0x20ULL * this->crimeGoldMap.capacity) : nullptr;
            if ((char*)it == curEnd) {
                break;
            }
            uint32_t vals[4] = {0, 0, 0, 0};
            if (it) {
                key = *(uint64_t*)it;
                vals[0] = it->firstCount;
                vals[1] = it->secondCount;
                vals[2] = it->thirdCount;
                vals[3] = it->unk14;
            }
            BGSSaveGameBuffer_SaveFormID_39b00(buf, key, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &vals[0], 4u, 4u, 0u);
            BGSSaveGameBuffer_SaveDataEndian(buf, &vals[1], 4u, 4u, 0u);
            BGSSaveGameBuffer_SaveDataEndian(buf, &vals[2], 4u, 4u, 0u);
            BGSSaveGameBuffer_SaveDataEndian(buf, &vals[3], 4u, 4u, 0u);
            do {
                ++it;
            } while ((char*)it < end && !it->next);
        }
    }

    SaveCellHandle(buf, this->actorDoingPlayerCommand);

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->advanceSkill, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->advanceAction, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->advanceObject, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->telekinesisDistance, 4u, 4u, 0u);

    buf->SaveVariableSizedValue(this->stolenItemValueMap.capacity - this->stolenItemValueMap.free, 0, 0);
    {
        Struct_14074cec0_it* it = nullptr;
        char* end = nullptr;
        char* tbl = (char*)(*(clib::BSTScatterTable*)&this->stolenItemValueMap.entries).pad00;
        if (tbl) {
            end = tbl + 0x18ULL * this->stolenItemValueMap.capacity;
            it = (Struct_14074cec0_it*)tbl;
            while ((char*)it < end && !*(uint64_t*)&it->thirdCount) {
                it = (Struct_14074cec0_it*)((Struct_14074cec0_it_2*)it)->next;
            }
        }
        uint64_t key = (uint64_t)this;
        while (true) {
            char* curTbl = (char*)(*(clib::BSTScatterTable*)&this->stolenItemValueMap.entries).pad00;
            char* curEnd = curTbl ? (curTbl + 0x18ULL * this->stolenItemValueMap.capacity) : nullptr;
            if ((char*)it == curEnd) {
                break;
            }
            uint64_t val = 0;
            if (it) {
                key = *(uint64_t*)it;
                val = *(uint64_t*)&it->firstCount;
            }
            BGSSaveGameBuffer_SaveFormID_39b00(buf, key, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &val, 4u, 4u, 0u);
            BGSSaveGameBuffer_SaveDataEndian(buf, (char*)&val + 4, 4u, 4u, 0u);
            do {
                it = (Struct_14074cec0_it*)((Struct_14074cec0_it_2*)it)->next;
            } while ((char*)it < end && !*(uint64_t*)&it->thirdCount);
        }
    }

    char* arr4C0 = (char*)&this->addedPerks;
    unsigned count4C0 = arr4C0 ? (*(clib::BSTArray<BGSPerk*>*)(&this->addedPerks.capacity)).capacity : 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count4C0, 0, 0);
    for (unsigned idx = 0; idx < count4C0; ++idx) {
        char** base = *(char***)arr4C0;
        BGSSaveGameBuffer_SaveFormID_39b00(buf, *(unsigned long long*)base[idx], 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, base[idx] + 8, 1u, 1u, 0u);
    }

    char* arr4D8 = (char*)&this->perks;
    unsigned count4D8 = arr4D8 ? (*(clib::BSTArray<BGSPerk*>*)(&this->perks.capacity)).capacity : 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count4D8, 0, 0);
    for (unsigned idx = 0; idx < count4D8; ++idx) {
        unsigned long long* base = *(unsigned long long**)arr4D8;
        BGSSaveGameBuffer_SaveFormID_39b00(buf, base[idx], 0);
    }

    char* arr4F0 = (char*)&this->standingStonePerks;
    unsigned count4F0 = arr4F0 ? (*(clib::BSTArray<uint32_t>*)(&this->standingStonePerks.capacity)).capacity : 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count4F0, 0, 0);
    for (unsigned idx = 0; idx < count4F0; ++idx) {
        char* base = *(char**)arr4F0;
        BGSSaveGameBuffer_SaveFormID_39b00(buf, *(unsigned long long*)(base + idx * 0x10), 0);
        BGSSaveGameBuffer_SaveDataEndian(buf, base + idx * 0x10 + 8, 4u, 4u, 0u);
    }

    flag = ((uint8_t)(char)this->playerFlags.attemptedYieldInCurrentCombat >> 6) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &flag, 1u, 1u, 0u);

    uint8_t tagB18 = 0xFF;
    Struct_14074cec0* ptrB18 = (Struct_14074cec0*)this->resistArrestCrime;
    if (ptrB18) {
        tagB18 = ptrB18->crimeType;
        uint16_t resB18 = ProcessLists_GetCrimeIndex(ProcessLists_pInstance, ptrB18->crimeType, ptrB18);
        BGSSaveGameBuffer_SaveDataEndian(buf, &tagB18, 1u, 1u, 0u);
        BGSSaveGameBuffer_SaveDataEndian(buf, &resB18, 2u, 2u, 0u);
    } else {
        BGSSaveGameBuffer_SaveDataEndian(buf, &tagB18, 1u, 1u, 0u);
    }

    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->cachedWorldSpace, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->exteriorPosition, 0xCu, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->commandTimer, 4u, 4u, 0u);

    SaveCellHandle(buf, this->lastRiddenMount);
    SaveRefHandle(buf, (*(clib::BSTScatterTable*)&this->stolenItemValueMap.entries).pad08);
    SaveCellHandle(buf, this->lightTarget);

    sub_14073e7b0((char*)&this->tintMasks, (char*)buf, (char*)this);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->jailSentence, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->currentPrisonFaction, 0);

    buf->SaveVariableSizedValue(this->factionOwnerFriendsMap.capacity - this->factionOwnerFriendsMap.free, 0, 0);
    {
        Struct_14074cec0_it* it = nullptr;
        char* end = nullptr;
        char* tbl = (char*)this->factionOwnerFriendsMap.entries;
        if (tbl) {
            end = tbl + 0x18ULL * this->factionOwnerFriendsMap.capacity;
            it = (Struct_14074cec0_it*)tbl;
            while ((char*)it < end && !*(uint64_t*)&it->thirdCount) {
                it = (Struct_14074cec0_it*)((Struct_14074cec0_it_2*)it)->next;
            }
        }
        uint64_t key = (uint64_t)this;
        while (true) {
            char* curTbl = (char*)this->factionOwnerFriendsMap.entries;
            char* curEnd = curTbl ? (curTbl + 0x18ULL * this->factionOwnerFriendsMap.capacity) : nullptr;
            if ((char*)it == curEnd) {
                break;
            }
            uint64_t val = 0;
            if (it) {
                key = *(uint64_t*)it;
                val = *(uint64_t*)&it->firstCount;
            }
            BGSSaveGameBuffer_SaveFormID_39b00(buf, key, 0);
            for (int j = 0; j < 4; ++j) {
                BGSSaveGameBuffer_SaveDataEndian(buf, (char*)&val + j * 2, 2u, 2u, 0u);
            }
            do {
                it = (Struct_14074cec0_it*)((Struct_14074cec0_it_2*)it)->next;
            } while ((char*)it < end && !*(uint64_t*)&it->thirdCount);
        }
    }

    uint8_t isEscaping = ((uint8_t)(char)this->playerFlags.escaping >> 6) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &isEscaping, 1u, 1u, 0u);

    uint8_t isJailQueued = ((uint8_t)(char)this->playerFlags.goToJailQueued >> 2) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &isJailQueued, 1u, 1u, 0u);

    uint8_t isYieldAttempted = ((uint8_t)(char)this->playerFlags.attemptedYieldInCurrentCombat >> 1) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &isYieldAttempted, 1u, 1u, 0u);

    uint8_t b93 = ((uint8_t)(char)this->playerFlags.aiControlledFromPos >> 1) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b93, 1u, 1u, 0u);

    uint8_t b94 = ((uint8_t)(char)this->playerFlags.aiControlledFromPos >> 2) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b94, 1u, 1u, 0u);

    uint8_t b95 = ((uint8_t)(char)this->playerFlags.aiControlledFromPos >> 3) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b95, 1u, 1u, 0u);

    sub_1405c1650(buf, 0, 0, 0);

    for (int j = 0; j < 2; ++j) {
        BGSSaveGameBuffer_SaveFormID_39b00(buf, *(unsigned long long*)((char*)&this->lastOneHandItems[0] + j * 8), 0);
    }

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->perkCount, 1u, 1u, 0u);

    buf->SaveVariableSizedValue(this->currentSayOnceInfosMap.capacity - this->currentSayOnceInfosMap.free, 0, 0);
    {
        Struct_14074cec0_it* it = nullptr;
        char* end = nullptr;
        char* tbl = (char*)(*(clib::BSSimpleList<uint32_t>*)(&this->currentSayOnceInfosMap.allocPad)).next;
        if (tbl) {
            end = tbl + 0x18ULL * this->currentSayOnceInfosMap.capacity;
            it = (Struct_14074cec0_it*)tbl;
            while ((char*)it < end && !*(uint64_t*)&it->thirdCount) {
                it = (Struct_14074cec0_it*)((Struct_14074cec0_it_2*)it)->next;
            }
        }
        uint32_t key = (uint32_t)(uintptr_t)((char*)this);
        while (true) {
            char* curTbl = (char*)(*(clib::BSSimpleList<uint32_t>*)(&this->currentSayOnceInfosMap.allocPad)).next;
            char* curEnd = curTbl ? (curTbl + 0x18ULL * this->currentSayOnceInfosMap.capacity) : nullptr;
            if ((char*)it == curEnd) {
                break;
            }
            uint64_t val = 0;
            if (it) {
                key = *(uint32_t*)it;
                val = *(uint64_t*)it->mapValue;
            }
            BGSSaveGameBuffer_SaveFormID_39a80(buf, key, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &val, 4u, 4u, 0u);
            BGSSaveGameBuffer_SaveDataEndian(buf, (char*)&val + 4, 4u, 4u, 0u);
            do {
                it = (Struct_14074cec0_it*)((Struct_14074cec0_it_2*)it)->next;
            } while ((char*)it < end && !*(uint64_t*)&it->thirdCount);
        }
    }

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->powerAttackTimer, 4u, 4u, 0u);

    uint8_t b96 = ((uint8_t)(char)this->playerFlags.goToJailQueued >> 3) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b96, 1u, 1u, 0u);

    uint8_t b97 = ((uint8_t)(char)this->playerFlags.goToJailQueued >> 4) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b97, 1u, 1u, 0u);

    uint8_t b98 = ((uint8_t)(char)this->playerFlags.goToJailQueued >> 5) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b98, 1u, 1u, 0u);

    BGSSaveGameBuffer_SaveDataEndian(buf, &this->sunGazeTimer, 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->sunGazeImageSpaceModifier, 0);

    uint8_t b99 = ((uint8_t)(char)this->playerFlags.dragonRideTargetLocked >> 1) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b99, 1u, 1u, 0u);

    uint8_t hasPreTransformation = this->preTransformationData != nullptr;
    BGSSaveGameBuffer_SaveDataEndian(buf, &hasPreTransformation, 1u, 1u, 0u);

    if (this->preTransformationData) {
        for (int j = 0; j < 4; ++j) {
            BGSSaveGameBuffer_SaveFormID_39b00(buf, ((unsigned long long*)this->preTransformationData)[j], 0);
        }
        BGSSaveGameBuffer_SaveFormID_39b00(buf, ((Struct_14074cec0_preTransformationData*)this->preTransformationData)->savedForm, 0);
        for (int j = 0; j < 2; ++j) {
            BGSSaveGameBuffer_SaveFormID_39b00(buf, *(unsigned long long*)((char*)((Struct_14074cec0_preTransformationData*)this->preTransformationData)->savedForms + j * 8), 0);
        }
        BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)this->preTransformationData->unk20, 0);
    }

    BGSSaveGameBuffer_SaveDataEndian(buf, &g_PlayerCharacter_LoadGame_data, 4u, 4u, 0u);
    uint8_t loadFlagSecond = g_PlayerCharacter_LoadGame_flag_2;
    BGSSaveGameBuffer_SaveDataEndian(buf, &loadFlagSecond, 1u, 1u, 0u);
    uint8_t loadFlagFirst = g_PlayerCharacter_LoadGame_flag;
    BGSSaveGameBuffer_SaveDataEndian(buf, &loadFlagFirst, 1u, 1u, 0u);
    uint8_t loadFlagThird = g_PlayerCharacter_LoadGame_flag_3;
    BGSSaveGameBuffer_SaveDataEndian(buf, &loadFlagThird, 1u, 1u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &g_PlayerCharacter_ActivatePickRef_float, 4u, 4u, 0u);

    uint8_t b104 = ((uint8_t)(char)this->playerFlags.dragonRideTargetLocked >> 3) & 1;
    BGSSaveGameBuffer_SaveDataEndian(buf, &b104, 1u, 1u, 0u);
}

// sub_140750450  name: PlayerCharacter::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140750450: Actor post-load / state initialization routine
void PlayerCharacter::FinishLoadGame(BGSLoadFormBuffer* a2__p) {
    SKD_FN(140750450);
    BGSLoadFormBuffer* buffer = a2__p;
    ((void (*)(char*, char*))Character_FinishLoadGame)((char*)this, (char*)buffer);

    if ((buffer->changeFlags >> 4) & 1) {
        float v = (float)(this->refScale) * kFloat_0p01_copy3;
        this->SetScale(v);
    }

    if (this->Get3D1(true)) {
        Struct_140750450_gameGlobals* gameGlobals = (Struct_140750450_gameGlobals*)(*(char**)&PlayerCamera_pInstance);  // src: GUESS (low) global singleton read for comparisons
        unsigned char eq = (gameGlobals->currentState == gameGlobals->thirdPersonState);
        PlayerCharacter_Show1stPerson(this, eq);
    }

    PlayerCharacter_UpdateCamera((char*)this);

    {
        Struct_140750450_gameGlobals* gameGlobals = (Struct_140750450_gameGlobals*)(*(char**)&PlayerCamera_pInstance);  // src: GUESS (low) global singleton read for comparisons
        if (gameGlobals->currentState == gameGlobals->freeCameraState) {
            this->UpdateFreeCamera(0.0f, true);
        }
    }

    HandleRef ref1;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->grabbedObject, &ref1.p);
    if (ref1.p) {
        int st = this->grabType;
        if (st != 2) {
            ::PlayerCharacter_CreateMouseSpring((char*)this, ref1.p, st, this->grabDistance, false);
        }
    }

    if (!this->IsOnMount()) {
        PlayerCharacter_SetLastKnownGoodPosition((char*)this);
    }

    PlayerCharacter_RefreshMapMarkerArray(this);

    unsigned int count = (*(clib::BSTScatterTable*)&this->objectives.capacity).pad08;
    Struct_140750450_cur* cur = (Struct_140750450_cur*)(count ? (char*)(*(clib::BSTArray<void>*)&this->objectives).data : nullptr);
    while (true) {
        unsigned int n = (*(clib::BSTScatterTable*)&this->objectives.capacity).pad08;
        char* end = n ? ((char*)(*(clib::BSTArray<void>*)&this->objectives).data + ((size_t)n << 4)) : nullptr;
        if ((char*)cur == end)
            break;
        Struct_140750450_item* item = (Struct_140750450_item*)*(char**)cur;
        Struct_140750450_sub* sub = item->objective;
        if (sub->instanceState == cur->instanceState) {
            BGSInstancedQuestObjective_RefreshState((char*)cur);
            cur->instanceState = *(unsigned int*)(*(char**)(*(char**)cur + 8) + 0x50);
        }
        ++cur;
    }

    *(unsigned char*)&this->playerFlags.escaping |= 0x80;
    PlayerCharacter_UpdatePlayerCombat((char*)this, 0.0f);
    this->CheckTempModifiers();

    NiPtr_140750450 obj30;
    IAnimationGraphManagerHolder* unk38 = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (confidence: medium) (read off the code: unk38 -> IAnimationGraphManagerHolder)
    if (unk38->GetAnimationGraphManagerImpl(&obj30.p)) {
        if (((Struct_140750450_p*)obj30.p)->graphCount == 2) {
            unsigned int flag = (~(*(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat)) & 1;
            if (flag != ((Struct_140750450_p*)obj30.p)->activeGraph) {
                this->SwitchBehaviorGraph();
            }
        }
    }

    AIProcess_Set3DUpdateFlag((char*)this->currentProcess, (char*)1);
    float distanceValue = this->GetActorValuePercentage(0x18);  // src: GUESS (low) float from sub_140679a00
    UpdateHeartbeatSound(distanceValue);

    unsigned char bval = (bLowHealthIModEnabled_Display != 0 && distanceValue <= fPlayerHealthHeartbeatSlow) ? 1 : 0;
    if (bval != g_PlayerCharacter_flag_4) {
        g_PlayerCharacter_flag_4 = bval;
        if (bval) {
            fLowHealthIModTimer = kFloat_Neg1;
        }
    }

    unsigned int flagsCC = this->actorState2.weaponState;  // src: GUESS (low) flags word at 0xCC
    if ((unsigned char)(flagsCC & 0xE0) == 0x40 || (unsigned char)(flagsCC & 0xE0) == 0xA0) {
        this->drawSheatheSafetyTimer = fPlayerCharacterDrawSheatheTimeout_Animation;
    }

    if ((pSaveLoadGame->globalFlags >> 6) & 1) {
        HandleRef ref29;
        if (this->GetMount(&ref29.p)) {
            Actor_Dismount(this, 1);
            if (!Actor_DoesFly(ref29.p)) {
                HandleRef ref26;
                BGSLocation* node = this->GetCurrentLocation();
                if (node) {
                    unsigned int target = (BSUntypedPointerHandle_16_10_hNull);
                    while (node->horseLocMarker == target) {
                        node = node->parentLoc;
                        if (!node)
                            goto done_node;
                    }
                    unsigned int handleVal = node->horseLocMarker;  // src: GUESS (low) handle id from node
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleVal, &ref26.p);
                    if (ref26.p) {
                        Actor_MoveHorseToMarker((long long*)ref29.p, (void**)ref26.p);
                    }
                }
            done_node:;
            }
        }
    }

    TESObjectCELL* parentCellPtr = this->parentCell;  // src: GUESS (low) cell pointer for bhkWorld lookup
    bhkWorld* bhkWorldRes = parentCellPtr ? parentCellPtr->GetbhkWorld() : nullptr;  // src: GUESS (low)
    bhkWorld* cellBhkWorld = bhkWorldRes;  // src: GUESS (medium) bhkWorld passed by address below
    NiAVObject* root3D = this->Get3D1(false);  // src: GUESS (medium) 3D root from Get3D1
    SetCollisionOwnerRecursive(root3D, &cellBhkWorld);

    if (((Actor*)*(void**)&g_pPlayer)->IsOnMount()) {
        TESForm* markerRef = BGSDefaultObjectManager_GetDefaultObject(0x16A);  // src: GUESS (low) form 0x16A
        if (markerRef) {
            TESWorldSpace* otherNode = ((TESObjectREFR*)*(void**)&g_pPlayer)->GetWorldSpace();  // src: GUESS (low) worldspace-linked node
            int cmpResult = BGSListForm_GetItemIndex((char*)markerRef, (char*)otherNode);  // src: GUESS (high) signed compare result
            unsigned char flagVal = g_PlayerCharacter_FinishLoadGame_flag;  // src: GUESS (low) flag byte
            if (cmpResult >= 0)
                flagVal = 1;
            g_PlayerCharacter_FinishLoadGame_flag = flagVal;
        }
    }
}

// sub_1407553e0  name: PlayerCharacter::GetNumberOfFollowers  // src: LE_MAP (?GetNumberOfFollowers@PlayerCharacter@@QAEHXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407553e0 -- under scope-lock, walk the array at (DAT_143230778+0x70)->+0x10/0x20,
//   drop entries that fail sub_14069ff80(param_1); returns count kept. Releases refs (0x3ff).
unsigned long long PlayerCharacter::GetNumberOfFollowers() {
    SKD_FN(1407553e0);
    PlayerCharacter* self /* src: GUESS (low) (passed to the keep-filter as its second argument) */ = this;
    long long lock = g_pPlayer + 0x88;  // src: GUESS (high) (passed to LockForWrite / UnlockForWrite)
    BSReadWriteLock_LockForWrite(lock);
    Struct_1407553e0_entries* entries = (Struct_1407553e0_entries*)ExtraDataList_GetFollowerExtra(g_pPlayer + 0x70);  // src: GUESS (medium) (array header: +0x10 data, +0x20 count)
    unsigned long long keptCount = 0;  // src: GUESS (high) (returned to the caller)
    Struct_1407553e0_heldRef* heldRef = (Struct_1407553e0_heldRef*)lock;  // src: GUESS (medium) (object whose refcount is released at loop end)

    if (entries != 0) {
        unsigned long long cursor = 0;  // src: GUESS (medium) (current element pointer)
        if (entries->count != 0) cursor = entries->handles;
        for (;;) {
            unsigned long long endPtr = 0;  // src: GUESS (medium) (one past the last element)
            if ((unsigned int)entries->count != 0)
                endPtr = entries->handles + (unsigned long long)(unsigned int)entries->count * 8;
            heldRef = (Struct_1407553e0_heldRef*)lock;
            if (cursor == endPtr) break;

            long long refObj = 0;  // src: GUESS (medium) (smart pointer resolved from the handle)
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)cursor, &refObj);
            heldRef = (Struct_1407553e0_heldRef*)refObj;
            char keep;  // src: GUESS (high) (filter result; 0 means drop)
            if (refObj == 0 || (keep = Actor_IsFollowing_9ff80(refObj, self)) == '\0') {
                unsigned long long index = (cursor - entries->handles) >> 3;  // src: GUESS (high) (element index)
                unsigned int needsMove = (unsigned int)(entries->count - (int)index) != 1;  // src: GUESS (low) (flag for the tail-shift call)
                BSTArrayBase_MoveItems(&entries->count, entries->handles, index,
                                       entries->count - needsMove, needsMove, 8);
                int* count = &entries->count;  // src: GUESS (medium) (element count)
                *count = *count - 1;
                cursor = 0;
                if (*count != 0) cursor = entries->handles + index * 8;
            } else {
                keptCount = (int)keptCount + 1;
                cursor = cursor + 8;
            }

            if (heldRef != 0) {
                int prevRefs = _InterlockedExchangeAdd((long*)&heldRef->refCount, -1);  // src: GUESS (high) (refcount before decrement)
                if (((prevRefs - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&heldRef->handleRefObject)->DeleteThis();  // retail: rcx = the object
            }
        }
    }
    if (heldRef != 0) BSReadWriteLock_UnlockForWrite((long long)heldRef);
    return keptCount;  // src: GUESS (low)
}

// sub_14075bb70  name: PlayerCharacter::AddPerk  // src: COMMONLIB (vtable slot 0xfb: virtual void AddPerk(BGSPerk* a_perk, std::uint32_t a_rank = 0))
// sub_14075bb70: find a2 in BSTArray at a1+0x4D8; if absent, append it. Returns index or -1.
unsigned PlayerCharacter::AddPerk(BGSPerk* perk /* src: GUESS (high) */, unsigned long long rank /* src: GUESS (low) */) {
    SKD_FN(14075bb70);
    PlayerCharacter_AddPerkImpl(this, perk, rank);
    clib::BSTArray<void>* perkArray = (clib::BSTArray<void>*)&this->perks;  // src: GUESS (medium) BSTArray<BGSPerk*> at +0x4D8
    unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium) index of perk, -1 if absent
    unsigned i = 0;
    unsigned count = perkArray->size;  // src: GUESS (medium) array size
    if (count) {
        do {
            if (index != 0xFFFFFFFFu)
                return index;  // src: GUESS (low)
            index = i;
            if (((void**)perkArray->data)[i] != (void*)perk)
                index = 0xFFFFFFFFu;
            i++;
        } while (i < count);
        if (index != 0xFFFFFFFFu)
            return index;  // src: GUESS (low)
    }
    void* allocArgs[4];  // src: GUESS (low) allocator functor context
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = perkArray;
    index = BSTArrayBase_AddUninitialized(&perkArray->size, (IAllocatorFunctor*)allocArgs,  // src: GUESS (low)
                                          perkArray->capacity, 8);
    if (index != 0xFFFFFFFFu) {
        ((void**)perkArray->data)[index] = perk;
    }
    return index;  // src: GUESS (low)
}

// sub_14075bc40  name: PlayerCharacter::ApplyTemporaryPerk  // src: COMMONLIB (vtable slot 0xfd: virtual void ApplyTemporaryPerk(BGSPerk* a_perk))
// Keyed-list insert: refcount existing entry for a2 in a1+0x4F0 array, else append; then scan a1+0x4D8 and notify via sub_140761800 if absent.
void PlayerCharacter::ApplyTemporaryPerk(BGSPerk* perk /* src: GUESS (high) (name from vtable prototype) */) {
    SKD_FN(14075bc40);
    try {
        if (!perk)
            return;
        Struct_14075bc40_newEntry* refEntries = (Struct_14075bc40_newEntry*)&this->standingStonePerks;  // src: GUESS (medium) (array slot at +0x4F0)
        unsigned entryCount = (*(clib::BSTArray<uint32_t>*)(&this->standingStonePerks.capacity)).capacity;  // src: GUESS (medium) (capacity of +0x4F0 array)
        if (entryCount) {
            Struct_140750450_cur* entry = (Struct_140750450_cur*)refEntries->perk;  // src: GUESS (medium) (scan cursor over refcounted entries)
            char* entryEnd = (char*)entry + 0x10 * (unsigned long long)entryCount;  // src: GUESS (high) (end of scan)
            while ((char*)entry != entryEnd) {
                if (*(void**)entry == (void*)perk) {
                    ++entry->instanceState;  // bump refcount of existing entry
                    return;
                }
                ++entry;
            }
        }
        AllocFunctor allocator;  // src: GUESS (medium) (allocator functor passed to sub_140ce0a20)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.p = refEntries;
        unsigned newIndex = BSTArrayBase_AddUninitialized((unsigned*)((void**)refEntries + 2), (IAllocatorFunctor*)&allocator, refEntries->refCount, 0x10);  // src: GUESS (medium) (index of appended slot)
        if (newIndex != 0xFFFFFFFFu) {
            Struct_14075bc40_newEntry* newEntry = &((Struct_14075bc40_newEntry*)refEntries->perk)[(unsigned long long)newIndex];  // src: GUESS (medium) (freshly appended entry)
            newEntry->perk = perk;
            newEntry->refCount = 1;  // initial refcount
        }
        unsigned matchIndex = 0xFFFFFFFFu;  // src: GUESS (low) (index of perk in standing-stone list)
        unsigned standingCount = (*(clib::BSTArray<BGSPerk*>*)(&this->perks.capacity)).capacity;  // src: GUESS (low) (element count of +0x4D8 list)
        unsigned scanIndex = 0;  // src: GUESS (low) (loop counter over +0x4D8 list)
        if (standingCount) {
            while (1) {
                unsigned prevIndex = scanIndex;  // src: GUESS (low)
                if (matchIndex != 0xFFFFFFFFu)
                    break;
                unsigned curIndex = scanIndex++;  // src: GUESS (low)
                matchIndex = prevIndex;
                if (((void**)this->perks.data)[curIndex] != (void*)perk)
                    matchIndex = 0xFFFFFFFFu;
                if (scanIndex >= standingCount) {
                    if (matchIndex != 0xFFFFFFFFu)
                        return;
                    goto LABEL_16;
                }
            }
        } else {
        LABEL_16:
            this->AddPerkImpl(perk, true);
        }
    } catch (...) {
        throw;
    }
}

// sub_14075c0a0  name: PlayerCharacter::CheckClampDamageModifier  // src: COMMONLIB (vtable slot 0x127: virtual float CheckClampDamageModifier(ActorValue a_av, float a_delta))
// sub_14075c0a0: clamp float arg via vfunc check and flag bit 20 test, then tail-call sub_1406c63f0.
float PlayerCharacter::CheckClampDamageModifier(int actorValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(14075c0a0);
    float clamped = delta;  // src: GUESS (low)
    if (g_SetGlobal_4a4e0_flag[0] && actorValue == 0x18 && clamped < 0.0f) {
        // +0xB8 holds the ActorValueOwner vptr (Actor header: __vftable_ActorValueOwner_)
        ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*this);  // src: COMMONLIB (ActorValueOwner base)
        float currentValue = avOwner->GetActorValue(actorValue);  // src: COMMONLIB (slot 1)
        if (!(currentValue + clamped > 0.0f))
            clamped = 0.0f;
    }
    if (g_SetGlobal_4a4c0_flag[0]) {
        Struct_14075c0a0_avInfo* avInfo = (Struct_14075c0a0_avInfo*)((char**)g_ActorValueList_ctor_pTable)[actorValue + 1];  // src: GUESS (medium)
        // flag bit 20 at +0x60 disables negative values
        if (((avInfo->flags) >> 20) & 1)
            clamped = (clamped > 0.0f) ? clamped : 0.0f;
    }
    return this->Actor::CheckClampDamageModifier(actorValue, clamped);  // src: GUESS (low)
}

// sub_14075eb40  name: PlayerCharacter::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<MenuOpenCloseEvent>; 9 of 9 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14075eb40: ref-release + state-flag dispatcher over a1 (object) and a2 (state record {ptr,bool}).
long long PlayerCharacter::ProcessEvent(MenuOpenCloseEvent* state /* src: GUESS (medium) */) {
    SKD_FN(14075eb40);
    PlayerCharacter* obj /* src: GUESS (low) */ = this;
    char* smartRef = 0;  // src: GUESS (medium) out-param of GetSmartPointer
    Actor* ref;  // src: GUESS (low) [retyped ref -> Actor: GUESS (confidence: medium), read off the code]
    InterfaceStrings* formTable;  // src: GUESS (medium) global table, compared against form vtbl slots
    char* stateForm;  // src: GUESS (low)
    // 0x8a4 is the smart-pointer slot inside the global manager at (*(char**)&DAT_143230778)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80((unsigned*)&((PlayerCharacter*)g_pPlayer)->actorDoingPlayerCommand, (long long*)&smartRef);
    {
        // releases the smart reference when the scope ends
        RefRel g;
        g.p = smartRef;
    }
    ref = (Actor*)smartRef;
    if (state->opening && ref) {
        formTable = g_pInterfaceStrings;
        if (*(char**)state == (char*)formTable->tutorialMenu.data)
            goto L10;
        Actor_SetCommandState((long long*)ref, 0);  // Actor::SetCommandState
    }
    formTable = g_pInterfaceStrings;
L10:
    stateForm = *(char**)state;
    if (stateForm == (char*)formTable->dialogueMenu.data) {
        PlayerCamera_SetAllowAutoVanityMode((*(char**)&PlayerCamera_pInstance), (char*)(long long)(state->opening == 0));
        ControlMap_SetUserEventEnabled(ControlMap_pInstance, 0x200, state->opening == 0, false);  // Actor::ModifyFlags
        return 0;
    }
    if (stateForm == (char*)formTable->loadingMenu.data) {
        sub_140700d80(((Struct_14075eb40_obj_b*)obj)[-1].currentProcess, /* retail: mov rcx,[rdi-0x1c0] */ (char*)(long long)(state->opening == 0));
        return 0;
    }
    if (((*(unsigned char*)&obj->sitHeadingDelta) & 0x20) == 0 || state->opening ||
        ((Struct_140745200_DAT_14219e5c0*)UI_pInstance)->numPausesGame != 0) {
        if (stateForm == (char*)formTable->tweenMenu.data || stateForm == (char*)formTable->containerMenu.data) {
            if (!state->opening)
                *(unsigned char*)&obj->playerMapMarker |= 2;
        }
        return 0;
    }
    ((void (*)(void*, char*))(*(const PlayerCharacter_vtbl**)&((Struct_14075eb40_obj_b*)obj)[-1].unk00)->OnItemEquipped)((char*)obj - 0x2b8, (char*)(long long)((*(unsigned*)&((Struct_14075eb40_obj_b*)obj)[-1].actorStateFlags & 0xe0u) >= 0x60));
    (*(unsigned char*)&obj->sitHeadingDelta) &= 0xdf;
    return 0;
}

// sub_140760f50  name: PlayerCharacter::PostCreateAnimationGraphManager  // src: COMMONLIB (vtable slot 0xb: virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr))
// Dispatches on the object at *a2 (type 2): optional init, then two lookups feeding callbacks and a final flag-based call.
void PlayerCharacter::PostCreateAnimationGraphManager(long long* animGraphMgr /* src: GUESS (high) */) {
    SKD_FN(140760f50);
    PlayerCharacter* self = (PlayerCharacter*)this;
    Actor_PostCreateAnimationGraphManager((char*)self, animGraphMgr);
    Struct_140765930* actor = (Struct_140765930*)*animGraphMgr;  // src: GUESS (medium)
    if (actor && actor->unk50 == 2) {
        Struct_140765930* actorAgain = (Struct_140765930*)*animGraphMgr;  // src: GUESS (medium)
        // Initialise the actor's sub-state once when its field at +0xb0 is zero and the self flag is clear.
        if (actor->unkB0 == 0 && !(((char*)&self->bowDrawTimers.capacity)[3] & 1)) {
            BSAnimationGraphManager_SetActiveGraph((char*)actor, 1);
            actorAgain = (Struct_140765930*)*animGraphMgr;
        }
        unsigned idx = ((unsigned)actorAgain->unkB0 - 1) & 1;  // src: GUESS (low)
        Opaque_140760f50_slot* slot = nullptr;  // src: GUESS (low)
        if (AnimationSystemUtils_GetEventSourcePointerFromGraph(animGraphMgr, idx, (long long*)&slot)) {
            unsigned long long itemArg = ((char*)self - 0x38 == 0) ? 0ULL : (unsigned long long)(&this->refScale);  // src: GUESS (low)
            BSTEventSource_UnregisterSink_c3a50((char*)slot, itemArg);
        }
        slot = nullptr;
        if (GetAnimationGraphEventSource(animGraphMgr, idx, (long long*)&slot))
            BSTEventSource_UnregisterSink_c2dd0((Registry*)slot, ActorMediator_pInstance);
        BSAnimationGraphManager* actorFinal = (BSAnimationGraphManager*)*animGraphMgr;  // src: GUESS (medium)
        bool isSubtypeOne = (int)actorFinal->activeGraph == 1;  // src: GUESS (low)
        slot = (Opaque_140760f50_slot*)&isSubtypeOne;
        sub_140765350(actorFinal, (char**)&slot);
    }
}

// sub_140761050  name: PlayerCharacter::PopulateGraphNodesToTarget  // src: COMMONLIB (vtable slot 0x4: bool PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& a_nodes) override)
// Reserve 2 more slots in the scrap array a2 (sub_140ce0c10), run sub_1402fd4f0, then append the refcounted
// pointer at a1+0x8c8 (if any) to a2 and return 1; otherwise return sub_1402fd4f0's result.
char PlayerCharacter::PopulateGraphNodesToTarget(Opaque_1402fd4f0_nodes__p* arNodeToAnimateA /* name src: FO4_PDB */) {
    clib::BSScrapArray<void>* nodes = (clib::BSScrapArray<void>*)arNodeToAnimateA;
    SKD_FN(140761050);
    Struct_140761050_self* self /* src: GUESS (medium) */ = (Struct_140761050_self*)this;
    void* allocDesc[2];  // src: GUESS (low) allocator functor for the reserve call
    allocDesc[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocDesc[1] = nodes;
    BSTArrayBase_SetAllocSize(&nodes->size, (void***)allocDesc, nodes->capacity, 2, 8);
    char baseResult = TESObjectREFR_PopulateGraphNodesToTarget((char*)self, (char*)nodes);  // src: GUESS (high) return value of base PopulateGraphNodesToTarget
    volatile long* extraRef = (volatile long*)self->extraRef;  // src: GUESS (medium) refcounted object held at +0x8C8
    if (!extraRef)
        return baseResult;  // src: GUESS (low)
    NiRefObject* savedRef = (NiRefObject*)extraRef;  // src: GUESS (medium) kept alive across the array append
    _InterlockedIncrement(extraRef + 2);
    void* appendDesc[2];  // src: GUESS (low) allocator functor for the append call
    appendDesc[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    appendDesc[1] = nodes;
    unsigned slot = BSTArrayBase_AddUninitialized(&nodes->size, (IAllocatorFunctor*)appendDesc, nodes->capacity, 8);  // src: GUESS (medium) index of the new slot
    if (slot != 0xFFFFFFFFu) {
        NiRefObject* ref = savedRef;  // src: GUESS (medium) second reference stored in the array
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->_refCount);
        ((volatile long**)nodes->data)[slot] = (volatile long*)ref;
        if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ref->DeleteThis();
    }
    if (savedRef && _InterlockedExchangeAdd((volatile long*)&savedRef->_refCount, -1) == 1)
        savedRef->DeleteThis();
    return 1;
}

// sub_140761470  name: PlayerCharacter::GetResponseString  // src: COMMONLIB (vtable slot 0x119: virtual const BSFixedString& GetResponseString() const)
char* PlayerCharacter::GetResponseString() {
    SKD_FN(140761470);
    return (char*)&FixedStrings_GetSingleton()->playerCharacterResponse;
}

// sub_140777c00  name: PlayerCharacter::ApplyAutoAimActor  // src: FO4_PDB (order: between 140776c90 and 140778bb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 4139, here 3355)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140777c00: computes actor/weapon aim pitch and yaw adjustments
void PlayerCharacter::ApplyAutoAimActor(Projectile* projectile /* src: GUESS (low) */, NiNode* refr /* src: GUESS (medium) */, float* outYaw /* src: GUESS (medium) */, float* outPitch /* src: GUESS (medium) */, float* originPos /* src: GUESS (medium) */, float yawOffset /* src: GUESS (low) */, float pitchOffset /* src: GUESS (low) */) {
    SKD_FN(140777c00);
    float dx = (*(float*)&NiPoint3_ZERO);
    float dy = g_HighProcessData_ctor_float;
    float dz = g_HighProcessData_ctor_float_2;

    Struct_14032f6c0* procCtx = (Struct_14032f6c0*)VATS_GetFirstQueuedCommand(VATS_pInstance);  // src: GUESS (low)
    bool hasTarget = false;
    bool projFlag = false;  // src: GUESS (low)
    unsigned handle = 0;  // src: GUESS (low)
    RefGuard targetRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &targetRef.p);

    if (projectile) {
        projFlag = projectile->spell != nullptr;
        if ((projectile->flags & 0x200000) == 0) {
            return;
        }
    }

    float* srcPos = originPos;
    if (!srcPos) {
        if (refr) {
            srcPos = (float*)&refr->world.translate;
        } else {
            srcPos = &(*(float*)&NiPoint3_ZERO);
        }
    }

    Vec3 origin;
    origin.x = srcPos[0];
    origin.y = srcPos[1];
    origin.z = srcPos[2];

    if (((Struct_140777c00_DAT_1431a5720*)VATS_pInstance)->mode == 4 && procCtx && procCtx->targetHandle != 0) {
        RefGuard tmpRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&procCtx->targetHandle, &tmpRef.p);
        targetRef.Assign(tmpRef.p);
        if (targetRef.p) {
            hasTarget = true;
            if (!((TESObjectREFR*)targetRef.p)->Get3D2()) {
                return;
            }
        }
    }

    if (!projFlag && (!refr || !this->GetCurrentWeapon(0) || (unsigned)(((Struct_140777c00_GetCurrentWeapon*)(this->GetCurrentWeapon(0)))->animationType + 1) <= 7)) {
        RefGuard altRef;  // src: GUESS (low)
        PlayerCharacter_GetAutoAimActor(((char*)this), &altRef.p);
        if (altRef.p && (this->playerFlags.escaping & 4) == 0) {
            float zDiff = ((Struct_140777c00_p*)altRef.p)->positionZ - this->data.location.z;
            dy = ((Struct_140777c00_p*)altRef.p)->positionY - this->data.location.y;
            dx = ((Struct_140777c00_p*)altRef.p)->positionX - this->data.location.x;
            float targetHeight = Actor_GetHeight((void**)altRef.p);
            float ownHeight = Actor_GetHeight((void**)this);
            dz = (targetHeight - ownHeight) + zDiff;
        } else {
            if ((*(float*)&NiPoint3_ZERO) != this->bulletAutoAim.x ||
                g_HighProcessData_ctor_float != this->bulletAutoAim.y ||
                g_HighProcessData_ctor_float_2 != this->bulletAutoAim.z) {
                Struct_140777c00_node* node = (Struct_140777c00_node*)(char*)this->Get3D1(false);
                dz = this->bulletAutoAim.z - node->boundCenterZ;
                dy = this->bulletAutoAim.y - node->boundCenterY;
                dx = this->bulletAutoAim.x - node->boundCenterX;
            }
        }
    } else if (hasTarget) {
        Actor* target = (Actor*)((((Struct_140777c00_p_2*)targetRef.p)->formType == 0x3E) ? targetRef.p : nullptr);
        if (target) {
            unsigned mode = this->RequestLOSLocation(target, 3);
            unsigned buf[6];  // 12-byte position (retail rbp+0x28)
            float* pos = (float*)target->CalculateLOSLocation(buf, mode);
            float tx = pos[0];
            float ty = pos[1];
            float tz = pos[2];
            if (projectile) {
                uint32_t* pHandle = (uint32_t*)projectile->aimTargetHandle;
                if (pHandle) {
                    *pHandle = procCtx->targetHandle;
                }
            }
            dz = tz - origin.z;
            dy = ty - origin.y;
            dx = tx - origin.x;
        }
    } else {
        RefGuard ownerRef;  // src: GUESS (low)
        PlayerCharacter_GetAutoAimActor(((char*)this), &ownerRef.p);
        if (ownerRef.p && (this->playerFlags.escaping & 4) == 0) {
            Struct_140777c00_node* node = (Struct_140777c00_node*)((TESObjectREFR*)ownerRef.p)->Get3D2();
            float tz = node->boundCenterZ;
            float ty = node->boundCenterY;
            float tx = node->boundCenterX;
            dx = tx - origin.x;
            dy = ty - origin.y;
            dz = tz - origin.z;
        } else if (refr) {
            if (this->bulletAutoAim.x != (*(float*)&NiPoint3_ZERO) ||
                g_HighProcessData_ctor_float != this->bulletAutoAim.y ||
                g_HighProcessData_ctor_float_2 != this->bulletAutoAim.z) {
                dz = this->bulletAutoAim.z - origin.z;
                dy = this->bulletAutoAim.y - origin.y;
                dx = this->bulletAutoAim.x - origin.x;
            }
        }
    }

    // Alternate angle path is taken when a projectile is given or the offsets are not sentinel values.
    bool useAltAngles = (projectile != nullptr) || (pitchOffset != kFloat_1p175494em38 && yawOffset != kFloat_1p175494em38);  // src: GUESS (low)

    if (dx == (*(float*)&NiPoint3_ZERO) && dy == g_HighProcessData_ctor_float && dz == g_HighProcessData_ctor_float_2) {
        return;
    }

    float distSq = (dx * dx + dy * dy) + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    Vec3 dir;
    if (dist > kFloat_1em6_copy2) {
        float invDist = kFloat_1_copy10 / dist;
        dir.x = invDist * dx;
        dir.y = invDist * dy;
        dir.z = invDist * dz;
    } else {
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
    }

    if (!useAltAngles) {
        NiNode* matSrc = refr;
        if (!matSrc) {
            matSrc = (NiNode*)(char*)this->Get3D1(false);
        }
        // retail +0x5d3 .. +0x65b: dir' = M^T * dir with the 9 floats m0..m8 copied from matSrc+0x7C:
        //   z' = m2*x + m5*y + m8*z ; y' = m1*x + m4*y + m7*z ; x' = m0*x + m3*y + m6*z
        float m[9];
        for (int i = 0; i < 9; ++i)
            m[i] = ((float*)(&matSrc->world))[i];
        float nz = m[2] * dir.x + m[5] * dir.y + m[8] * dir.z;
        float ny = m[1] * dir.x + m[4] * dir.y + m[7] * dir.z;
        float nx = m[0] * dir.x + m[3] * dir.y + dir.z * m[6];
        dir.z = nz;
        dir.x = nx;
        dir.y = ny;
    }

    float yaw = 0.0f;
    float pitch = 0.0f;
    uint32_t signMask = *(uint32_t*)kMask_AllS_copy3;

    if (dir.y != 0.0f) {
        Struct_140777c00_projBase* projBase = (Struct_140777c00_projBase*)(projectile ? (char*)projectile->data.objectReference : nullptr);
        if (hasTarget && projectile && ((projBase->projectileFlags & 0x20000) != 0 || projBase->gravity > 0.0f)) {
            if (projectile->formType == FormType::kProjectileGrenade) {
                float minRange = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dist * CombatUtilities_fWorldGravity)));
                float maxRange = projectile->GetSpeed() * kFloat_1p25;
                float hitFactor = 0.0f;  // src: GUESS (medium)
                for (int iter = 1; iter < 2; ++iter) {
                    for (float r = minRange; hitFactor == 0.0f && r <= maxRange; r += (maxRange - minRange) * kFloat_0p1) {
                        dz += kFloat_10;
                        float zeroVec[4] = {(*(float*)&NiPoint3_ZERO), g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2, 0.0f};
                        float endPos[4] = {origin.x + dx, origin.y + dy, origin.z + dz, 0.0f};
                        float startPos[4] = {origin.x, origin.y, origin.z, 0.0f};
                        float trajOut[4];
                        CombatUtilities_GetProjectedPointForTarget_672d0(trajOut, startPos, endPos, zeroVec, r, CombatUtilities_fWorldGravity, false);
                        char* hitRef = nullptr;
                        if (!CombatUtilities_CalculateProjectileLOS(((void*)g_pPlayer), projectile->data.objectReference, r, &origin.x, trajOut, nullptr, &hitRef, nullptr) ||
                            hitRef == targetRef.p) {
                            hitFactor = r / projectile->GetSpeed();
                        }
                    }
                    if (hitFactor != 0.0f) {
                        break;
                    }
                }
                if (hitFactor != 0.0f) {
                    projectile->speedMult = hitFactor;
                }
            }
            if (useAltAngles) {
                yaw = NiPoint3_GetZAngleFromVector(&dir.x);
                float delta[4] = {dx, dy, dz, 0.0f};
                float p = CombatUtilities_FindAngleOfProjectile_677c0(projectile, delta, 0.0f, false);
                uint32_t pBits = *(uint32_t*)&p ^ signMask;
                pitch = *(float*)&pBits;
            } else {
                yaw = atanf(dir.x / dir.y);
                float delta[4] = {dx, dy, dz, 0.0f};
                float p = CombatUtilities_FindAngleOfProjectile_677c0(projectile, delta, 0.0f, false);
                uint32_t pBits = *(uint32_t*)&p ^ signMask;
                pitch = *(float*)&pBits - *outPitch;
            }
        } else {
            if (useAltAngles) {
                yaw = NiPoint3_GetZAngleFromVector(&dir.x);
            } else {
                yaw = atanf(dir.x / dir.y);
            }
            float p = asinf(dir.z);
            uint32_t pBits = *(uint32_t*)&p ^ signMask;
            pitch = *(float*)&pBits;
        }
    }

    if (useAltAngles) {
        while (yaw < kFloat_Neg3p141593) {
            yaw += kFloat_6p283185;
        }
        while (yaw > kFloat_3p141593) {
            yaw += kFloat_Neg6p283185;
        }
        if (pitch > kFloat_1p553343) pitch = kFloat_1p553343;
        if (pitch < kFloat_Neg1p553343) pitch = kFloat_Neg1p553343;

        float normA7 = yawOffset;
        while (normA7 < kFloat_Neg3p141593) {
            normA7 += kFloat_6p283185;
        }
        while (normA7 > kFloat_3p141593) {
            normA7 += kFloat_Neg6p283185;
        }
        float clampedA8 = pitchOffset;
        if (clampedA8 > kFloat_1p553343) clampedA8 = kFloat_1p553343;
        if (clampedA8 < kFloat_Neg1p553343) clampedA8 = kFloat_Neg1p553343;

        yaw -= normA7;
        pitch -= clampedA8;
    }

    while (yaw < kFloat_Neg3p141593) {
        yaw += kFloat_6p283185;
    }
    while (yaw > kFloat_3p141593) {
        yaw += kFloat_Neg6p283185;
    }

    float maxTurnDeg;
    if (!projFlag) {
        if (!this->GetCurrentWeapon(0) || (unsigned)(((Struct_140777c00_GetCurrentWeapon*)(this->GetCurrentWeapon(0)))->animationType + 1) <= 7) {
            if (yaw < 0.0f) yaw = 0.0f;
            pitch = 0.0f;
        }
        if (!this->GetCurrentWeapon(0) || (unsigned)(((Struct_140777c00_GetCurrentWeapon*)(this->GetCurrentWeapon(0)))->animationType + 1) <= 7) {
            maxTurnDeg = fAutoAimMaxDegreesMelee;
            goto clamp_turn;
        }
    }

    if (hasTarget) {
        maxTurnDeg = fAutoAimMaxDegreesVATS;
    } else {
        TESCameraState* subObj = (*(PlayerCamera**)&PlayerCamera_pInstance)->currentState;
        bool highState = false;
        if (subObj) {
            highState = subObj->id >= 9u;
        }
        maxTurnDeg = highState ? fAutoAimMaxDegrees3rdPerson : fAutoAimMaxDegrees;
    }

clamp_turn:
    float maxTurnRad = maxTurnDeg * kFloat_0p01745329;
    uint32_t negTurnBits = *(uint32_t*)&maxTurnRad ^ signMask;
    float minTurnRad = *(float*)&negTurnBits;

    if (yaw > maxTurnRad) {
        yaw = maxTurnRad;
    } else if (yaw < minTurnRad) {
        yaw = minTurnRad;
    }

    float clampedPitch = maxTurnRad;
    if (pitch <= maxTurnRad) {
        clampedPitch = (pitch > minTurnRad) ? pitch : minTurnRad;
    }

    if (!projFlag && clampedPitch > 0.0f && this->GetCurrentAmmo()) {
        clampedPitch = 0.0f;
    }

    TESObjectWEAP* proc = this->GetCurrentWeapon(0);
    if (useAltAngles) {
        if (hasTarget) {
            if (proc) {
                Struct_140289810* subProc = (Struct_140289810*)proc->weaponData.rangedData;
                uint8_t state = subProc ? subProc->projectileCount : g_BGSProjectile_GetPreCloneCount_flag;
                if (state > 1u) {
                    float offYaw = projectile ? *(float*)&projectile->spreadAngles : 0.0f;
                    float mult = fVatsShotgunSpreadRatio;
                    yaw += offYaw * mult;
                    float offPitch = projectile ? ((Struct_140777c00_projectile*)projectile)->spreadPitch : 0.0f;
                    clampedPitch += offPitch * mult;
                }
            }
        } else {
            float offYaw = projectile ? *(float*)&projectile->spreadAngles : 0.0f;
            yaw += offYaw;
            float offPitch = projectile ? ((Struct_140777c00_projectile*)projectile)->spreadPitch : 0.0f;
            clampedPitch += offPitch;
        }

        if (pitchOffset != kFloat_1p175494em38 && yawOffset != kFloat_1p175494em38) {
            *outYaw = yaw + yawOffset;
            *outPitch = clampedPitch + pitchOffset;
        } else {
            *outYaw += yaw;
            *outPitch += clampedPitch;
        }
    } else {
        *outYaw += yaw;
        *outPitch += clampedPitch;
    }

    while (*outYaw < kFloat_Neg3p141593) {
        *outYaw += kFloat_6p283185;
    }
    while (*outYaw > kFloat_3p141593) {
        *outYaw -= kFloat_6p283185;
    }

    if (*outPitch > kFloat_1p553343) {
        uint32_t posLim = 0x3fc6d3f2;
        *outPitch = *(float*)&posLim;
    } else if (*outPitch < kFloat_Neg1p553343) {
        uint32_t negLim = 0xbfc6d3f2;
        *outPitch = *(float*)&negLim;
    }
}
