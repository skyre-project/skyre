// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/NiCamera.h"
#include "types/BSHandleRefObject.h"
#include "types/TESFurniture.h"
#include "types/PerkRankVisitor.h"
#include "types/MagicItem.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/BGSListForm.h"
#include "types/ahkpWorld.h"
#include "types/BGSNote.h"
#include "types/Struct_14054f690.h"
#include "types/DialoguePackage.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/ProcessLists.h"
#include "types/Actor.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include "types/Struct_1401bb0c0.h"
#include "types/TESForm.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "types/TES.h"
#include "types/Struct_14077c280.h"
#include "types/TESBoundObject.h"
#include "types/TESPackage.h"
#include "types/InventoryEntryData.h"
#include "types/AIProcess.h"
#include <string.h>
#include "types/BGSPackageDataLocation.h"
#include "types/MemoryManager.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
#include "types/TESObjectWEAP.h"
#include <windows.h>
#include "types/hkpCollisionInput.h"
#include "types/bhkCharacterController.h"
#include "types/hkpWorld.h"
#include "types/bhkRefObject.h"
#include "types/bhkWorld.h"
#include "types/bhkSerializable.h"
#include "types/bhkSphereShape.h"
#include <math.h>
#include <stddef.h>
#include "types/bhkRigidBody.h"
#include "types/NiObject.h"
#include "types/Struct_1404059c0.h"
#include "types/NiAVObject.h"
#include "types/Struct_140752630.h"
#include "types/bhkMouseSpringAction.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/bhkCollisionObject.h"
#include "types/hkpWorldObject.h"
#include <xmmintrin.h>
#include "types/BGSSaveLoadGame.h"
#include "types/ImageSpaceModifierInstanceDOF.h"
#include "types/REFR_LOCK.h"
#include "types/Struct_140352f10.h"
#include "types/TESCameraState.h"
#include "types/CrosshairPickData.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "types/TESNPC.h"
#include "types/ContainerItemEntry.h"
#include "types/TESFaction.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/BGSPerk.h"
#include "types/Struct_1403c86b0.h"
#include "types/InventoryChanges.h"
#include "types/Sun.h"
#include "types/Sky.h"
#include "types/MenuTopicManager.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/BSAudioManager.h"
#include "types/LocationDiscoveryEventSource.h"
#include "types/TESFile.h"
#include "types/Struct_140818d90.h"
#include "types/BGSEquipSlot.h"
#include "types/BGSEquipType.h"
#include "skd_ints.h"
#include "types/UI.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "bs_spin_lock.h"
#include "global_names.h"  // global names
#include "types/ViewCaster.h"
#include "types/_nested.h"

namespace {
// Struct_140756e50_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140756e50_this_h {
    unsigned char _pad_0[0x7F4];
    unsigned char actionLinks[0x8];  // 7F4  src: GUESS (low)
};
}

namespace {
// Struct_SPa_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SPa_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_SPb_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SPb_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RefGuard_140760600_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_140760600_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RelGuard_140776a80_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_140776a80_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140751460_slots_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140751460_slots_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1407514f0_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407514f0_entries_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140756e50_unk04_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140756e50_unk04_el {
    unsigned char handle[0xC];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140756e50_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140756e50_this_el {
    int next;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_14075e770_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14075e770_a0 {
    unsigned char _pad_0[0x38];
    unsigned char graphHolder[0x8];  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140751460_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140751460_cursor_2 {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140751460_cursor_2) == 0x18, "Struct_140751460_cursor_2 layout");
}

namespace {
// Struct_1407514f0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407514f0_entries {
    Struct_1407514f0_entries* next;    // 00  src: GUESS (medium)
    unsigned char timestamp[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407514f0_entries) == 0x10, "Struct_1407514f0_entries layout");
}

namespace {
// Struct_140752630_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140752630_b {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_b) == 0x28, "Struct_140752630_b layout");
}

namespace {
// Struct_140752630_hitRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140752630_hitRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_hitRef) == 0x2C, "Struct_140752630_hitRef layout");
}

namespace {
// Struct_140756f90_playerActionObjects_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140756f90_playerActionObjects_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140756f90_playerActionObjects_el) == 0xC, "Struct_140756f90_playerActionObjects_el layout");
}

namespace {
// Struct_140776a80_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140776a80_unk20_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140776a80_unk20_el) == 0xC, "Struct_140776a80_unk20_el layout");
}

namespace {
// Struct_140744320_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140744320_p {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140744320_p) == 0xCC, "Struct_140744320_p layout");
}

namespace {
// Struct_140749560_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140749560_DAT_1432303b8 {
    unsigned char _pad_0[0x100];
    unsigned char unk100[0x8];  // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140749560_DAT_1432303b8) == 0x108, "Struct_140749560_DAT_1432303b8 layout");
}

namespace {
// Struct_140751460_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140751460_cursor {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x18D];
    unsigned char weaponType;  // 19D  src: GUESS (medium)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_140751460_cursor) == 0x1A0, "Struct_140751460_cursor layout");
}

namespace {
// Struct_140751a50_DAT_1420a9af8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140751a50_DAT_1420a9af8 {
    unsigned char _pad_0[0x8];
    float dropDistance;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140751a50_DAT_1420a9af8) == 0xC, "Struct_140751a50_DAT_1420a9af8 layout");
}

namespace {
// Struct_140752630_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140752630_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0xD];
    unsigned int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x34];
    void* parentCell;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x16C];
    unsigned int projectileFlags;  // 1D4  src: GUESS (low)
};
static_assert(sizeof(Struct_140752630_ref) == 0x1D8, "Struct_140752630_ref layout");
}

namespace {
// Struct_140752630_DAT_1420b71f8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140752630_DAT_1420b71f8 {
    unsigned char _pad_0[0x8];
    unsigned char settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_DAT_1420b71f8) == 0x9, "Struct_140752630_DAT_1420b71f8 layout");
}

namespace {
// Struct_140752630_DAT_1431e0b70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140752630_DAT_1431e0b70 {
    unsigned char _pad_0[0x20];
    char* pickedBody;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_DAT_1431e0b70) == 0x28, "Struct_140752630_DAT_1431e0b70 layout");
}

namespace {
// Struct_140752630_pd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140752630_pd {
    float startX;                        // 00  src: GUESS (medium)
    float startY;                        // 04  src: GUESS (medium)
    float startZ;                        // 08  src: GUESS (medium)
    float startW;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x14];
    unsigned int filterInfo;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    float hitFraction;                        // 40  src: GUESS (medium)
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x1C];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xC];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x8];
    float endX;                        // 90  src: GUESS (medium)
    float endY;                        // 94  src: GUESS (medium)
    float endZ;                        // 98  src: GUESS (medium)
    float endW;                        // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_pd) == 0xA0, "Struct_140752630_pd layout");
}

namespace {
// Struct_140752630_fi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140752630_fi {
    unsigned char _pad_0[0x2];
    unsigned short collisionGroup;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_fi) == 0x4, "Struct_140752630_fi layout");
}

namespace {
// Struct_140752630_col: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140752630_col {
    unsigned char _pad_0[0x10];
    char* sceneNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x14];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_col) == 0x30, "Struct_140752630_col layout");
}

namespace {
// Struct_140752630_bw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140752630_bw {
    unsigned char _pad_0[0x430];
    char* worldWrapper;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_bw) == 0x438, "Struct_140752630_bw layout");
}

namespace {
// Struct_140756e50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140756e50_this {
    unsigned char _pad_0[0x4];
    unsigned char actionHandles[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140756e50_this) == 0x8, "Struct_140756e50_this layout");
}

namespace {
// Struct_140758200_shout: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140758200_shout {
    unsigned char _pad_0[0x68];
    char* variationSpell;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140758200_shout) == 0x70, "Struct_140758200_shout layout");
}

namespace {
// Struct_140759b90_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140759b90_target {
    unsigned char _pad_0[0xB8];
    char* unkB8;  // B8
};
static_assert(sizeof(Struct_140759b90_target) == 0xC0, "Struct_140759b90_target layout");
}

namespace {
// Struct_140759b90_DAT_1420ad650: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140759b90_DAT_1420ad650 {
    unsigned char _pad_0[0x8];
    char* message;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140759b90_DAT_1420ad650) == 0x10, "Struct_140759b90_DAT_1420ad650 layout");
}

namespace {
// Struct_14075aa50_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075aa50_baseForm {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_14075aa50_baseForm) == 0x41, "Struct_14075aa50_baseForm layout");
}

namespace {
// Struct_14075aa50_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075aa50_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14075aa50_unk20) == 0x10, "Struct_14075aa50_unk20 layout");
}

namespace {
// Struct_14075c770_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075c770_form {
    unsigned char _pad_0[0x3E];
    unsigned short hoursUntilReset;  // 3E  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075c770_form) == 0x40, "Struct_14075c770_form layout");
}

namespace {
// Struct_14075e770_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075e770_p {
    unsigned char _pad_0[0x50];
    int graphCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x5C];
    unsigned int activeGraph;  // B0  src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_14075e770_p) == 0xB4, "Struct_14075e770_p layout");
}

namespace {
// Struct_14075e770_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14075e770_p_2 {
    unsigned char _pad_0[0xB0];
    unsigned int activeGraph;  // B0  src: GUESS (low) (field of BSAnimationGraphManager)
};
static_assert(sizeof(Struct_14075e770_p_2) == 0xB4, "Struct_14075e770_p_2 layout");
}

namespace {
// Struct_140760600_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140760600_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_140760600_DAT_1431a5690) == 0x124, "Struct_140760600_DAT_1431a5690 layout");
}

namespace {
// Struct_1407607f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407607f0_self {
    unsigned char _pad_0[0x7DC];
    unsigned char nextMarkerIndex[0x4];  // 7DC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407607f0_self) == 0x7E0, "Struct_1407607f0_self layout");
}

namespace {
struct Struct_1407549e0_cur;
}
namespace {
// Struct_1407549e0_prevLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407549e0_prevLink {
    unsigned char _pad_0[0x8];
    Struct_1407549e0_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407549e0_prevLink) == 0x10, "Struct_1407549e0_prevLink layout");
}

namespace {
// Struct_1407549e0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407549e0_prev {
    unsigned int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407549e0_prev) == 0x10, "Struct_1407549e0_prev layout");
}

namespace {
// Struct_1407588d0_filterRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407588d0_filterRes {
    unsigned char _pad_0[0x2];
    unsigned short systemGroup;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407588d0_filterRes) == 0x4, "Struct_1407588d0_filterRes layout");
}

// Opaque_140758200_eventSource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140758200_eventSource;
struct ControlMap;
struct TESDataHandler;

// Opaque_140749750_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140749750_a3;

// Opaque_140749750_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140749750_a4;

// Opaque_14075b510_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075b510_data;

namespace {
// Struct_1407549e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407549e0_cur {
    unsigned int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407549e0_cur) == 0x10, "Struct_1407549e0_cur layout");
}

namespace {
struct Struct_140751460_slots;
struct Struct_14075cae0_slotList;
struct Struct_14075cae0_slotList;
struct Struct_14075cae0_srcSub;
}

// Opaque_14074cc30_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14074cc30_allocated;

// Opaque_140751a50_collidablePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140751a50_collidablePtr;

// Opaque_140752630_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140752630_held;

// Opaque_1407549e0_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407549e0_head;

// Opaque_140756f90_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140756f90_obj;

// Opaque_14075aa50_refData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075aa50_refData;

// Opaque_14075e770_modeArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075e770_modeArg;

// Opaque_1408fa570_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408fa570_held;

namespace {
// Struct_140746cb0_instance: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140746cb0_instance {
    unsigned char _pad_0[0x14];
    float animValue;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140746cb0_instance) == 0x18, "Struct_140746cb0_instance layout");
}

namespace {
// Struct_140751460_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140751460_slots {
    Struct_140751460_slots* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140751460_slots) == 0x8, "Struct_140751460_slots layout");
}

namespace {
// Struct_140751a50_lockObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140751a50_lockObj {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_140751a50_lockObj) == 0x438, "Struct_140751a50_lockObj layout");
}

namespace {
// Struct_140752630_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140752630_ent {
    unsigned char _pad_0[0x18];
    void* shape;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_ent) == 0x20, "Struct_140752630_ent layout");
}

namespace {
// Struct_140756f90_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140756f90_e {
    unsigned int timer;                 // 00  src: GUESS (low)
    unsigned char targetHandle[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int mostRecentAction;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140756f90_e) == 0x10, "Struct_140756f90_e layout");
}

namespace {
// Struct_140758200_childObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140758200_childObj {
    unsigned char _pad_0[0x12];
    unsigned char knownFlags;  // 12  src: GUESS (low)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_140758200_childObj) == 0x18, "Struct_140758200_childObj layout");
}

namespace {
// Struct_14075aa50_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075aa50_smartPtr {
    unsigned char _pad_0[0x20];
    Struct_14075aa50_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14075aa50_smartPtr) == 0x30, "Struct_14075aa50_smartPtr layout");
}

namespace {
// Struct_14075cae0_slotList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cae0_slotList {
    unsigned char _pad_0[0x10];
    unsigned int expectedCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14075cae0_slotList) == 0x18, "Struct_14075cae0_slotList layout");
}

namespace {
// Struct_14075cae0_slotRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cae0_slotRec {
    unsigned char _pad_0[0x90];
    Struct_14075cae0_slotList* slotList;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14075cae0_slotRec) == 0x98, "Struct_14075cae0_slotRec layout");
}

namespace {
// Struct_14075cae0_src1Rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cae0_src1Rec {
    unsigned char _pad_0[0x90];
    Struct_14075cae0_slotList* tintMasks;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075cae0_src1Rec) == 0x98, "Struct_14075cae0_src1Rec layout");
}

namespace {
struct Struct_14075cae0_src2Arr;
}
namespace {
// Struct_14075cae0_src2Rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cae0_src2Rec {
    unsigned char _pad_0[0x90];
    Struct_14075cae0_src2Arr* tintMasks;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075cae0_src2Rec) == 0x98, "Struct_14075cae0_src2Rec layout");
}

namespace {
// Struct_14075cae0_srcItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cae0_srcItem {
    unsigned char _pad_0[0x2];
    unsigned char type;  // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
    unsigned char texture[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14075cae0_srcSub* defaultColor;     // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14075cae0_srcItem) == 0x20, "Struct_14075cae0_srcItem layout");
}

namespace {
// Struct_14075cae0_srcSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075cae0_srcSub {
    unsigned char _pad_0[0x30];
    unsigned int color;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14075cae0_srcSub) == 0x38, "Struct_14075cae0_srcSub layout");
}

namespace {
// Struct_140776a80_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140776a80_entry {
    unsigned char _pad_0[0x20];
    Struct_140776a80_unk20_el* members;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140776a80_entry) == 0x38, "Struct_140776a80_entry layout");
}
// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;
struct Struct_14017be10;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, void* out);  // 1402676c0
extern "C" float TESObjectREFR_GetDistanceSqFromReference(char* a, TESObjectREFR* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
extern "C" char* DialoguePackage_GetActorStartedConversation(char* a, char* b);  // 1407b9430
extern "C" char* DialoguePackage_GetTargetOfConversation(char* a, char* b);  // 1407b9450
namespace {
struct RcRef {
    char* p;
    RcRef() : p(nullptr) {}
    ~RcRef() {
        if (p) {
            if ((((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1)) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" bool TESObjectCELL_CantTravelFrom(TESObjectCELL* a);  // 1402bf7b0
extern "C" bool TESWorldSpace_CantTravelFrom(char* a);  // 14030dba0
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
extern "C" unsigned char MagicTarget_IsTakingHealthDamageFromActiveEffect(char* self);  // 1405d18b0
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" bool Actor_CanFly(char* self);  // 140673bb0
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" bool ProcessLists_IsActorTargetingREFinPackage(void* self, void* targetRef, unsigned int packageType, void* singleArray);  // 14077e960
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" const char* DAT_1420acaa0;
extern "C" const char* DAT_1420acad0;
extern "C" const char* DAT_1420acae8;
extern "C" const char* DAT_1420acb00;
extern "C" const char* DAT_1420acb30;
extern "C" const char* DAT_1420acb48;
extern "C" const char* DAT_1420af800;
extern "C" const char* DAT_1420af818;
extern "C" const char* DAT_1420af830;
extern "C" ProcessLists* DAT_14219e570;
extern "C" char* DAT_1431df410;
namespace {
struct RefGuard_140744320 {
    char* p;
    __forceinline RefGuard_140744320() : p(nullptr) {}
    __forceinline ~RefGuard_140744320() {
        if (p) {
            char* ref = p + 0x20;
            refs::Release((BSHandleRefObject*)ref);
        }
    }
};

__forceinline unsigned char test_bit3(const char* a1) {
    return (unsigned char)(*(const unsigned int*)(a1 + 0x204) >> 3) & 1;
}
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" long long* ImageSpaceModifierInstanceForm_Trigger_a3940(long long self, float param_2, long long param_3);  // 1402a3940
extern "C" void ImageSpaceModifierInstanceForm_Stop(TESForm* form /* src: GUESS (medium) */);  // 1402a3dd0
namespace {
__forceinline float absf_740(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))));
}
}
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue(void* self);  // 1406e49e0
extern "C" void sub_140669310(void* mgr, unsigned char b);
extern "C" void* DAT_143242650;
extern "C" __m128 sincosf_a8050(float ang);  // 1415a8050
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_FollowedObjectSwap(void* g, void* a, void* b);  // 140ccc880
extern "C" void ActorMagicCaster_ResetMagicNode(void* child);  // 1405c0fc0
extern "C" void TESObjectREFR_RemoveMasterParticleAddonNodes(void* n);  // 1402e5f10
extern "C" void TESObjectREFR_AddMasterParticleAddonNodes(void* n);  // 1402e5e10
extern "C" void PlayerCharacter_EnableTorchLight(PlayerCharacter* self);  // 140754bb0
extern "C" void Actor_InitLightingPropertyPtr(Actor* self, BSFadeNode* r);  // 140672750
namespace {
static __forceinline void SetRot(char* o, char* self, float lo, float hi) {
    *(unsigned*)&((NiAVObject*)o)->local.translate.x = *(unsigned*)&((PlayerCharacter*)self)->data.location.x;
    *(unsigned*)&((NiAVObject*)o)->local.translate.y = *(unsigned*)&((PlayerCharacter*)self)->data.location.y;
    *(unsigned*)&((NiAVObject*)o)->local.translate.z = *(unsigned*)&((PlayerCharacter*)self)->data.location.z;
    ((NiAVObject*)o)->local.rotate.entry[0][0] = hi;
    ((NiAVObject*)o)->local.rotate.entry[0][1] = lo;
    ((NiAVObject*)o)->local.rotate.entry[0][2] = 0.0f;
    ((NiAVObject*)o)->local.rotate.entry[1][0] = -lo;
    ((NiAVObject*)o)->local.rotate.entry[1][1] = hi;
    ((NiAVObject*)o)->local.rotate.entry[1][2] = 0.0f;
    ((NiAVObject*)o)->local.rotate.entry[2][0] = 0.0f;
    ((NiAVObject*)o)->local.rotate.entry[2][1] = 0.0f;
    ((NiAVObject*)o)->local.rotate.entry[2][2] = 1.0f;
}
}
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" void Actor_RestoreHealth_c45b0(Actor* self, float p2);  // 1406c45b0
extern "C" void Actor_UpdateMagic(long long* self, float deltaTime, void* param_3, void* param_4);  // 1406d7850
extern "C" float ProcessLists_GetSystemTimeClock();  // 140780eb0
extern "C" void ProcessLists_SetSystemTimeClock(char* self, float afvalue);  // 140780ec0
extern "C" void ProcessLists_UpdateLowProcessStaticGameTimeValues(char* self);  // 14077d080
extern "C" void Calendar_Update(char* self, float timeDelta);  // 140645d60
extern "C" void ProcessLists_UpdateHighActors(ProcessLists* self, float p2, bool b, int c);  // 140783130
extern "C" void ProcessLists_UpdateActorsMovementPlayerSleepWait(ProcessLists* self, float p2);  // 14077ccc0
extern "C" void ProcessLists_UpdateMiddleHighList(char* self, int z, void* out, float deltaTime, bool flag);  // 14077c5f0
extern "C" void ProcessLists_UpdateNonHighActors(ProcessLists* self, float p2, bool b, int c);  // 14077bbc0
extern "C" void MagicTarget_UpdateTarget(char* self, float delta);  // 1405d2080
extern "C" void Sky_Update(char* self, float delta);  // 140411ec0
extern "C" void Main_HandlePlayerWaitSleep(char* self, float delta);  // 14065bf70
extern "C" long long PlayerCharacter_WakeUp(PlayerCharacter* self, bool flag);  // 1407415a0
extern "C" unsigned int DAT_1420a0ee0;
extern "C" char* DAT_1421a05d0;
extern "C" unsigned int DAT_1432452b4;
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_143275608;
extern "C" char* DAT_143230530;
extern "C" unsigned char ExtraDataList_GetCanNotWear(char* s);  // 1401647c0
extern "C" unsigned* TESObjectREFR_GetMarkerUser(TESObjectREFR* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" bool TESObjectREFR_HasFreeMarker(TESObjectREFR* self, bool flag);  // 1402ff6d0
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(char* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" bool ReturnFalse_9fa40(void* self, bool flag);  // 14069fa40
extern "C" void Actor_IsPathingComplete(void* p);  // 1406a6940
extern "C" int AIProcess_GetAnimAction(AIProcess* p);  // 1406f6470
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, Actor* actor, TESBoundObject* item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" void* DAT_1431a42f8;
extern "C" const char* DAT_1420aea50;
namespace {
struct Guard24 {
    char d[24];
    Guard24() { PackageLocation_ctor_a3370(d); }
    ~Guard24() { PackageLocation_dtor_a3460(d); }
};
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" TESObjectREFR* TESObjectREFR_ctor(void* self, Struct_1407e16e0* param_2, Struct_1402cdb80* param_3, void* param_4);  // 1402dd7d0
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" void PlayerCharacter_BuildPathToTarget(TESObjectREFR* a, Actor* obj, void* list, unsigned char flag);  // 14074b720
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_1431df270;
namespace {
typedef void* (*Fn1)(void*);

struct RefHold {
    char* p;
    unsigned long long* out;
    ~RefHold() {
        if (p) {
            *out = (unsigned)_InterlockedDecrement((volatile long*)(p + 0x28));
            if ((*out & 0x3FF) == 0)
                *out = ((unsigned long long (*)(char*))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_14219e5c0;
extern "C" unsigned int DAT_1420b76c0;
extern "C" void* DAT_1420ac098;
struct IAllocatorFunctor;
extern "C" char DAT_1417ff7a0[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
struct TESObjectREFR;
struct Actor;
struct bhkRefObject;
extern "C" float TESBoundObject_GetBoundSize(const int16_t* self);  // 140277a80
struct BGSListForm;
extern "C" unsigned int Actor_GetCharController(char* a);  // 140675310
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkpWorld_getPenetrations(hkpWorld* world, void* phantom, hkpCollisionInput* broadPhase, void* collector);  // 140b5a960
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" float bhkCharacterController_GetRadius(bhkCharacterController* self);  // 141064690
extern "C" void bhkSimpleShapePhantom_dtor_87820(void** self);  // 141087820
extern "C" void bhkSimpleShapePhantom_Init(long long* self, unsigned int* xform);  // 141087dc0
extern "C" void bhkSphereShape_Init(char* self, char* cinfo);  // 141089d10
extern "C" float asinf_a9900(float x);  // 1415a9900
extern "C" char DAT_1420a9af8[];
extern "C" char DAT_1419ba670[];
extern "C" void* vtbl_1417fde48[];
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_141827e28[];
extern "C" void* vtbl_141827fe0[];
extern "C" void* vtbl_141828848[];
extern "C" void* vtbl_141828f00[];
extern "C" void* vtbl_14192a4f8[];
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" volatile int DAT_143337858;
extern "C" volatile int DAT_143337898;
extern "C" volatile int DAT_1433378c8;
extern "C" volatile int DAT_1433378e0;
extern "C" volatile int DAT_143337918;
extern "C" volatile int DAT_143337930;
extern "C" volatile int DAT_143337978;
namespace {

struct Vec3 {
    float x, y, z;
};

struct alignas(16) RayCastBundle {
    __m128 from;                        // +0x00
    __m128 to;                          // +0x10
    uint8_t enableFilter;               // +0x20
    uint8_t pad21[3];                   // +0x21
    uint32_t filterInfo;                // +0x24
    uint64_t userData;                  // +0x28
    __m128 normal;                      // +0x30
    uint32_t hitFraction;               // +0x40
    int32_t extraInfo;                  // +0x44
    int32_t shapeKeyIndex;              // +0x48
    int32_t pad4C;                      // +0x4C
    uint32_t shapeKeys[8];              // +0x50
    int32_t pad70;                      // +0x70
    int32_t pad74;                      // +0x74
    int32_t pad78;                      // +0x78
    int32_t pad7C;                      // +0x7C
    uint64_t rootCollidable;            // +0x80
    uint64_t pad88;                     // +0x88
    __m128 toCopy;                      // +0x90
    uint64_t padA0;                     // +0xA0
    uint64_t padA8;                     // +0xA8
    uint64_t padB0;                     // +0xB0
    void* collector;                    // +0xB8
    uint8_t flagC0;                     // +0xC0
};

struct alignas(16) RayHitEntry {
    __m128 normal;                      // +0x00
    uint32_t hitFraction;               // +0x10
    int32_t extraInfo;                  // +0x14
    int32_t shapeKeyIndex;              // +0x18
    int32_t pad1C;                      // +0x1C
    uint32_t shapeKeys[8];              // +0x20
    int32_t pad40;                      // +0x40
    int32_t pad44;                      // +0x44
    int32_t pad48;                      // +0x48
    int32_t pad4C;                      // +0x4C
    uint64_t rootCollidable;            // +0x50
    uint64_t pad58;                     // +0x58
};

struct alignas(16) AllRayHitTempCollector {
    void* vftable;                      // +0x00
    uint32_t earlyOutHitFrac;           // +0x08
    uint32_t pad0C;                     // +0x0C
    RayHitEntry* data;                  // +0x10
    int32_t size;                       // +0x18
    int32_t capAndFlags;                // +0x1C
    RayHitEntry inlineStorage[8];       // +0x20
};

// retail keeps the rotation qwords 4-aligned (mov qword [rbp-0x6c] = +0x34): pack(4); position stays at +0x60
#pragma pack(push, 4)
struct alignas(16) PhantomCinfo {
    uint32_t collisionFilterInfo;       // +0x00
    uint32_t pad04;                     // +0x04
    uint64_t shape;                     // +0x08
    uint8_t localFrameType;             // +0x10
    uint8_t pad11[7];                   // +0x11
    uint64_t propData;                  // +0x18
    int32_t propSize;                   // +0x20
    int32_t propCap;                    // +0x24
    uint64_t pad28;                     // +0x28
    uint32_t m00;                       // +0x30
    uint64_t m01_02;                    // +0x34
    uint64_t m03_10;                    // +0x3C
    uint32_t m11;                       // +0x44
    uint64_t m12_13;                    // +0x48
    uint64_t m20_21;                    // +0x50
    uint64_t m22_23;                    // +0x58
    __m128 position;                    // +0x60
};
#pragma pack(pop)
static_assert(offsetof(PhantomCinfo, m01_02) == 0x34 && offsetof(PhantomCinfo, m22_23) == 0x58, "PhantomCinfo rotation");
static_assert(offsetof(PhantomCinfo, position) == 0x60, "PhantomCinfo position at +0x60");

struct SimpleShapePhantom {
    void* vftable;                      // +0x00
    uint64_t refCount;                  // +0x08
    char* hkObj;                        // +0x10
    uint64_t userData;                  // +0x18
    uint64_t world;                     // +0x20
    uint8_t flag28;                     // +0x28
};

struct FirstCdBodyPairCollector {
    void* vftable;                      // +0x00
    uint8_t earlyOut;                   // +0x08
    uint8_t pad09[7];                   // +0x09
    uint64_t pairA;                     // +0x10
    uint64_t pairB;                     // +0x18
};

struct GuardFrame {
    int state;
    ~GuardFrame() {}
};

__forceinline char* CallGetsub_140675310(char* p) {
    typedef char* (*Fn)(char*);
    return ((Fn)(void*)&Actor_GetCharController)(p);
}

__forceinline void InitHitEntry(RayHitEntry& e) {
    e.hitFraction = 0x3F800000;
    *(uint64_t*)&e.extraInfo = ~0ULL;
    e.pad40 = 0;
    e.shapeKeys[0] = 0xFFFFFFFFu;
    e.rootCollidable = 0;
}

}
namespace {
// Struct_140752630_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140752630_arr {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140752630_arr) == 0x30, "Struct_140752630_arr layout");
}
namespace {
// Struct_140752630_rb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140752630_rb {
    unsigned char _pad_0[0x10];
    Struct_140752630_bw* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* shape;  // 20  src: GUESS (low)
    unsigned char _pad_28[0xD8];
    void* collisionEntries;                       // 100  src: GUESS (medium)
    unsigned short entryCount;              // 108  src: GUESS (medium)
    unsigned char _pad_10A[0x56];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140752630_rb) == 0x168, "Struct_140752630_rb layout");
}
extern "C" char DAT_14192a358[];
extern "C" char vtbl_141865328[];
extern "C" char vtbl_1418654c8[];
extern "C" char vtbl_1417ff7a0[];
extern "C" char DAT_14192a658[];
extern "C" char DAT_1419ba490[];
extern "C" char DAT_14325a850[];
extern "C" char DAT_1420b71f8[];
extern "C" char DAT_1420ab238[];
extern "C" char DAT_1420ab250[];
extern "C" char DAT_1420ab268[];
extern "C" char DAT_1420ab280[];
extern "C" char DAT_1420ab298[];
extern "C" char DAT_1420ab2b0[];
extern "C" char DAT_1420ab2c8[];
extern "C" char DAT_1420ab2e0[];
extern "C" char DAT_1420aa008[];
extern "C" char DAT_1420aa020[];
extern "C" char DAT_1420aa038[];
extern "C" char DAT_1420aa050[];
extern "C" char DAT_1420aa068[];
extern "C" char DAT_1420aa080[];
extern "C" char DAT_1420aa098[];
extern "C" char DAT_1420aa0b0[];
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" unsigned DAT_14219e55c;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char* DAT_1431e0b70;
extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
extern "C" int DAT_143338790;
extern "C" char* TESObjectREFR_FindReferenceFor3D(char* node);  // 1402eece0
extern "C" char* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" char* bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" float NiAVObject_GetHierarchyMass(NiObject* a);  // 1404058f0
extern "C" void Actor_ForceUpdateCachedMovementType(Actor* self);  // 1406ae230
extern "C" unsigned int sub_140766b80(NiObject* node, char** best);
extern "C" int PlayerCharacter_SetGrabbedObjectRef(void* self, void** refSlot, bool a3);  // 140772a90
extern "C" void* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90
extern "C" char* sub_1410488e0(char* a);
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" unsigned int bhkRigidBody_CalculateTotalCenterOfMass(long long a1, void* a2, unsigned int* a3);  // 14105a4e0
namespace {

__forceinline float SettingF(char* setting) { return *(float*)(setting + 8); }

struct Point3 {
    float x, y, z;
};

struct __declspec(align(16)) MouseSpringCinfo {  // retail rsp+0x60 .. rsp+0xa0
    unsigned long long f00;             // +0x00
    char* body;                         // +0x08
    float anchor[4];                    // +0x10 point on the body, body space
    float mouse[4];                     // +0x20 mouse point, world space (Havok units)
    float damping;                      // +0x30
    float elasticity;                   // +0x34
    float maxRelForce;                  // +0x38
    float objectDamping;                // +0x3c
};
static_assert(sizeof(MouseSpringCinfo) == 0x40, "MouseSpringCinfo");

struct AllocFunctor {
    void* vtbl;
    void* array;
};

// TESObjectREFR reference count: BSHandleRefObject at +0x20, count (low 10 bits) at +0x28.
__forceinline void RefRelease(char* ref) {
    char* h = ref + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(h + 8), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)h)->DeleteThis();
}

}
// sub_1407549e0: walks the 0x608 list at self, releasing/unlinking entries and freeing nodes.
struct LN;
extern "C" void BSSimpleList_Clear_7f760(LN* self, void (*cb)(LN*, void*), Opaque_14017f760_arg* arg);
extern "C" bool bhkWorld_Activate(BSFadeNode* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
__forceinline void relRef(TESObjectREFR* base) {  // src: GUESS (medium) (object at base+0x20 is a refcounted handle)
    unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&base->_refCount, -1) - 1;
    if ((r & 0x3FF) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*base)))->DeleteThis();
}
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) relRef((TESObjectREFR*)p);
    }
};
}
namespace {
struct HRef {
    long long p;  // resolved handle target (src: GUESS (medium))
    HRef(void* h /* src: GUESS (high) */) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)h, (Struct_14017be10*)&p); }
    ~HRef() {
        if (p) {
            char* refObj = (char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p);  // object whose vtable slot 1 releases it (src: GUESS (low))
            if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)refObj)->DeleteThis();
        }
    }
};
}
extern "C" void ImageSpaceModifierInstance_Stop(ImageSpaceModifierInstanceDOF* obj /* src: GUESS (medium) */);  // 1402a33f0
extern "C" ImageSpaceModifierInstanceDOF* BSTempEffectManager_CreateTempEffect(float a, float b, int kind, float c, float d);  // 1402a48a0
extern "C" float crt_cosf(float x);  // 1415a98e8
extern "C" float DAT_141820e34;
extern "C" float DAT_14192a64c;
extern "C" float DAT_1420b7440;
extern "C" float DAT_1420b7458;
extern "C" float DAT_1420d8a30;
extern "C" float DAT_143436390;
extern "C" uint32_t DAT_143275610;
extern "C" float DAT_1420b76a4;
extern "C" float DAT_1420b76a8;
extern "C" float DAT_1420b76ac;
extern "C" float DAT_1420b76b0;
extern "C" bool DAT_1420b76b4;
extern "C" float DAT_1420b73e0;
extern "C" float DAT_1420b7428;
extern "C" float DAT_1420b7410;
extern "C" float DAT_1420b73f8;
extern "C" bool DAT_143244c84;
extern "C" void ClearLinkedListNodes_72120(void*, void*, long long);  // 140772120
namespace {
struct ListNode {
    __int64 key;
    ListNode* next;
};
}
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420aee40;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431a5698;
extern "C" SceneGraph* DAT_143230740;
extern "C" int DAT_1432452b0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" void bhkRefObject_UpdateCollisionFilterInfo(CrosshairPickData* self, int value);  // 14040b170
extern "C" float sub_14040b310(char* a);
extern "C" unsigned char PlayerControls_IsActivateDisabled(char* a);  // 1407ae170
extern "C" float sub_1408f9030(char* a, char* b, bool c);
extern "C" unsigned char sub_1408fb2a0(char* a);
extern "C" void SetCrosshairTextMessage(char showFlag, const char* text, const int* refHandle, unsigned char typeIndex);  // 140934f90
namespace {
struct Vec3_140757700 {
    float x, y, z;
};

struct RefGuard_140757700 {
    char* p;
    __forceinline RefGuard_140757700(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(h, (Struct_14017be10*)&p);
    }
    __forceinline ~RefGuard_140757700() {
        char* v = p;
        if (v) {
            volatile long* rc = (volatile long*)(v + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = v + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, void* obj, ...);  // 14038cff0
extern "C" bool Actor_IsOnFlyingMount(void* self, void* p);  // 1406abb10
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" int TESShout_GetHighestKnownVariation(void* obj);  // 140387da0
extern "C" unsigned TESShout_GetLowestVariation(void* obj);  // 140387e60
extern "C" void* ShoutAttack_GetEventSource();  // 14076f240
extern "C" void BSTEventSource_Event_SendEvent_6cd50(void* self, void* p);  // 14076cd50
extern "C" int MagicSystem_RegisterNoCastReason(void* fn);  // 140153890
extern "C" void GetSetting_sTESVDLC2FlyingDragonNoCastMessage();  // 140764b90
extern "C" int DAT_1420b7700;
struct Obj;
extern "C" int DAT_14209f3f8;
extern "C" float DAT_14209f410;
extern "C" int DAT_14209a548[];
extern "C" void* Actor_GetActorBase(void* p);  // 14069dcd0
extern "C" int BGSRelationship_GetRelationshipLevel_a4e00(TESNPC* a, TESNPC* b);  // 1403a4e00
typedef void* P;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned char undefined;
typedef long long longlong;
extern "C" undefined4* TESDataHandler_CreateReferenceAtLocation(undefined8 param_1, undefined4* outRef, undefined** form, float* pos, undefined4* rot, undefined8* cell, longlong* world, longlong* reuseRef, longlong primitive, longlong linkedRoom, char isPersistent, char clearsFlag);  // 1401bc1c0
extern "C" void* TESObjectCELL_Pick(char* self, void* arg);  // 1402beb40
extern "C" char* TESWorldSpace_GetCellFromWorldCoord(char* ws, float* pos);  // 14030e8d0
extern "C" void BSPointerHandleManagerInterface_Destroy(unsigned int* handle);  // 1403df5c0
extern "C" bool Pathing_FindClosestPointOnNavmesh(void* self, void* aspCell, void* arLocation, void* arFilter, float* out);  // 1404d79f0
extern "C" char Pathing_GetPathingCell_daf00(long long self, char* cell, long long a3);  // 1404daf00
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" char* PlayerCharacter_GetActorDoingPlayerCommand(PlayerCharacter* self);  // 14075adf0
extern "C" __m128 DAT_14183dd50;
extern "C" char vtbl_141867638[];
extern "C" char vtbl_141868408[];
extern "C" char vtbl_141868420[];
extern "C" float DAT_14192a648;
extern "C" long long DAT_1431df208;
extern "C" void* DAT_1431df268;
namespace {

// retail packs this 4-byte (extraShapeKey at +0x44): natural alignment put it at +0x48 and shifted the fields after it
#pragma pack(push, 4)
struct PickData {
    __m128 rayFrom;                     // 0x00
    __m128 rayTo;                       // 0x10
    uint8_t pad20;                      // 0x20
    uint8_t gap21[3];                   // 0x21
    uint32_t filterInfo;                // 0x24
    uint8_t gap28[0x18];                // 0x28
    uint32_t hitFraction;               // 0x40
    uint64_t extraShapeKey;             // 0x44
    uint32_t pad4C;                     // 0x4C
    uint32_t shapeKey0;                 // 0x50
    uint8_t gap54[0x1C];                // 0x54
    uint32_t pad70;                     // 0x70
    uint8_t gap74[0x0C];                // 0x74
    uint64_t rootCollidable;            // 0x80
    uint64_t pad88;                     // 0x88
    __m128 delta;                       // 0x90
    uint64_t padA0;                     // 0xA0
    void* collectorPtr;                 // 0xA8
    __m128 collectorsB0;                // 0xB0
    uint8_t padC0;                      // 0xC0
    uint8_t gapC1[0x0F];                // 0xC1
    void* collectorVtbl;                // 0xD0
    uint32_t earlyOutHitFraction;       // 0xD8
    uint8_t gapDC[0x14];                // 0xDC
    uint32_t colHitFraction;            // 0xF0
    uint64_t colExtraShapeKey;          // 0xF4
    uint32_t padFC;                     // 0xFC
    uint32_t colShapeKey0;              // 0x100
    uint8_t gap104[0x1C];               // 0x104
    uint32_t colPad120;                 // 0x120
    uint8_t gap124[0x0C];               // 0x124
    uint64_t colRootCollidable;         // 0x130
    uint64_t pad138;                    // 0x138
    __m128 hitPos;                      // 0x140
};
#pragma pack(pop)
static_assert(sizeof(PickData) == 0x150, "PickData layout");
static_assert(offsetof(PickData, extraShapeKey) == 0x44, "PickData layout");
static_assert(offsetof(PickData, gapC1) == 0xc1, "PickData layout");
static_assert(offsetof(PickData, hitPos) == 0x140, "PickData layout");

struct NavFilter {
    void* vtbl;
    uint32_t maxDeltaZ1;
    uint32_t maxDeltaZ2;
    __forceinline NavFilter() : vtbl(vtbl_141868420), maxDeltaZ1(0x7F7FFFFF), maxDeltaZ2(0x7F7FFFFF) {}
    __forceinline ~NavFilter() { vtbl = vtbl_141868408; }
};

struct NavMeshPtr {
    void* ptr;
    __forceinline NavMeshPtr() : ptr(nullptr) {}
    __forceinline ~NavMeshPtr() {
        if (ptr) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)ptr + 8), -1) == 1) {
                ((PolymorphicObject*)ptr)->DeletingDtor(1);
            }
        }
    }
};

struct RefHolder {
    char* ref;
    __forceinline RefHolder(char* r) : ref(r) {
        if (r) {
            _InterlockedIncrement((volatile long*)(r + 0x28));
        }
    }
    __forceinline ~RefHolder() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
struct Val {
    int a;
    int b;
    int c;
    int d;
};

struct Node {
    unsigned long long key;
    Val val;
    Node* next;
};
}
namespace {
// Struct_140759540_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140759540_node {
    unsigned long long faction;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int crimeGold;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140759540_node* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140759540_node) == 0x20, "Struct_140759540_node layout");
}
namespace {
// Struct_1407597d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407597d0_entry {
    unsigned long long key;           // 00  src: GUESS (low)
    unsigned long long stolenValue;           // 08  src: GUESS (medium)
    Struct_1407597d0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407597d0_entry) == 0x18, "Struct_1407597d0_entry layout");
}
extern "C" void BSTScatterTable_Insert_66860(void* self, void* keyp, void* valp, void* outp);  // 140766860
namespace {

struct Entry {
    uint64_t key;
    uint64_t val;
    Entry* next;
};

}
extern "C" float TESWeightForm_GetFormWeight(char* entry);  // 1401f37b0
extern "C" int AiFormulas_ComputePickpocketSuccess(float thiefSkill, float targetSkill, unsigned int value, float weight, void* thief, void* target, bool detected, void* item);  // 14041d860
extern "C" float sub_140421ca0(float value);
extern "C" float ActorValueOwner_GetClampedActorValue(void* actorValueOwner, int index);  // 140447180
extern "C" void Actor_PickpocketAlarm(Actor* thief, void* target, void* a3, int a4);  // 1406827e0
extern "C" int Actor_RequestDetectionLevel(void* actor, void* target, int valueId);  // 1406a2520
extern "C" void Actor_ForceDetectEvent(void* actor, void* target);  // 1406a2580
extern "C" void BSTEventSource_Event_SendEvent_6c690(void* source, void* event);  // 14076c690
extern "C" void* Pickpocket_GetEventSource();  // 14076ef70
extern "C" char* MersenneTwister_ctor(char* rng);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14219e810[];
extern "C" char DAT_1420ad650[];
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void ProcessLists_MoveActorsToJailMarker(void*, void*, void*, int);  // 140781620
extern "C" char* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void sub_140772a10(char* a);
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" char* DoorTeleportData_GetTeleportRotation(char* a);  // 140191890
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" TESWorldSpace* DoorTeleportData_GetTeleportWorldSpace(unsigned* idp);  // 140191a00
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40
extern "C" void AIProcess_SetEndAlarm(char* a, unsigned char b);  // 1406eb4f0
namespace {
// Struct_14075b060_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075b060_entry {
    void* faction;                        // 00  src: GUESS (medium)
    unsigned long long slotValue;           // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075b060_entry) == 0x18, "Struct_14075b060_entry layout");
}
extern "C" unsigned BGSRelationship_GetFavorPointsValue(unsigned);  // 1403a4f10
extern "C" void PlayerCharacter_ClearMapMarkerArray(PlayerCharacter* self);  // 14075b3f0
extern "C" void TESWorldSpace_BuildMapMarkerList_10d90(void* a, void* b, int c);  // 140310d90
extern "C" __declspec(dllimport) DWORD GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void Sleep(DWORD ms);
extern "C" volatile unsigned long DAT_143244cf0;
extern "C" volatile long DAT_143244cf4;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScrapArray_AssignU32(void*, void*);  // 140764e00
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(Actor* self, char updateActors, long long param_3, long long param_4);  // 14069cf00
BSA33_DEFINE_REFG20()
extern "C" int sub_140764b80(void* pair, void* key);
extern "C" void BSTArrayBase_MoveItems(void* countField, void* arr, unsigned int idx, unsigned int count, unsigned int flag,
                                       unsigned long long elemSize);
extern "C" char HashMap_InsertOrAssign_66180(char* map, unsigned* key, long long* value);  // 140766180
extern "C" long DAT_143244cf8;
extern "C" long DAT_143244cfc;
extern "C" int DAT_14324417c;
extern "C" int DAT_1420b6ec8;
extern "C" signed char DAT_143244178;
extern "C" float DAT_143244174;
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
namespace {
struct Node_14075c430 {
    unsigned key;
    unsigned pad;
    void* val;
    Node_14075c430* next;
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
namespace {

#pragma pack(push, 4)
struct Entry_14075c770 {
    unsigned int key;
    unsigned int val_lo;
    float val_hi;
    unsigned int pad;
    Entry_14075c770* next;
};
#pragma pack(pop)

struct SpinLockGuard {
    volatile unsigned int* lock;

    __forceinline SpinLockGuard(volatile unsigned int* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (*l == tid) {
            _InterlockedIncrement((volatile long*)(l + 1));
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange((volatile long*)(l + 1), 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange((volatile long*)(l + 1), 1, 0)) {
                retry:
                    ++spin;
                    for (DWORD s = 0;; s = 1) {
                        Sleep(s);
                        if (!_InterlockedCompareExchange((volatile long*)(l + 1), 1, 0))
                            break;
                        if (spin < 0x2710)
                            goto retry;
                    }
                }
                _mm_lfence();
            }
            *l = tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        volatile unsigned int* l = lock;
        if (*l == tid) {
            if (*(l + 1) == 1) {
                *l = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(l + 1));
            }
        }
    }
};

}
namespace {
// Struct_14075cae0_src2Arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14075cae0_src2Arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int size;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14075cae0_src2Arr) == 0x18, "Struct_14075cae0_src2Arr layout");
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float RaceTintingTemplateEntry_GetDefaultTintingValue(char* t);  // 1403cc660
extern "C" int Actor_GetSex(char* a);  // 140675bc0
namespace {

struct Entry_14075cae0 {
    void* p0;
    uint32_t f8;
    float fC;
    uint32_t f10;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, sizeof(Entry_14075cae0));
    }

    __forceinline Entry_14075cae0() : p0(nullptr), f8(0xFFFFFFFFu), fC(0.0f), f10(0) {}
};

struct AllocFunctor_14075cae0 {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor_14075cae0(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor_14075cae0() { vtbl = vtbl_1417e1408; }
};

}
extern "C" Struct_1403c86b0* TESNPC_FindTintLayerById(TESNPC* a, unsigned short b);
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void InventoryChanges_Redress(InventoryChanges* self, Actor* owner);  // 140238290
extern "C" unsigned long long Actor_GetEquippedShout(char* a);  // 1406d7070
extern "C" unsigned long long Actor_GetEquippedPower(char* a);  // 1406d7090
extern "C" void ActorEquipManager_EquipSpellForSlot(void* a, PlayerCharacter* b, void* c, int k);  // 1406dc560
extern "C" void ActorEquipManager_EquipShout(void* a, Actor* b, void* c);  // 1406dc5d0
extern "C" void ActorEquipManager_UnequipSpell_dcda0(void* a, Actor* b, TESBoundObject* c, int sel);  // 1406dcda0
extern "C" void ActorEquipManager_UnequipShout(void* self, Actor* a2, TESBoundObject* a3);  // 1406dce10
extern "C" void PlayerCharacter_SetLastOneHandItem(PlayerCharacter* self, int idx, void* obj);  // 140778cd0
extern "C" float DAT_1420b7338;
extern "C" float DAT_1420b7350;
extern "C" float DAT_14324430c;
namespace {

struct BSSpinLock {
    volatile unsigned int ownerThread;
    volatile long lockCount;
};

struct IAllocatorFunctor_14075e4f0 {
    void** vftable;
    void* allocator;
    __forceinline IAllocatorFunctor_14075e4f0(void* a) : vftable(((void**)vtbl_1417e16e8)), allocator(a) {}
    __forceinline ~IAllocatorFunctor_14075e4f0() {}
};

struct SpinLockGuard_14075e4f0 {
    BSSpinLock* lock;

    __forceinline SpinLockGuard_14075e4f0(BSSpinLock& l) : lock(&l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l.ownerThread == tid) {
            _InterlockedIncrement(&l.lockCount);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&l.lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&l.lockCount, 1, 0) != 0) {
                    do {
                        ++spin;
                        Sleep(spin >= 0x2710 ? 1 : 0);
                    } while (_InterlockedCompareExchange(&l.lockCount, 1, 0) != 0);
                }
                _mm_lfence();
            }
            l.ownerThread = tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard_14075e4f0() {
        _mm_lfence();
        if (lock->ownerThread == GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct PosEntry {
    float x;
    float y;
    float z;
    float t;
};

struct PosArray {
    PosEntry* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};

}
extern "C" BSSpinLock DAT_143244cd0;
extern "C" char AnimationSystemUtils_GetEventSourcePointerFromGraph(void*, unsigned, long long*);  // 140765b90
extern "C" char GetAnimationGraphEventSource(void*, unsigned, long long*);  // 140765930
extern "C" void BSTEventSource_UnregisterSink_c3a50(long long, long long);  // 1406c3a50
extern "C" void BSTEventSource_UnregisterSink_c2dd0(long long, long long);  // 1406c2dd0
extern "C" void BSTEventSource_AddEventSink_c1c70(long long, long long);  // 1406c1c70
extern "C" void BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long, long long);  // 1402fe580
extern "C" void sub_140766cf0(long long, long long*);
extern "C" void BSAnimationGraphManager_SetActiveGraph(long long, unsigned);  // 140bc0d60
extern "C" void sub_140765350(long long, void*);
extern "C" long long DAT_143230a38;
namespace {
// ref released through vtable[0](obj)
struct SPa {
    long long p;
    SPa() : p(0) {}
    ~SPa() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_SPa_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
// ref released through the deleting dtor vtable[0](obj, 1)
struct SPb {
    long long p;
    SPb() : p(0) {}
    ~SPb() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_SPb_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
typedef char (*GetFn)(long long, void*);
}
namespace {
struct U32Arr {
    unsigned* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};

struct M3 {
    float m[3][3];
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void Sun_GetSunPositionData(Sun* self, void* outVec3);  // 14041cbb0
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" float Actor_GetAimHeading(Actor* self);  // 1406add10
extern "C" void AIProcess_SetDetectionModifier(Actor* self, float val);  // 1406f6f30
extern "C" void AIProcess_ModDetectionModifierTimer(char* self);  // 1406fec30
extern "C" float AIProcess_GetDetectionModifierTimer(char* self);  // 1406fec60
extern "C" void AIProcess_HandleExtraArrow3DUpdate(char* self, Actor* a, unsigned char b);  // 140728030
extern "C" void AIProcess_UpdateTimers(long long self, Actor* a2, float deltaTime);  // 140728ec0
extern "C" void sub_14075c770(PlayerCharacter* self);
extern "C" long long ProcessLists_RebuildActorsCloseToPlayer(char* self);  // 14077e220
extern "C" unsigned CombatManager_GetActorsTargeting(char* self, Actor* key, U32Arr* out);  // 140852300
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void NiMatrix3_FromEulerAnglesZXY(M3* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_1420a0730;
extern "C" float DAT_1420a86c0;
extern "C" float DAT_1420a86d8;
extern "C" float DAT_1420a8fd8;
extern "C" float DAT_1420b7164;
extern "C" float DAT_1420b7660;
extern "C" float DAT_1420b7678;
extern "C" float DAT_1420b7690;
extern "C" float DAT_1420b76d8;
extern "C" float DAT_1420b76f0;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" unsigned char DAT_1432303b2;
extern "C" unsigned char DAT_1432303b3;
extern "C" unsigned char DAT_143244a94;
extern "C" long long DAT_143244a98;
extern "C" unsigned char DAT_1432452f8;
extern "C" int DAT_1432452fc;
extern "C" float DAT_143245300;
extern "C" int DAT_143245304;
extern "C" char* DAT_143254a78;
namespace {
struct ArrAlloc {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrSize {
    unsigned size;
    unsigned pad;
    __forceinline ArrSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(); }
};

struct ScopedU32Arr : ArrAlloc, ArrSize {
    __forceinline ~ScopedU32Arr() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

}
struct Obj140ccb320;
struct SoundHandle;
extern "C" ControlMap* DAT_1431a5690;
extern "C" void ExtraDataList_SetCreatureAwakeSound(char* list, const SoundHandle* p);  // 140160ee0
extern "C" void ExtraDataList_GetCreatureAwakeSound(void* list, int* out);  // 140164a90
extern "C" BGSSoundDescriptorForm* TESAudio_GetNoActivationSound(void);  // 1405e9ae0
extern "C" unsigned int Actor_GetAttackState(char* a);  // 14068cbc0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_IsPlaying(int* p);  // 140cc96e0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* p, int* out);  // 140725300
namespace {
struct RefGuard_140760600 {
    char* p;
    explicit RefGuard_140760600(char* q) : p(q) {}
    ~RefGuard_140760600() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_140760600_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_140760600_p*)p)->unk20[0])->DeleteThis();
    }
};
struct Hnd {
    int a;
    char b;
    int c;
};
}
extern "C" char* MapMarkerData_GetLocationName(void*** a);  // 140190a90
extern "C" bool MapMarkerData_GetVisible(char* a);  // 140190b00
extern "C" void MapMarkerData_SetVisible(TESFile* a, bool b);  // 140190b10
extern "C" bool MapMarkerData_GetTravelLoc(char* a);  // 140190b40
extern "C" void MapMarkerData_SetTravelLoc(TESFile* a, bool b);  // 140190b50
extern "C" unsigned short MapMarkerData_GetMarkerType(char* a);  // 140190bc0
extern "C" char* TESObjectREFR_GetMapMarkerData(char* a);  // 140301120
extern "C" LocationDiscoveryEventSource* LocationDiscovery_GetEventSource();  // 14076ee80
extern "C" void BSTEventSource_Event_SendEvent_6c450(void* self, void* pair);  // 14076c450
extern "C" void HUDMenu_ShowLocationName(char* a1);  // 1409359b0
extern "C" void ShowHUDNotification(char* text, unsigned int a2);  // 140936680
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" float DAT_1420b7218;
extern "C" float DAT_1420ccad4;
extern "C" long long DAT_143245308;
extern "C" long long DAT_143245310;
extern "C" unsigned int DAT_143245318;
namespace {

struct SpinLock {
    volatile long ownerThread;
    volatile long lockCount;

    __forceinline void Lock() noexcept {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (ownerThread == (long)tid) {
            _InterlockedIncrement(&lockCount);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&lockCount, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&lockCount, 1, 0) != 0) {
                    do {
                        ++spin;
                        Sleep(spin >= 0x2710 ? 1 : 0);
                    } while (_InterlockedCompareExchange(&lockCount, 1, 0) != 0);
                }
                _mm_lfence();
            }
            ownerThread = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline void Unlock() noexcept {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (ownerThread == (long)tid) {
            if (lockCount == 1) {
                ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lockCount);
            }
        }
    }
};

struct SpinLockGuard_1407607f0 {
    SpinLock* lock;
    __forceinline explicit SpinLockGuard_1407607f0(SpinLock* l) noexcept : lock(l) {
        lock->Lock();
    }
    __forceinline ~SpinLockGuard_1407607f0() noexcept {
        lock->Unlock();
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() noexcept : p(nullptr) {}
    __forceinline ~RefPtr() noexcept {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct PairArg {
    char* first;
    void* second;
};

}
namespace {
// Struct_140761800_newEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140761800_newEntry {
    void* perk;                        // 00  src: GUESS (low)
    unsigned char rank;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140761800_newEntry) == 0x10, "Struct_140761800_newEntry layout");
}
namespace {
struct AddPerkVisitor {
    void* vt;
    char* a1;
    char* a2;
    unsigned char v3;
    unsigned char done;
};
struct BSTArrayAllocFunctor {
    void* vt;
    char* p;
};
}
extern "C" char DAT_141929600[];
extern "C" char DAT_1417e16e8[];
extern "C" void sub_14023e450(char* a);
extern "C" void Actor_HasPerk(char* a, char* b);  // 14069f920
extern "C" void TaskQueueInterface_QueueApplyPerk(void* a, Actor* b, BGSPerk* c, bool d, unsigned char e);  // 1406694c0
extern "C" void* CombatManager_CreateCombatGroup(void*);  // 140854230
extern "C" void CombatGroup_AddMember(void*, TESObjectREFR*);  // 140818f00
extern "C" void CombatGroup_AddTarget(void*, TESObjectREFR*);  // 140818870
extern "C" void AIProcess_SetHigh_NumberGuardsPursuing(char* a, char* b);  // 1406fd9e0
extern "C" void CombatGroup_RemoveMember(Struct_140818d90* self, Actor* ref);  // 140819190
extern "C" float Actor_GetDamagedActorValueRegenDelay(Actor* self, int n);  // 1406c6380
extern "C" void AIProcess_SetRegenDelay(char* self, int n, float v);  // 1407001c0
extern "C" void sub_140779090(void* obj, void* out);
namespace {
// Struct_140776a80_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140776a80_table {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x2];
    unsigned short groupCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140776a80_table) == 0x18, "Struct_140776a80_table layout");
}
// sub_140776a80: walk global table, query entries, append 32-bit values into BSTArray at a1+0x9E8, releasing refs via RAII guard.
struct IAllocatorFunctor_140776a80;
extern "C" bool CombatGroup_IsTarget_18c50(char* self, void* key);  // 140818c50
extern "C" char DAT_1417e1408[];
namespace {
struct RelGuard_140776a80 {
    char* p;
    ~RelGuard_140776a80() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_140776a80_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RelGuard_140776a80_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" char** BGSEquipType_GetFormAsEquipType(TESBoundObject*);  // 1401d7310
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void NiPointerPair_dtor(void*);  // 140557400

// sub_1407429c0  name: PlayerCharacter::CheckForClosestConversation  // src: FO4_PDB (order: between 1407427f0 and 140742b90; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 509, here 458)
// sub_1407429c0: min-distance check over two handles, releases temp refs, then conditionally stores a4 into DAT->+0x6c0.
PlayerCharacter* PlayerCharacter::CheckForClosestConversation(float* posA /* src: GUESS (low) */, float* posB /* src: GUESS (low) */, DialoguePackage* newTarget /* src: GUESS (medium) */) {
    SKD_FN(1407429c0);
    (void)((char*)this);
    unsigned fmax_bits = 0x7F7FFFFF;
    float bestDist = *(float*)&fmax_bits;  // src: GUESS (medium) — starts at FLT_MAX
    float distA = TESObjectREFR_GetDistanceSqFromReference((char*)posA, g_pPlayer, false, false);  // src: GUESS (low)
    float distB = TESObjectREFR_GetDistanceSqFromReference((char*)posB, g_pPlayer, false, false);  // src: GUESS (low)
    float minDist = (distB < distA) ? distB : distA;  // src: GUESS (low)
    PlayerCharacter* player;  // src: GUESS (high) — the DAT_ player, reused as the return value
    {
        RcRef tempRefA;  // src: GUESS (low)
        RcRef tempRefB;  // src: GUESS (low)
        char bufB[8];  // src: GUESS (low)
        char bufA[8];  // src: GUESS (low)
        if (g_pPlayer->closestConversation) {
            char* handleA = DialoguePackage_GetActorStartedConversation((char*)g_pPlayer->closestConversation, bufA);  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handleA, &tempRefA.p);  // src: GUESS (low)
            char* handleB = DialoguePackage_GetTargetOfConversation((char*)g_pPlayer->closestConversation, bufB);  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handleB, &tempRefB.p);  // src: GUESS (low)
            if (tempRefA.p)
                bestDist = TESObjectREFR_GetDistanceSqFromReference(tempRefA.p, g_pPlayer, false, false);  // src: GUESS (low)
            if (tempRefB.p) {
                float dist = TESObjectREFR_GetDistanceSqFromReference(tempRefB.p, g_pPlayer, false, false);  // src: GUESS (medium)
                bestDist = (dist < bestDist) ? dist : bestDist;
            }
        }
    }
    player = g_pPlayer;
    if ((char*)posB == (char*)player || (char*)posA == (char*)player) {
        player->closestConversation = nullptr;
        return player;  // src: GUESS (low)
    }
    // Keep the current target unless the new candidate is closer (or none is set yet).
    if (player->closestConversation) {
        if (bestDist < minDist)
            return player;  // src: GUESS (low)
    } else {
        if (!(minDist <= 1440000.0f))
            return player;  // src: GUESS (low)
    }
    player->closestConversation = newTarget;
    return player;  // src: GUESS (low)
}

// sub_140744320  name: PlayerCharacter::CanFastTravel  // src: FO4_PDB (order: between 140743ef0 and 140744600; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 818, here 719)
// sub_140744320: checks if an actor/reference can be activated/interacted with and optionally displays a HUD message
bool PlayerCharacter::CanFastTravel(bool quiet /* src: GUESS (medium) */) {
    SKD_FN(140744320);
    RefGuard_140744320 guard;
    unsigned int handleTmp;
    bool canActivate;  // src: GUESS (medium) result of the activation checks

    if (this->GetMount(&guard.p)) {
        if (!guard.p)
            goto check_lock;
        if (Actor_DoesFly(guard.p)) {
            if (!guard.p)
                goto check_lock;
            if (!Actor_CanFly(guard.p) ||
                (((Struct_140744320_p*)guard.p)->stateFlags & 0x1C0000) == 0 ||
                (((Struct_140744320_p*)guard.p)->stateFlags & 0x1C0000) == 0x140000) {
                canActivate = false;
                if (!quiet) {
                    SendHUDMessage_ShowHUDMessage(sTESVDLC2DragonUnableToFlyMessage, nullptr, true);
                }
                return canActivate;  // src: GUESS (low)
            }
            goto check_lock;
        }
    }

    if (ProcessLists_pInstance->AreHostileActorsNear(nullptr)) {
        if (!quiet) {
            SendHUDMessage_ShowHUDMessage(sNoFastTravelHostileActorsNear, nullptr, true);
        }
        canActivate = false;
        return canActivate;  // src: GUESS (low)
    }

    {
        bool r = ProcessLists_IsActorTargetingREFinPackage(ProcessLists_pInstance, g_pPlayer, 0x15, nullptr);
        canActivate = !r;
        if (r && !quiet) {
            SendHUDMessage_ShowHUDMessage(sNoFastTravelAlarm, nullptr, true);
        }
        if (!canActivate)
            return canActivate;  // src: GUESS (low)
    }

    if (((PlayerCharacter*)(*(void**)&g_pPlayer))->IsOverEncumbered()) {
        if (!quiet) {
            SendHUDMessage_ShowHUDMessage(sNoFastTravelOverencumbered, nullptr, true);
        }
        canActivate = false;
        return canActivate;  // src: GUESS (low)
    }

check_lock: {
    unsigned char r = MagicTarget_IsTakingHealthDamageFromActiveEffect((char*)&static_cast<MagicTarget&>(*this));
    canActivate = (r == 0);
    if (r && !quiet) {
        SendHUDMessage_ShowHUDMessage(sFastTravelNoTravelHealthDamage, nullptr, true);
    }
    if (!canActivate)
        return canActivate;  // src: GUESS (low)
}

    if ((*(unsigned char*)&this->playerFlags.greetingPlayer & 0x10) == 0) {
        if (!quiet) {
            SendHUDMessage_ShowHUDMessage(sNoFastTravelScriptBlock, nullptr, true);
        }
        canActivate = false;
        return canActivate;  // src: GUESS (low)
    }

    if (this->IsInMidair()) {
        if (!quiet) {
            SendHUDMessage_ShowHUDMessage(sNoFastTravelInAir, nullptr, true);
        }
        canActivate = false;
        return canActivate;  // src: GUESS (low)
    }

    if (!Actor_IsKnockedDown((char*)this) && !test_bit3((char*)this)) {
        Struct_14054f690* mgr = (Struct_14054f690*)BGSSynchronizedAnimationManager_pInstance;  // src: GUESS (low) script/handle manager
        unsigned* h = this->GetHandle(&handleTmp);
        if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene((char*)mgr, (int*)h)) {
            canActivate = true;
            TESObjectCELL* unk60 = this->parentCell;
            TESWorldSpace* unkBase = this->GetWorldSpace();
            if ((!unk60 || !TESObjectCELL_CantTravelFrom(unk60)) && (!unkBase || !TESWorldSpace_CantTravelFrom((char*)unkBase))) {
                if ((*(unsigned char*)&this->playerFlags.aiControlledFromPos & 8) != 0) {
                    SendHUDMessage_ShowHUDMessage(sNoFastTravelDefault, nullptr, true);
                    canActivate = false;
                }
                return canActivate;  // src: GUESS (low)
            }
            if (!quiet) {
                SendHUDMessage_ShowHUDMessage(sNoFastTravelCell, nullptr, true);
            }
            canActivate = false;
            return canActivate;  // src: GUESS (low)
        }
    }

    canActivate = false;
    if (!quiet) {
        SendHUDMessage_ShowHUDMessage(sNoFastTravelDefault, nullptr, true);
    }
    return canActivate;  // src: GUESS (low)
}

// sub_140746cb0  name: PlayerCharacter::UpdateISM  // src: LE_MAP (?UpdateISM@PlayerCharacter@@QAEXGM@Z, matched by unique string "Animation_%02d")
// sub_140746cb0: per-index animation slot create/update/release keyed by ushort index and float value.
void PlayerCharacter::UpdateISM(unsigned short slotIndex /* src: GUESS (medium) */, float animValue /* src: GUESS (medium) */) {
    SKD_FN(140746cb0);
    if ((unsigned)slotIndex < (*(clib::BSTArray<void*>*)(&this->imageSpaceModifierAnims1.capacity)).capacity) {
        unsigned long long slot = (unsigned short)slotIndex;  // src: GUESS (medium)
        // create the named animation form the first time a non-zero value arrives
        if (!((void**)*(char**)&this->imageSpaceModifierAnims1.data)[slot] && absf_740(animValue) > 0.000099999997f) {
            char buf[32];  // src: GUESS (medium)
            crt_sprintf_s_18990(buf, 0x20, "Animation_%02d", (unsigned)slotIndex);
            void** animForms = (void**)this->imageSpaceModifierAnims1.data;  // src: GUESS (low)
            animForms[slot] = TESForm_GetFormByEditorID(buf);
        }
        char* instanceArray = (char*)this->imageSpaceModifierAnims2.data;  // src: GUESS (low)
        Struct_140746cb0_instance* instance = (Struct_140746cb0_instance*)((char**)instanceArray)[slot];  // src: GUESS (medium)
        if (instance) {
            instance->animValue = animValue;
            // value is effectively zero: stop the instance and clear its slot
            if (absf_740(animValue) <= 0.000099999997f) {
                ImageSpaceModifierInstanceForm_Stop((TESForm*)((void**)*(char**)&this->imageSpaceModifierAnims1.data)[slot]);
                ((void**)*(char**)&this->imageSpaceModifierAnims2.data)[slot] = 0;
            }
        } else {
            TESForm* form = ((TESForm**)*(char**)&this->imageSpaceModifierAnims1.data)[slot];  // src: GUESS (low)
            if (form) {
                if (absf_740(animValue) > 0.000099999997f)
                    ((void**)*(char**)&this->imageSpaceModifierAnims2.data)[slot] = ImageSpaceModifierInstanceForm_Trigger_a3940((long long)form, animValue, 0);
            }
        }
    }
}

// sub_140748d10  name: PlayerCharacter::Show1stPerson  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PlayerCharacter::Show1stPerson: shows or hides the first and the third person model of the player, by the task queue if needed; called by the camera states)
// sub_140748d10 -- toggle a two-node pair (door/gate style): given a state flag open, swap the open/closed marker
// bits of the two nodes (vfunc[0x378](1) / (0)), build the Z-rotation (sincos of vfunc[0x520]) for both, push them
// to the animation manager, refresh children and notify; early-outs if the object is busy or already in state open.
void PlayerCharacter::Show1stPerson(unsigned char open /* src: GUESS (medium) */) {
    SKD_FN(140748d10);
    if (TaskQueueInterface_ShouldUseTaskQueue(this)) {
        sub_140669310(TaskQueueInterface_pInstance, open);
        return;
    }
    char* nodeA = (char*)this->Get3D1(true);  // src: GUESS (medium)
    char* nodeB = (char*)this->Get3D1(false);  // src: GUESS (medium)
    if (!nodeA || !nodeB) return;
    if (open && this->IsDead(true)) {
        (*(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat) &= 0xfe;
        return;
    }
    unsigned char flagA = *(unsigned char*)&((NiAVObject*)nodeA)->flags & 1;  // src: GUESS (medium)
    unsigned char flagB = *(unsigned char*)&((NiAVObject*)nodeB)->flags & 1;  // src: GUESS (medium)
    if (flagB != flagA) {
        if (open == 0) flagA = flagB;
        if (flagA == 0) return;
    }
    // swap the open/closed marker bit on each node (bit 0 of the flags at 0xf4)
    unsigned flagsB = ((NiAVObject*)nodeB)->flags;  // src: GUESS (medium)
    ((NiAVObject*)nodeB)->flags = open ? (flagsB | 1) : (flagsB & 0xfffffffe);
    unsigned char oldState = (*(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat);  // src: GUESS (medium)
    (*(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat) = (oldState & 0xfe) | (open ^ 1);
    unsigned flagsA = ((NiAVObject*)nodeA)->flags;  // src: GUESS (medium)
    ((NiAVObject*)nodeA)->flags = open ? (flagsA & 0xfffffffe) : (flagsA | 1);
    float angle = this->GetHeading(false);  // src: GUESS (medium)
    __m128 sincos = sincosf_a8050(angle);  // src: GUESS (low)
    float sinVal = _mm_cvtss_f32(sincos);  // src: GUESS (low)
    float cosVal = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (low)
    SetRot(nodeA, (char*)this, sinVal, cosVal);
    SetRot(nodeB, (char*)this, sinVal, cosVal);
    char* openingNode = open ? nodeA : nodeB;  // src: GUESS (low)
    BSFadeNode* closingNode = (BSFadeNode*)(open ? nodeB : nodeA);  // src: GUESS (low)
    BSAudioManager_FollowedObjectSwap(BSAudioManager_GetSingleton_ca610(), closingNode, openingNode);
    this->SetFireNode(nullptr);
    void** childSlot = (void**)&this->magicCasters[0];  // src: GUESS (low)
    s64 slotsLeft = 4;  // src: GUESS (low)
    do {
        if (*childSlot) ActorMagicCaster_ResetMagicNode(*childSlot);
        childSlot++;
        slotsLeft--;
    } while (slotsLeft != 0);
    BSFadeNode* saved = (BSFadeNode*)(this->Get3D2());  // src: GUESS (low)
    NiNode* tailNode;  // src: GUESS (low)
    if (open) {
        TESObjectREFR_RemoveMasterParticleAddonNodes(((NiObject*)nodeB)->AsNode());  // class: GUESS (confidence: medium) (read, not recorded)
        tailNode = (NiNode*)((NiObject*)nodeA)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
    } else {
        TESObjectREFR_RemoveMasterParticleAddonNodes(((NiObject*)nodeA)->AsNode());  // class: GUESS (confidence: medium) (read, not recorded)
        tailNode = (NiNode*)((NiObject*)nodeB)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    TESObjectREFR_AddMasterParticleAddonNodes(tailNode);
    PlayerCharacter_EnableTorchLight(this);
    Actor_InitLightingPropertyPtr(this, saved);
    if ((oldState & 1) == open) this->SwitchBehaviorGraph();
}

// sub_140749560  name: PlayerCharacter::PlayerSleep  // src: FO4_PDB (PlayerCharacter::PlayerSleep, Diaphora partial match (Same rare MD Index, ratio 0.748), agrees with candidate rank 1)
// sub_140749560: per-frame update; timing accumulator, conditional state refresh, returns +0x8F4 remainder or sub_1407415a0 result.
long long PlayerCharacter::PlayerSleep() {
    SKD_FN(140749560);
    unsigned char outFlag;  // src: GUESS (low)
    unsigned int elapsed;  // src: GUESS (low) frame time tick from DAT_1420a0ee0
    float elapsedF;  // src: GUESS (low)
    float timeScale;  // src: GUESS (low)
    ProcessLists* camera;  // src: GUESS (low) global object with +0x1e4 flag
    float dt;  // src: GUESS (medium) delta time in seconds
    float clockNow;  // src: GUESS (medium) result of ProcessLists::GetSystemTimeClock
    unsigned int accum;  // src: GUESS (low) accumulator compared against 0xE10
    unsigned int remaining;  // src: GUESS (medium) value of +0x8F4
    long long result;  // src: GUESS (low) remainder returned to caller

    this->InterruptCast(0);
    elapsed = iSecondsToSleepPerUpdate;
    elapsedF = elapsed;
    timeScale = Calendar_GetTimeScale(Calendar_pInstance);
    camera = ProcessLists_pInstance;
    dt = elapsedF / timeScale;
    clockNow = ((float (*)(char*))ProcessLists_GetSystemTimeClock)((char*)camera);
    ProcessLists_SetSystemTimeClock((char*)camera, clockNow + dt);
    ProcessLists_UpdateLowProcessStaticGameTimeValues((char*)(ProcessLists_pInstance));
    Calendar_Update(Calendar_pInstance, dt);
    if ((*(unsigned char*)&this->playerFlags.goToJailQueued & 1) == 0) {
        if ((this->byCharGenFlag & 2) != 0) {
            MagicTarget_UpdateTarget((char*)&static_cast<MagicTarget&>(*this), dt);
        } else if ((*(unsigned char*)&(ProcessLists_pInstance)->runSchedules)) {
            outFlag = 0;
            ProcessLists_UpdateLowProcessStaticGameTimeValues((char*)(ProcessLists_pInstance));
            ProcessLists_UpdateHighActors(ProcessLists_pInstance, elapsedF, true, 0);
            ProcessLists_UpdateActorsMovementPlayerSleepWait(ProcessLists_pInstance, elapsedF);
            ProcessLists_UpdateMiddleHighList((char*)(ProcessLists_pInstance), 0, &outFlag, elapsedF, true);
            ProcessLists_pInstance->UpdateMiddleLowList(0, (bool*)&outFlag, elapsedF, true);
            accum = PlayerCharacter_PlayerSleep_isecondsToSleepLow + elapsed;
            PlayerCharacter_PlayerSleep_isecondsToSleepLow = accum;
            if (accum >= 0xE10) {  // 0xE10 = 3600 threshold
                ProcessLists_UpdateNonHighActors(ProcessLists_pInstance, (float)(long long)accum, true, 1);
                PlayerCharacter_PlayerSleep_isecondsToSleepLow = 0;
            }
        }
        Actor_RestoreHealth_c45b0(this, dt);
    }
    Sky_Update((char*)((Struct_140749560_DAT_1432303b8*)g_tes)->unk100 == 0 ? 0 : (char*)g_tes->sky, appTimer_2);
    ProcessLists_pInstance->UpdateTheCrimeList();
    ((void (*)(char*, float))Actor_UpdateMagic)((char*)this, dt);
    Main_HandlePlayerWaitSleep(appMain, dt);
    remaining = this->sleepSeconds;
    if (remaining <= elapsed)
        return PlayerCharacter_WakeUp(this, true);
    result = remaining - elapsed;
    this->sleepSeconds = result;
    return result;
}

// sub_140749750  name: PlayerCharacter::InitiateSitSleepPackage  // src: FO4_PDB (order: between 140749560 and 140749990; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 914, here 561)
// sub_140749750: flag-gated setup/teardown of a1 with a guarded child object; returns success.
char PlayerCharacter::InitiateSitSleepPackage(TESObjectREFR* targetArg /* src: GUESS (medium) */, Opaque_140749750_a3* a3, Opaque_140749750_a4* a4) {
    SKD_FN(140749750);
    TESObjectREFR* targetRef = targetArg;  // src: GUESS (medium)
    if (*(unsigned char*)&this->playerFlags.aiControlledFromPos & 2)
        return 0;
    if (!targetRef || !TESObjectREFR_HasFreeMarker(targetRef, true)) {
        if (*((char*)&((TESFurniture*)targetRef->data.objectReference)->workBenchData)) {
            unsigned outHandle[1];  // out handle (dword written by sub_1402ff140); was a 1-byte local -> stack overrun  // src: GUESS (low)
            unsigned* handlePtr = TESObjectREFR_GetMarkerUser(targetRef, outHandle, 0, 1);  // src: GUESS (medium)
            Actor* heldRef = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(handlePtr, &heldRef);  // BSPointerHandle::get
            Actor* refObj = heldRef;  // src: GUESS (medium)
            if (refObj) {
                refObj->InitiateGetUpPackage();
                refObj->InitiateBumpReactionPackage((TESObjectREFR*)(*(void**)&g_pPlayer), 0, 1);
            }
            if (refObj && ((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*refObj).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
        SendHUDMessage_ShowHUDMessage(sFailedActivation, 0, true);
        return 0;
    }
    Actor_IsPathingComplete(g_pPlayer);
    this->boolBits &= 0xfffeffffu;
    *(unsigned char*)&this->playerFlags.aiControlledFromPos |= 2;
    this->SetAvoidanceDisabled(0);
    if (AIProcess_GetAnimAction(this->currentProcess) == 7)
        ReturnFalse_9fa40(this, false);
    InventoryEntryData* invEntry = this->currentProcess->GetEquippedSlotIfType0x1f(true);  // src: GUESS (medium)
    InventoryEntryData* invObjectBits = invEntry;  // src: GUESS (low)
    if (invEntry) {
        if (!ExtraDataList_GetCanNotWear(*(char**)(*(char**)&invEntry->extraLists)))
            ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, this, invObjectBits->object, 0, 1, 0, 1, 0, 1, 0, 0);
    }
    TESPackage* pkg = (TESPackage*)TESPackage::CreatePackage(6, 0, 0, 0);  // src: GUESS (medium)
    pkg->SetPackType(6);
    pkg->packData.packFlags = (pkg->packData.packFlags & 0xFFFFFFFDu) | 4u;
    {
        Guard24 g;  // src: GUESS (low)
        PackageLocation_SetLocReference(g.d, targetRef);
        pkg->SetPackageLocation((PackageLocation*)g.d);
        pkg->procedureType = 0;
        this->PutCreatedPackage(pkg, true, true);  // retail r8b = r9b = 1
    }
    return 1;
}

// sub_14074cc30  name: PlayerCharacter::SetPlayerMapMarker  // src: LE_MAP (?SetPlayerMapMarker@PlayerCharacter@@QAEXABVNiPoint3@@PAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 22.3, gap 11.6)
// sub_14074cc30: find/create record at a1+0x934, fill fields from a2/a3, call sub_14074b720, release ref.
unsigned long long PlayerCharacter::PlaceTemporaryRef(unsigned* pos /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(14074cc30);
    TESObjectREFR* newRec = 0;  // src: GUESS (medium)
    TESObjectREFR* handleOut = 0;  // src: GUESS (medium)
    Actor* rec;  // src: GUESS (medium)
    u64 placeRet;  // src: GUESS (medium)
    // Try the stored handle first; only allocate a new ref if it is empty.
    BSPointerHandleManagerInterface_GetSmartPointer(&this->playerMapMarker, (Struct_14017be10*)&handleOut);
    rec = (Actor*)handleOut;
    if (!rec) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14074cc30_allocated* allocated = (Opaque_14074cc30_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium)
        if (allocated)
            newRec = (TESObjectREFR*)((Fn1)TESObjectREFR_ctor)(allocated);
        if (newRec) {
            _InterlockedIncrement((volatile long*)&newRec->_refCount);
            rec = (Actor*)newRec;
            handleOut = newRec;
        }
        this->playerMapMarker = *CreateRefHandle((unsigned*)&allocated, rec);
        ((TESObjectREFR*)rec)->SetObjectReference((TESBoundObject*)pXMarkerHeading);
        ((TESForm*)rec)->SetTemporary();
    }
    *(unsigned int*)&rec->data.location.x = pos[0];
    *(unsigned int*)&rec->data.location.y = pos[1];
    *(unsigned int*)&rec->data.location.z = pos[2];
    unsigned char formTypeByte = form->formType;  // src: GUESS (medium)
    if (formTypeByte == 0x3C) {
        *(char**)&rec->parentCell = (char*)form;
    } else if (formTypeByte == 0x47) {
        TESObjectCELL* resolved = (TESObjectCELL*)TESWorldSpace_GetPersistentCell((char*)form);  // src: GUESS (low) (the worldspace's persistent cell)
        if (resolved)
            rec->parentCell = resolved;
    }
    // RefHold releases the temporary ref reference when this scope ends.
    {
        RefHold hold = {(char*)rec, &placeRet};  // src: GUESS (low)
        PlayerCharacter_BuildPathToTarget(this, rec, this->playerMarkerPath, 0);
    }
    return placeRet;  // src: GUESS (low)
}

// sub_14074ce20  name: PlayerCharacter::CheckOverEncumbered  // src: FO4_PDB (order: between 14074c560 and 14074cec0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 210, here 146)
// sub_14074ce20: gated timer tick at this+0x910 that fires sub_140991a30 when the threshold is reached or a2 is set.
unsigned int PlayerCharacter::CheckOverEncumbered(bool forceNotify /* src: GUESS (medium) */) {
    SKD_FN(14074ce20);
    unsigned int gateResult = TESDataHandler_GetClearingData((char*)g_pTESDataHandler);  // src: GUESS (low)
    if ((unsigned char)gateResult)
        return gateResult;  // src: GUESS (low)
    if (forceNotify)
        goto notify;
    if ((unsigned int)((UI*)UI_pInstance)->numPausesGame != 0)
        return gateResult;  // src: GUESS (low)
    {
        // advance the timer at +0x910 and bail until it reaches the threshold
        float timer = *(float*)&(*(unsigned int*)&appTimer_2) + this->encumberedTimer;  // src: GUESS (medium)
        this->encumberedTimer = timer;
        if (!(timer >= *(float*)&fEncumberedReminderTimer_General))
            return gateResult;  // src: GUESS (low)
    }
    *(uint32_t*)&this->encumberedTimer = 0;
    if (!this->IsOverEncumbered())
        return gateResult;  // src: GUESS (low)
notify:
    SendHUDMessage_ShowHUDMessage((const char*)sOverEncumbered, 0, true);
    *(uint32_t*)&this->encumberedTimer = 0;
    return gateResult;  // src: GUESS (low)
}

// sub_1407513d0  name: PlayerCharacter::AllocateStateSlot  // src: GUESS (confidence: low) (looks up a state record, and if byte +0x19D == 7, reserves and zeroes an 8-byte BSTArray slot at +0x)
// Looks up a state record; if byte +0x19D == 7, allocates an 8-byte slot in the BST array at +0xBB0 and zeroes it.
long long PlayerCharacter::AllocateStateSlot() {
    SKD_FN(1407513d0);
    try {
        // sub_1406ca140 is Actor::GetCurrentWeapon; called through a cast to keep the call shape
        TESObjectWEAP* state = this->GetCurrentWeapon(0);  // src: GUESS (medium)
        if (state) {
            if ((char)state->weaponData.animationType == 7) {
                unsigned* bstHeader = (unsigned*)&this->bowDrawTimers;  // src: GUESS (medium)
                void* allocFunctor[4];  // src: GUESS (low)
                allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
                allocFunctor[1] = bstHeader;
                unsigned capacity = *bstHeader & 0x7fffffffu;  // src: GUESS (low)
                unsigned slot = BSTArrayBase_AddUninitialized(bstHeader + 0xa, allocFunctor, capacity, 0x10);  // src: GUESS (medium)
                long long ret = slot;  // src: GUESS (low)
                if (slot != 0xffffffffu) {
                    unsigned* slots;  // src: GUESS (low)
                    if ((*bstHeader & 0x80000000u) == 0)
                        slots = *((unsigned**)(bstHeader + 2));
                    else
                        slots = bstHeader + 2;
                    ret = 2LL * (long long)slot;
                    slots[2 * ret] = 0;
                    *(unsigned long long*)&slots[2 * ret + 2] = 0;
                }
                return ret;  // src: GUESS (low)
            }
        }
        return (long long)state;
    } catch (...) {
        throw;
    }
}

// sub_140751460  name: PlayerCharacter::SetZeroTaggedSlotValues  // src: GUESS (confidence: low) (checks weapon-type byte 7 on callee result, then writes fillValue into float slots whose second qwor)
// sub_140751460: if callee result has type byte 7, fill zero-tagged float slots in the self+0xbb8 array with a2
void* PlayerCharacter::SetZeroTaggedSlotValues(float fillValue /* src: GUESS (medium) */) {
    SKD_FN(140751460);
    Struct_140751460_cursor* cursor = (Struct_140751460_cursor*)this->GetCurrentWeapon(0);  // src: GUESS (low)
    if (cursor) {
        if (cursor->weaponType == 7) {
            unsigned long long slotCount = this->bowDrawTimers.size;  // src: GUESS (medium)
            if ((unsigned int)slotCount) {
                Struct_140751460_slots* slots = (Struct_140751460_slots*)&this->bowDrawTimers.data;  // src: GUESS (medium)
                cursor = (Struct_140751460_cursor*)&this->bowDrawTimers.data;
                // array may be stored indirectly; flag at this+0xbb0 selects the pointer form
                if ((*(int*)&this->bowDrawTimers.capacity) >= 0) {
                    cursor = (Struct_140751460_cursor*)slots->next;
                    slots = slots->next;
                }
                for (char* slotsEnd = (char*)&((Struct_140751460_slots_el*)slots)[slotCount]; (char*)cursor != slotsEnd; cursor = (Struct_140751460_cursor*)((Struct_140751460_cursor_2*)cursor)->next) {  // src: GUESS (medium)
                    // only slots whose second qword is zero get the fill value
                    if (!cursor->unk08)
                        *(float*)cursor = fillValue;
                }
            }
        }
    }
    return cursor;  // src: GUESS (low)
}

// sub_1407514f0  name: PlayerCharacter::RecordBowUseTimestamp  // src: GUESS (confidence: low) (gets equipped weapon, checks type byte 7, stamps first empty 16-byte entry with GetTickCount)
// Sets the first zero timestamp in the +0xBB8 array to GetTickCount() when state at +0x19D is 7.
void PlayerCharacter::RecordBowUseTimestamp() {
    SKD_FN(1407514f0);
    TESObjectWEAP* weapon = this->GetCurrentWeapon(0);  // src: GUESS (low)
    if (!weapon || weapon->weaponData.animationType != 7)
        return;

    unsigned int entryCount = this->bowDrawTimers.size;  // src: GUESS (medium)
    if (!entryCount)
        return;

    int storageFlags = (this->bowDrawTimers.capacity);  // src: GUESS (low)
    Struct_1407514f0_entries* entries = (Struct_1407514f0_entries*)&this->bowDrawTimers.data;  // src: GUESS (medium)
    // Non-negative flags mean the array lives behind a pointer.
    if (storageFlags >= 0)
        entries = entries->next;

    char* entriesEnd = (char*)&((Struct_1407514f0_entries_el*)entries)[(unsigned long long)entryCount];  // src: GUESS (medium)
    if ((char*)entries == entriesEnd)
        return;

    unsigned long long* stamp = (unsigned long long*)&entries->timestamp;  // src: GUESS (medium)
    while (*stamp != 0) {
        unsigned long long* nextStamp = stamp + 1;  // src: GUESS (medium)
        stamp += 2;
        if ((char*)nextStamp == entriesEnd)
            return;
    }
    *stamp = GetTickCount();
}

// sub_140751a50  name: PlayerCharacter::GetDropPoint  // src: FO4_PDB (order: between 140751870 and 140754110; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2512, here 3023)
// from the eye along the look direction, then a sphere phantom at the found point; up to 10 rotated tries)
// sub_140751a50: actor placement raycast and sphere phantom collision test. Draft fk06 checked line by line against the retail asm
// (2026-11-26: Havok allocator objects called through their own address, the setting 0x1420a9af8 read at +8, aligned constant loads,
// a declaration that did not compile); it was a trap stub (dropped items fell back to 50 units ahead).
bool PlayerCharacter::GetDropPoint(const int16_t* boundObject /* src: GUESS (medium) */, float* dropPoint /* src: GUESS (medium) */, bool hasRotations /* src: GUESS (medium) */, bool isSweeping /* src: GUESS (medium) */) {
    SKD_FN(140751a50);
    GuardFrame ehGuard{0};
    (void)ehGuard;

    float baseRadius = TESBoundObject_GetBoundSize(boundObject) * 2.0f;
    bhkCharacterController* hkChar = (bhkCharacterController*)CallGetsub_140675310((char*)g_pPlayer);
    float charRadius = bhkCharacterController_GetRadius(hkChar) * 69.991249f;
    float scaleFactor = ((Struct_140751a50_DAT_1420a9af8*)Setting_fPlayerDropDistance)->dropDistance;
    float distBase = this->GetScale() * scaleFactor;

    Vec3 origin = {0.0f, 0.0f, 0.0f};
    Vec3 forward = {0.0f, 0.0f, 0.0f};
    (*(void (**)(char*, Vec3*, Vec3*, bool))(*(uint64_t*)this + 0x610))((char*)this, &origin, &forward, true);

    float halfRadius;
    float sinVal;
    float cosVal;
    float negSinVal;
    float cosVal2;

    if (isSweeping) {
        float angle = this->dropAngleMod;
        halfRadius = baseRadius * 0.5f;
        if (angle != 0.0f) {
            float ratio = halfRadius / distBase;
            float clamped = ratio < 1.0f ? ratio : 1.0f;
            angle += asinf_a9900(clamped);
        }
        __m128 sc = sincosf_a8050(angle);
        sinVal = _mm_cvtss_f32(sc);
        cosVal = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        negSinVal = -sinVal;
        cosVal2 = cosVal;
        this->lastDropAngleMod = angle;

        float ratio2 = halfRadius / distBase;
        float clamped2 = ratio2 < 1.0f ? ratio2 : 1.0f;
        float nextAngle = angle + asinf_a9900(clamped2);
        this->dropAngleMod = nextAngle;
        if (nextAngle > 6.2831855f) {
            this->dropAngleMod = nextAngle - 6.2831855f;
        }
    } else {
        float savedAngle = this->lastDropAngleMod;
        __m128 sc = sincosf_a8050(savedAngle);
        cosVal2 = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
        cosVal = cosVal2;
        sinVal = _mm_cvtss_f32(sc);
        negSinVal = -sinVal;
        halfRadius = baseRadius * 0.5f;
    }

    bool found = false;
    int maxIter = hasRotations ? 10 : 0;
    int iter = 0;

    while (iter <= maxIter) {
        float dirZ = forward.z;
        float dirY = (forward.x * negSinVal) + (cosVal2 * forward.y);
        float dirX = (forward.x * cosVal) + (sinVal * forward.y);

        if (iter != 0) {
            float lenSq = (dirY * dirY) + (dirX * dirX);
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
            float normX, normY;
            if (len <= 0.000001f) {
                normX = 0.0f;
                normY = 0.0f;
            } else {
                float invLen = 1.0f / len;
                normX = dirX * invLen;
                normY = invLen * dirY;
            }
            float stepAngle = (6.2831855f / (float)maxIter) * (float)(iter - 1);
            __m128 rotSc = sincosf_a8050(stepAngle);
            float rotSin = _mm_cvtss_f32(rotSc);
            float rotCos = _mm_cvtss_f32(_mm_shuffle_ps(rotSc, rotSc, 1));
            dirY = (normY * rotCos) - (normX * rotSin);
            dirX = (normX * rotCos) + (normY * rotSin);
            dirZ = 0.0f;
        }

        RayCastBundle ray;
        ray.enableFilter = 0;
        ray.filterInfo = 0;
        ray.hitFraction = 0x3F800000;
        *(uint64_t*)&ray.extraInfo = ~0ULL;
        ray.pad70 = 0;
        ray.shapeKeys[0] = 0xFFFFFFFFu;
        ray.rootCollidable = 0;
        ray.toCopy = _mm_loadu_ps((const float*)kVec4_Zero_copy2);
        ray.padA0 = 0;
        ray.padA8 = 0;
        ray.padB0 = 0;
        ray.collector = nullptr;
        ray.flagC0 = 0;

        unsigned filterOut = 0;
        unsigned* filterPtr = g_pPlayer->GetCollisionFilter(&filterOut);
        ray.filterInfo = ((uint32_t)(*((uint16_t*)filterPtr + 1)) << 16) | 0x2Eu;

        const float hkScale = 0.0142875f;
        __m128 fromVec = _mm_setzero_ps();
        fromVec = _mm_move_ss(fromVec, _mm_set_ss(origin.x * hkScale));
        fromVec = _mm_shuffle_ps(fromVec, fromVec, 0xE1);
        fromVec = _mm_move_ss(fromVec, _mm_set_ss(origin.y * hkScale));
        fromVec = _mm_shuffle_ps(fromVec, fromVec, 0xC6);
        fromVec = _mm_move_ss(fromVec, _mm_set_ss(origin.z * hkScale));
        fromVec = _mm_shuffle_ps(fromVec, fromVec, 0xC9);
        ray.from = fromVec;

        float totalDist = distBase + baseRadius;
        __m128 toVec = _mm_setzero_ps();
        toVec = _mm_move_ss(toVec, _mm_set_ss((totalDist * dirX) * hkScale));
        toVec = _mm_shuffle_ps(toVec, toVec, 0xE1);
        toVec = _mm_move_ss(toVec, _mm_set_ss((dirY * totalDist) * hkScale));
        toVec = _mm_shuffle_ps(toVec, toVec, 0xC6);
        toVec = _mm_move_ss(toVec, _mm_set_ss((dirZ * totalDist) * hkScale));
        toVec = _mm_shuffle_ps(toVec, toVec, 0xC9);
        ray.to = toVec;
        ray.toCopy = toVec;

        AllRayHitTempCollector hitCollector;
        hitCollector.vftable = vtbl_1417fde48;
        hitCollector.data = hitCollector.inlineStorage;
        hitCollector.capAndFlags = 0x80000008u;
        for (int k = 0; k < 8; ++k) {
            InitHitEntry(hitCollector.inlineStorage[k]);
        }
        hitCollector.size = 0;
        hitCollector.earlyOutHitFrac = 0x3F800000;

        ray.collector = &hitCollector;
        ray.padB0 = 0;
        ray.padA8 = 0;

        bhkWorld* cellWorld = ((TESObjectCELL*)*(char**)&g_pPlayer->parentCell)->GetbhkWorld();
        bool hit = cellWorld->PickObject(&ray);
        RayHitEntry* hits = hitCollector.data;

        bool canTestPhantom;
        float sphereRad;
        if (hit) {
            sphereRad = baseRadius * 0.5f;
            float hitDist = (totalDist * *(float*)&hits[0].hitFraction) - sphereRad;
            float offX = dirX * hitDist;
            float offY = dirY * hitDist;
            float offZ = (dirZ * hitDist) + origin.z;
            dropPoint[0] = origin.x + offX;
            dropPoint[1] = origin.y + offY;
            dropPoint[2] = offZ;
            float horizDist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((offY * offY) + (offX * offX))));
            canTestPhantom = ((horizDist - sphereRad) - charRadius) > 0.0f;
        } else {
            float fullDist = halfRadius + distBase;
            float posZ = (fullDist * dirZ) + origin.z;
            float posY = (fullDist * dirY) + origin.y;
            dropPoint[0] = (fullDist * dirX) + origin.x;
            dropPoint[1] = posY;
            dropPoint[2] = posZ;
            canTestPhantom = true;
            sphereRad = halfRadius;
        }

        if (canTestPhantom) {
            unsigned savedTag = tls_memContext;
            tls_memContext = 0x35;

            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            bhkSphereShape* sphereMem = (bhkSphereShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
            if (sphereMem) {
                sphereMem->bhkRefObject::Construct();
                sphereMem->serializable = 0;
                *(void***)sphereMem = vtbl_141826ec8;
                sphereMem->materialID = 0;
                ++bhkShape_iCount;
                *(void***)sphereMem = vtbl_141827e28;
                ++bhkSphereRepShape_iCount;
                *(void***)sphereMem = vtbl_141827fe0;
                ++bhkConvexShape_iCount;
                *(void***)sphereMem = vtbl_141828f00;
                ++bhkSphereShape_iCount;

                uint32_t sphereInit[2];
                sphereInit[0] = 0;
                float scaledRad = sphereRad * hkScale;
                memcpy(&sphereInit[1], &scaledRad, 4);
                sphereMem->Init((char*)sphereInit);
            } else {
                sphereMem = nullptr;
            }

            _InterlockedIncrement((volatile long*)&sphereMem->_refCount);

            unsigned filterOut2 = 0;
            unsigned* filterPtr2 = g_pPlayer->GetCollisionFilter(&filterOut2);
            uint32_t filterInfo2 = ((uint32_t)(*((uint16_t*)filterPtr2 + 1)) << 16) | 0x2Eu;

            PhantomCinfo cinfo;
            cinfo.propData = 0;
            cinfo.propSize = 0;
            cinfo.propCap = 0x80000000u;
            cinfo.shape = (uint64_t)sphereMem->referencedObject;
            cinfo.localFrameType = 2;
            cinfo.m01_02 = 0;
            cinfo.m03_10 = 0;
            cinfo.m12_13 = 0;
            cinfo.m20_21 = 0;
            cinfo.m22_23 = 0x3F800000ULL;
            cinfo.m00 = 0x3F800000u;
            cinfo.m11 = 0x3F800000u;
            cinfo.collisionFilterInfo = filterInfo2;

            __m128 posVec = _mm_setzero_ps();
            posVec = _mm_move_ss(posVec, _mm_set_ss(dropPoint[0] * hkScale));
            posVec = _mm_shuffle_ps(posVec, posVec, 0xE1);
            posVec = _mm_move_ss(posVec, _mm_set_ss(dropPoint[1] * hkScale));
            posVec = _mm_shuffle_ps(posVec, posVec, 0xC6);
            posVec = _mm_move_ss(posVec, _mm_set_ss(dropPoint[2] * hkScale));
            posVec = _mm_shuffle_ps(posVec, posVec, 0xC9);
            cinfo.position = posVec;

            SimpleShapePhantom phantom;
            bhkWorldObject_ctor(&phantom.vftable);
            ++bhkPhantom_iCount;
            ++bhkShapePhantom_iCount;
            phantom.flag28 = 0;
            phantom.vftable = vtbl_141828848;
            bhkSimpleShapePhantom_Init((long long*)&phantom, (unsigned int*)&cinfo);
            ++bhkSimpleShapePhantom_iCount;
            phantom.flag28 = 0;

            bhkSerializable* selfWorldWrap = this->parentCell->GetbhkWorld();
            hkpWorld* hkWorld = nullptr;
            if (selfWorldWrap) {
                hkWorld = selfWorldWrap->GetWorld1();
            }
            if (hkWorld) {
                FirstCdBodyPairCollector pairCollector;
                pairCollector.vftable = vtbl_14192a4f8;
                pairCollector.earlyOut = 0;

                ahkpWorld* lockObj = nullptr;
                if (selfWorldWrap) {
                    lockObj = selfWorldWrap->GetWorld2();
                    if (lockObj) {
                        char* lockInner = (char*)lockObj->userData;
                        if (lockInner) {
                            bhkWorld_LockForRead(lockInner);
                        }
                    }
                }

                Opaque_140751a50_collidablePtr* collidablePtr = (Opaque_140751a50_collidablePtr*)(phantom.hkObj ? (void*)(phantom.hkObj + 0x20) : nullptr);
                hkpWorld_getPenetrations(hkWorld, collidablePtr, (hkpCollisionInput*)hkWorld->collisionInput, &pairCollector);

                if (lockObj) {
                    char* lockInner = (char*)lockObj->userData;
                    if (lockInner) {
                        bhkWorld_UnlockForRead(lockInner);
                    }
                }

                if (!pairCollector.earlyOut) {
                    found = true;
                }
            }

            bhkSimpleShapePhantom_dtor_87820(&phantom.vftable);
            cinfo.propSize = 0;
            if (cinfo.propCap >= 0) {
                uint32_t freeBytes = (uint32_t)(cinfo.propCap & 0x3FFFFFFF) * 8u;
                (*(void (**)(void*, uint64_t, uint32_t))(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(
                    hkContainerHeapAllocator_s_alloc, cinfo.propData, freeBytes);
            }

            tls_memContext = savedTag;
        }

        hitCollector.vftable = vtbl_1417fde48;
        hitCollector.size = 0;
        if (hitCollector.capAndFlags >= 0) {
            uint32_t freeBytes = (uint32_t)(hitCollector.capAndFlags & 0x3FFFFFFF) * 0x60u;
            (*(void (**)(void*, RayHitEntry*, uint32_t))(*(char**)hkContainerTempAllocator_s_alloc + 0x20))(
                hkContainerTempAllocator_s_alloc, hits, freeBytes);
        }

        ++iter;
        if (found) {
            return found;
        }
    }

    if (!found && hasRotations) {
        dropPoint[0] = this->data.location.x;
        dropPoint[1] = this->data.location.y;
        float zOff = halfRadius < 64.0f ? halfRadius : 64.0f;
        dropPoint[2] = zOff + this->data.location.z;
        return true;
    }
    return found;
}

// sub_140752630  name: PlayerCharacter::CreateMouseSpring  // src: FO4_PDB (order: between 140751a50 and 140754110; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3151, here 3900)
// (self, ref, int grabType, float distance (xmm3), bool forceGrab) -> the new action (or null).
//  1. gate: ref with a parent cell; an actor (form type 0x3e) needs the setting byte at DAT_1420b71f8+8, or
//     vfunc +0x4c8(ref, 1), or forceGrab; other refs: vfunc +0x478 / +0x518 / +0x570 all true -> needs bit 9 of ref+0x1d4.
//  2. pick the rigid body: forceGrab + actor -> sub_1405d58e0 / sub_140405a50 / sub_1402fa190, else sub_140766b80(3D).
//  3. first spring only (count +0x8d0 == 0): remember the handle, type and distance.
//  4. mouse-spring cinfo (0x40 bytes: +0x08 body, +0x10 point on body (local), +0x20 mouse point (world, Havok
//     scale 0.0142875), +0x30 damping / elasticity / max relative force / object damping).
//  5. grab type 1 (telekinesis off, flag bit 1 of DAT_143223e18+0x340 clear): use the cached crosshair pick
//     (DAT_1431e0b70) or cast a ray from the camera; otherwise the body position (plus an offset for actors).
//  6. spring constants from the settings (type 2: two fixed sets; else scaled by weight for actors or for
//     motion type 0xe bodies), anchor = AABB centre (type 2) or the origin vector DAT_1419ba670.
//  7. allocate the action (0x20 bytes, alloc tag 0x31), add it to the world, store the grabbed weight at +0x8dc.
// The inverse-transform of the mouse point into body space that retail computes on the non-type-2 path is dead (its
// result is only spilled to temporaries; the anchor written is DAT_1419ba670), so it is not reproduced.
bhkMouseSpringAction* PlayerCharacter::CreateMouseSpring(char* ref /* src: GUESS (medium) */, int grabType /* src: GUESS (high) */, float distance /* src: GUESS (high) */, bool forceGrab /* src: GUESS (medium) */) {
    SKD_FN(140752630);
    unsigned savedTag = tls_memContext;
    tls_memContext = 0x31;

    bhkMouseSpringAction* action = nullptr;  // hkRefPtr-style local, released on the way out  // src: GUESS (high)
    bhkSerializable* ret = nullptr;  // src: GUESS (high)
    Actor* actor;  // src: GUESS (medium)
    NiNode* node3D;  // src: GUESS (medium)
    NiNode* xdata;  // src: GUESS (low)
    bhkRigidBody* body;  // src: GUESS (medium)
    bhkWorld* world;  // src: GUESS (medium)
    bool flagged;  // src: GUESS (low)
    bool rayHit;  // src: GUESS (high)
    float worldScale;  // src: GUESS (high)
    float lenScale;  // src: GUESS (medium)
    float elScale;  // src: GUESS (medium)
    unsigned type;  // src: GUESS (high)
    __m128 pos;  // src: GUESS (medium)
    Point3 origin;  // src: GUESS (medium)
    Point3 dir;  // src: GUESS (medium)
    MouseSpringCinfo ci;  // src: GUESS (high)
    unsigned wflag;  // src: GUESS (low)

    if (!ref || !((Struct_140752630_ref*)ref)->parentCell)
        goto set_flag;

    actor = (Actor*)((((Struct_140752630_ref*)ref)->formType == 0x3e) ? ref : nullptr);
    if (actor) {
        if (!((Struct_140752630_DAT_1420b71f8*)Setting_bAllowHavokGrabTheLiving_GamePlay)->settingValue && !((TESObjectREFR*)ref)->IsDead(true)) {
            if (!forceGrab)
                goto done;
        }
    } else {
        if (((TESObjectREFR*)ref)->AsProjectile() && (*(bool (**)(char*))(*(char**)ref + 0x518))(ref) && (*(bool (**)(char*))(*(char**)ref + 0x570))(ref)) {
            if (!((((Struct_140752630_ref*)ref)->projectileFlags >> 9) & 1))
                goto done;
        }
    }

    node3D = (NiNode*)(char*)((TESObjectREFR*)ref)->Get3D2();
    xdata = nullptr;
    body = nullptr;
    if (forceGrab && actor) {
        xdata = actor->GetNamedNodeOr3D();
        bhkCollisionObject* bodyNode = (bhkCollisionObject*)xdata->GetCollisionObject();  // src: GUESS (low)
        if (bodyNode)
            body = (bhkRigidBody*)bhkCollisionObject_func(bodyNode);  // src: GUESS (low)
    }
    if (!body) {
        bhkRigidBody* found = nullptr;
        sub_140766b80(node3D, (char**)&found);
        body = found;
        if (!body)
            goto set_flag;
    }

    {
        Struct_1404059c0* fl = (Struct_1404059c0*)NiObjectNET_GetTypedExtraData(node3D);
        if (fl && (fl->havokFlags & 8)) {
            flagged = true;
        } else {
            flagged = false;
            if (actor)
                flagged = true;
        }
    }

    if ((unsigned int)this->grabSpringsSize == 0) {
        unsigned handle;
        if (((Struct_140752630_ref*)ref)->refCount & 0x3ff) {
            unsigned tmp;
            CreateRefHandle(&tmp, (TESObjectREFR*)ref);
            handle = tmp;
        } else {
            handle = BSUntypedPointerHandle_16_10_hNull;
        }
        this->grabbedObject = handle;
        Opaque_140752630_held* held = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->grabbedObject, (Struct_14017be10*)&held);
        PlayerCharacter_SetGrabbedObjectRef(ScriptEventSourceHolder::GetSingleton(), (void**)&held, true);
        if (held)
            RefRelease((char*)held);
        this->grabType = grabType;
        this->grabDistance = distance;
    }

    ci.f00 = 0;
    ci.body = nullptr;
    ci.anchor[0] = 0;
    ci.anchor[1] = 0;
    ci.anchor[2] = 0;
    ci.anchor[3] = 0;
    ci.mouse[0] = 0;
    ci.mouse[1] = 0;
    ci.mouse[2] = 0;
    ci.mouse[3] = 0;
    memcpy(&ci.damping, kFloat_3p774874e7 + 8, 16);
    wflag = 0;
    worldScale = kFloat_0p0142875;

    if (flagged && actor) {
        if (forceGrab) {
            pos.m128_f32[0] = xdata->world.translate.x * worldScale;
            pos.m128_f32[1] = xdata->world.translate.y * worldScale;
            pos.m128_f32[2] = xdata->world.translate.z * worldScale;
            pos.m128_f32[3] = 0.0f;
        } else {
            bhkRigidBody_CalculateTotalCenterOfMass((long long)node3D, &pos, &wflag);
        }
    } else {
        body->GetCenterOfMassWorld(&pos);
    }

    dir.x = 0;
    dir.y = 0;
    dir.z = 0;
    origin.x = 0;
    origin.y = 0;
    origin.z = 0;
    (*(void (**)(char*, Point3*, Point3*, bool))(*(char**)this + 0x610))(
        (char*)this, &origin, &dir, (int)this->grabType == 1);

    rayHit = false;
    world = ((TESObjectCELL*)((Struct_140752630_ref*)ref)->parentCell)->GetbhkWorld();
    lenScale = kFloat_1_copy10;  // xmm10
    elScale = kFloat_1_copy10;

    if ((int)this->grabType == 1 && world && !((pSaveLoadGame->globalFlags >> 1) & 1)) {
        Struct_140752630* pick = (Struct_140752630*)ViewCaster_pInstance;
        if (pick->unk20) {
            float px = pick->unk10;
            float py = pick->unk14;
            float pz = pick->unk18;
            float dz = pz - origin.z;
            float dy = py - origin.y;
            float dx = px - origin.x;
            this->grabDistance = sqrtf(dx * dx + dy * dy + dz * dz);
            ci.mouse[0] = px * worldScale;
            ci.mouse[1] = py * worldScale;
            ci.mouse[2] = pz * worldScale;
            ci.body = *(char**)(((Struct_140752630_DAT_1431e0b70*)ViewCaster_pInstance)->pickedBody + 0x10);
            goto have_body;
        }

        // ray cast from the camera along the look direction (bhkPickData, retail rbp+0x100, 0xd0 bytes)
        __declspec(align(16)) unsigned char pd[0xd0];
        pd[0x20] = 0;
        ((Struct_140752630_pd*)pd)->filterInfo = 0;
        ((Struct_140752630_pd*)pd)->hitFraction = 1.0f;
        ((Struct_140752630_pd*)pd)->unk44 = 0xffffffff;
        ((Struct_140752630_pd*)pd)->unk48 = 0xffffffff;
        ((Struct_140752630_pd*)pd)->unk70 = 0;
        ((Struct_140752630_pd*)pd)->unk50 = 0xffffffff;
        ((Struct_140752630_pd*)pd)->unk80 = 0;
        memcpy(pd + 0x90, kVec4_Zero_copy2, 16);
        memset(pd + 0xa0, 0, 16);
        memset(pd + 0xb0, 0, 16);
        pd[0xc0] = 0;
        {
            unsigned filterTmp;
            Struct_140752630_fi* fi = (Struct_140752630_fi*)this->GetCollisionFilter(&filterTmp);
            ((Struct_140752630_pd*)pd)->filterInfo = ((unsigned)fi->collisionGroup << 16) | 0x28;
        }
        ((Struct_140752630_pd*)pd)->startX = origin.x * worldScale;
        ((Struct_140752630_pd*)pd)->startY = origin.y * worldScale;
        ((Struct_140752630_pd*)pd)->startZ = origin.z * worldScale;
        ((Struct_140752630_pd*)pd)->startW = 0.0f;
        {
            float d = this->grabDistance;
            float rz = dir.z * d;
            float ry = dir.y * d;
            float rx = dir.x * d;
            ((Struct_140752630_pd*)pd)->endX = rx * worldScale;
            ((Struct_140752630_pd*)pd)->endY = ry * worldScale;
            ((Struct_140752630_pd*)pd)->endZ = rz * worldScale;
            ((Struct_140752630_pd*)pd)->endW = 0.0f;
        }
        if (world->PickObject(pd)) {
            hkpWorldObject* hitBody = (hkpWorldObject*)sub_1410488e0((char*)pd);
            Struct_140752630_col* col = (Struct_140752630_col*)bhkNiCollisionObject_Getbhk((char*)hitBody);
            Struct_140752630_hitRef* hitRef = (Struct_140752630_hitRef*)TESObjectREFR_FindReferenceFor3D(col ? col->sceneNode : nullptr);
            if (hitRef)
                _InterlockedIncrement((volatile long*)&hitRef->refCount);
            if (hitBody && (char*)hitRef == ref) {
                if (!flagged) {
                    char* o = (char*)hitBody->userData;
                    (*(void (**)(char*, __m128*))(*(char**)o + 0x1c8))(o, &pos);
                }
                rayHit = true;
                ci.body = (char*)hitBody;
                float d = ((Struct_140752630_pd*)pd)->hitFraction * this->grabDistance;
                this->grabDistance = d;
                ci.mouse[0] = (dir.x * d + origin.x) * worldScale;
                ci.mouse[1] = (origin.y + dir.y * d) * worldScale;
                ci.mouse[2] = (origin.z + dir.z * d) * worldScale;
            }
            if (hitRef)
                RefRelease((char*)hitRef);
            if (rayHit)
                goto have_body;
        }
    }

    // no pick: aim the spring at the body itself
    ci.mouse[0] = pos.m128_f32[0];
    ci.mouse[1] = pos.m128_f32[1];
    ci.mouse[2] = pos.m128_f32[2];
    ci.mouse[3] = pos.m128_f32[3];
    if (flagged) {
        float cx = g_BSCubeMapCamera_SetFace_float_6, cy = g_BSCubeMapCamera_SetFace_float_7, cz = g_BSCubeMapCamera_SetFace_float_8;
        float oz = cx * node3D->world.rotate.entry[2][0] + cy * node3D->world.rotate.entry[2][1] + cz * node3D->world.rotate.entry[2][2];
        float oy = cx * node3D->world.rotate.entry[1][0] + cy * node3D->world.rotate.entry[1][1] + cz * node3D->world.rotate.entry[1][2];
        float ox = cy * node3D->world.rotate.entry[0][1] + cx * node3D->world.rotate.entry[0][0] + cz * node3D->world.rotate.entry[0][2];
        ci.mouse[0] = ci.mouse[0] + ox;
        ci.mouse[1] = ci.mouse[1] + oy;
        ci.mouse[2] = ci.mouse[2] + oz;
        ci.mouse[3] = ci.mouse[3] + 0.0f;
    }
    if (!((pSaveLoadGame->globalFlags >> 1) & 1)) {
        float back = kFloat_69p99125;
        float dx = ci.mouse[0] * back - origin.x;
        float dz = ci.mouse[2] * back - origin.z;
        float dy = ci.mouse[1] * back - origin.y;
        this->grabDistance = sqrtf(dy * dy + dx * dx + dz * dz);
    }
    ci.body = (char*)body->referencedObject;

have_body:
    if ((int)this->grabType == 1)
        this->AddPlayerAction(4, (TESObjectREFR*)ref);

    {
        Struct_140752630_rb* rb = (Struct_140752630_rb*)ci.body;
        if (!forceGrab) {
            unsigned char mt;
            if (!rb->world || (mt = rb->motionType) == 4 || mt == 5) {
                this->DestroyMouseSprings();
                goto done;
            }
        }

        bhkCharacterController* ctrl = (bhkCharacterController*)((char* (*)(char* a))Actor_GetCharController)((char*)this);
        if (ctrl) {
            float minDist = bhkCharacterController_GetRadius(ctrl) * kFloat_69p99125 + kFloat_5_copy2;
            if (minDist > this->grabDistance)
                this->grabDistance = minDist;
        }

        type = this->grabType;
        if (type == 2) {
            if (flagged) {
                ci.damping = SettingF(Setting_fMagicTelekinesisComplexSpringDamping);
                ci.elasticity = SettingF(Setting_fMagicTelekinesisComplexSpringElasticity);
                ci.objectDamping = SettingF(Setting_fMagicTelekinesisComplexObjectDamping);
                ci.maxRelForce = SettingF(Setting_fMagicTelekinesisComplexMaxForce);
            } else {
                ci.damping = SettingF(Setting_fMagicTelekinesisSpringDamping);
                ci.elasticity = SettingF(Setting_fMagicTelekinesisSpringElasticity);
                ci.objectDamping = SettingF(Setting_fMagicTelekinesisObjectDamping);
                ci.maxRelForce = SettingF(Setting_fMagicTelekinesisMaxForce);
            }
        } else {
            elScale = kFloat_1_copy10;  // xmm11
            if (actor) {
                float hi = SettingF(Setting_fZKeyMaxForceWeightLow);
                float lo = SettingF(Setting_fZKeyMaxForceWeightHigh);
                float outA = SettingF(Setting_fZKeyMaxForceScaleHigh);
                float outB = SettingF(Setting_fZKeyMaxForceScaleLow);
                float w = NiAVObject_GetHierarchyMass(node3D);
                w = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(w), _mm_set_ss(hi)));
                float c = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(lo), _mm_set_ss(w)));
                lenScale = (c - lo) / (hi - lo) * (outA - outB) + outB;

                bool allKeyframed = true;
                Struct_140752630_bw* bw = (Struct_140752630_bw*)body->GetWorld2();
                if (bw && bw->worldWrapper)
                    bhkWorld_LockForRead(bw->worldWrapper);
                {
                    int i = 0;
                    if (rb->entryCount > 0) {
                        unsigned long long off = 0;
                        bool ok = true;
                        do {
                            if (!ok)
                                break;
                            Struct_140752630_ent* ent = (Struct_140752630_ent*)*(char**)((char*)rb->collisionEntries + off);
                            char* sh = (char*)ent->shape;
                            ok = (*(int (**)(char*))(*(char**)sh + 0x58))(sh) == 0xb;
                            allKeyframed = ok;
                            ++i;
                            off += 0x40;
                        } while (i < (int)rb->entryCount);
                    }
                }
                if (bw && bw->worldWrapper)
                    bhkWorld_UnlockForRead(bw->worldWrapper);
                if (allKeyframed) {
                    elScale = kFloat_0p1;
                    lenScale = lenScale * kFloat_0p2_copy3;
                }
                type = this->grabType;
            } else {
                Struct_140752630_b* b = (Struct_140752630_b*)body->referencedObject;
                Struct_140752630_col* col = (Struct_140752630_col*)(b ? (char*)&b->collidable : nullptr);
                unsigned fi = 0;
                if (b && col)
                    fi = col->collisionFilter;
                if ((unsigned char)(fi & 0x7f) == 0xe) {
                    elScale = kFloat_0p1;
                    lenScale = kFloat_0p5_copy3;
                }
            }
            ci.damping = SettingF(Setting_fZKeySpringDamping);
            ci.elasticity = SettingF(Setting_fZKeySpringElasticity) * elScale;
            ci.objectDamping = SettingF(Setting_fZKeyObjectDamping);
            ci.maxRelForce = SettingF(Setting_fZKeyMaxForce) * lenScale;
        }

        if (type == 2) {
            // anchor = centre of the body's shape AABB
            Struct_140752630_bw* bw = rb->world;
            if (bw && bw->worldWrapper)
                bhkWorld_LockForWrite(bw->worldWrapper);
            __m128 aabb[2];
            char* shape = (char*)rb->shape;
            (*(void (**)(char*, char*, float, __m128*))(*(char**)shape + 0x38))(
                shape, hkTransformIdentity, kFloat_0p001, aabb);
            __m128 centre = _mm_mul_ps(_mm_add_ps(aabb[0], aabb[1]), _mm_load_ps((const float*)hkQuadRealHalf));
            ci.anchor[0] = centre.m128_f32[0];
            ci.anchor[1] = centre.m128_f32[1];
            ci.anchor[2] = centre.m128_f32[2];
            ci.anchor[3] = centre.m128_f32[3];
            if (bw && bw->worldWrapper)
                bhkWorld_UnlockForWrite(bw->worldWrapper);
        } else {
            memcpy(ci.anchor, kVec4_Zero_copy2, 16);
        }
    }

    {
        ahkpWorld* hw;
        if (world) {
            hw = world->GetWorld2();
            if (hw && hw->userData)
                bhkWorld_LockForRead((char*)hw->userData);
        } else {
            hw = nullptr;
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bhkMouseSpringAction* newAction = (bhkMouseSpringAction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (high)
        if (newAction) {
            newAction->bhkRefObject::Construct();
            newAction->serializable = nullptr;
            *(void**)newAction = vtbl_141865328;
            bhkAction_iCount = bhkAction_iCount + 1;
            *(void**)newAction = vtbl_1418654c8;
            bhkUnaryAction_iCount = bhkUnaryAction_iCount + 1;
            *(void**)newAction = bhkMouseSpringAction_vftable;
            newAction->bhkMouseSpringAction::Init((char*)&ci);
            bhkMouseSpringAction_iCount = bhkMouseSpringAction_iCount + 1;
        } else {
            newAction = nullptr;
        }
        if (newAction) {
            _InterlockedIncrement((volatile long*)&newAction->_refCount);
            action = newAction;
        }
        if (hw && hw->userData)
            bhkWorld_UnlockForRead((char*)hw->userData);

        // grabSpring.push_back(action)  (BSTSmallArray: capacity/local flag +0x8a8, data +0x8b0, size +0x8d0)
        Struct_140752630_arr* arr = (Struct_140752630_arr*)&this->grabSpring;
        AllocFunctor f;
        f.vtbl = vtbl_1417ff7a0;
        f.array = arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacityFlags & 0x7fffffff, 8);
        if (idx != 0xffffffff) {
            char** data = ((int)arr->capacityFlags >= 0) ? (char**)arr->entries : (char**)&arr->entries;
            data[idx] = (char*)action;
            if (action)
                _InterlockedIncrement((volatile long*)&action->_refCount);
            data[idx] = (char*)action;
        }

        action->MoveToWorld(world);
        NiObject* n = (NiObject*)((char*)((TESObjectREFR*)ref)->Get3D2());
        this->grabObjectWeight = NiAVObject_GetHierarchyMass(n);
        this->ResetAIProcessFlags();
        Actor_ForceUpdateCachedMovementType(this);
    }

set_flag:
    *(unsigned char*)&this->playerFlags.goToJailQueued |= 2;
    ret = action;
done:
    if (action && _InterlockedExchangeAdd((volatile long*)&action->_refCount, -1) == 1)
        ((NiRefObject*)action)->DeleteThis();
    tls_memContext = savedTag;
    return (bhkMouseSpringAction*)ret;
}

// sub_1407549e0  name: PlayerCharacter::HavokActivateDroppedReference  // src: LE_MAP (?HavokActivateDroppedReference@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void PlayerCharacter::HavokActivateDroppedReference() {
    SKD_FN(1407549e0);
    RelGuard guard;  // src: GUESS (low) (scope guard releasing the held ref on exit)
    guard.p = 0;
    unsigned* listHead = (unsigned*)&this->droppedRefList;  // src: GUESS (medium) (list head at 0x608)
    Struct_1407549e0_prevLink* prevLink;  // src: GUESS (low)
    Struct_1407549e0_cur* node;  // src: GUESS (medium)
    char* ref = 0;  // src: GUESS (medium) (resolved handle target)
    char* outPtr;  // src: GUESS (medium) (out param of sub_14017ed00)
    Opaque_1407549e0_head* head;  // src: GUESS (medium) (head pointer at 0x610)
    unsigned keyId;  // src: GUESS (low)
    Struct_1407549e0_cur* head2;  // src: GUESS (low)
    Struct_1407549e0_cur* cur;  // src: GUESS (low)
    Struct_1407549e0_prev* prev;  // src: GUESS (low)
    char* freed;  // src: GUESS (low) (node unlinked for free)

    if (!this->droppedRefList.next && !*listHead)
        return;
    prevLink = (Struct_1407549e0_prevLink*)listHead;
    node = (Struct_1407549e0_cur*)listHead;
loop:
    if (!node->next && !node->handle)
        return;
    outPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&node->handle, &outPtr);
    ref = outPtr;
    guard.p = ref;
    if (!ref)
        goto label10;
    if (!((TESObjectREFR*)ref)->Get3D2()) {
        prevLink = (Struct_1407549e0_prevLink*)node;
        node = (Struct_1407549e0_cur*)node->next;
        goto label24;
    }
    {
        NiAVObject* motionObj = ((TESObjectREFR*)ref)->Get3D2();  // src: GUESS (low) (object fetched via slot 0x380)
        bhkWorld::SetMotion(motionObj, 1, 1, 1, 1);
        BSFadeNode* eventTarget = (BSFadeNode*)((TESObjectREFR*)ref)->Get3D2();  // src: GUESS (low) (same slot, target for event post)
        bhkWorld_Activate(eventTarget, 1, 1, 0);
    }
label10:
    keyId = node->handle;
    if (keyId) {
        head2 = (Struct_1407549e0_cur*)*(char**)&this->droppedRefList.next;
        if (head2 || *listHead) {
            cur = (Struct_1407549e0_cur*)listHead;
            prev = (Struct_1407549e0_prev*)listHead;
            for (;;) {
                if (cur->handle == keyId)
                    break;
                prev = (Struct_1407549e0_prev*)&cur->handle;
                cur = (Struct_1407549e0_cur*)cur->next;
                if (!cur)
                    goto label23;
            }
            if (&cur->handle != listHead) {
                prev->next = cur->next;
                cur->next = 0;
                BSSimpleList_Clear_7f760((LN*)cur, 0, 0);
                freed = (char*)cur;
                goto label22;
            }
            if (head2) {
                *(void**)&this->droppedRefList.next = head2->next;
                *listHead = head2->handle;
                head2->next = 0;
                BSSimpleList_Clear_7f760((LN*)head2, 0, 0);
                freed = (char*)head2;
                goto label22;
            }
            *listHead = 0;
        }
    }
label23:
    node = prevLink->next;
    goto label24;
label22:
    ((void (*)(void*, int))operator_delete_sized)(freed, 0x10);
    goto label23;
label24:
    if (ref) {
        relRef((TESObjectREFR*)ref);
        guard.p = 0;
    }
    if (!node)
        return;
    goto loop;
}

namespace {
// Struct_140756e50_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140756e50_this_a {
    unsigned char _pad_0[0x8];
    int nextIndices[1];  // 08  src: GUESS (low)
};
}

// sub_140756e50  name: PlayerCharacter::RemovePlayerAction  // src: FO4_PDB (PlayerCharacter::RemovePlayerAction, Diaphora partial match (Local affinity, ratio 0.693) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140756e50: walk the free/active record chain of a1 (12-byte records at +0x7EC: {float, handle, next}) starting at
// head a1+0x8A0; unlink and reset every record whose index == a2 (and, if a3 != 0, whose handle resolves to a3).
void PlayerCharacter::RemovePlayerAction(int aeAction /* name src: FO4_PDB */, long long apActObject /* name src: FO4_PDB */) {
    SKD_FN(140756e50);
    int cur = this->mostRecentAction;  // chain head index (src: GUESS (low))
    int prev = 0xF;  // sentinel: no predecessor yet (src: GUESS (low))
    while (cur < 0xF) {
        s64 recIdx = cur + 0xA9LL;  // records are indexed from 169 (0x7EC / 12) (src: GUESS (medium))
        s64 recOff = 3 * recIdx;  // record byte offset in 4-byte units (src: GUESS (medium))
        bool matched = false;  // src: GUESS (low)
        if (cur == aeAction) {
            if (!apActObject || apActObject == HRef((char*)&((Struct_140756e50_unk04_el*)(((Struct_140756e50_this*)this)->actionHandles))[recIdx]).p)
                matched = true;
        }
        if (matched) {
            // unlink: head update if first record, otherwise prev->next update
            if (cur == this->mostRecentAction)
                this->mostRecentAction = ((Struct_140756e50_this_a*)this)->nextIndices[recOff];
            else
                ((Struct_140756e50_this_el*)((Struct_140756e50_this_h*)this)->actionLinks)[prev].next = ((Struct_140756e50_this_a*)this)->nextIndices[recOff];
            cur = ((Struct_140756e50_this_a*)this)->nextIndices[recOff];
            ((unsigned*)this)[recOff] = 0xBF800000u;  // float -1.0f: record reset
            ((Struct_140756e50_this_a*)this)->nextIndices[recOff] = 0x10;  // reset next link
        } else {
            prev = cur;
            cur = ((Struct_140756e50_this_a*)this)->nextIndices[recOff];
        }
    }
}

// sub_140756f90  name: PlayerCharacter::RemoveAllActionsForObject  // src: FO4_PDB (order: between 140756e50 and 1407573c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 266, here 249)
// sub_140756f90 -- walk the singly linked list of 15 handle slots (12-byte entries at this+0x7ec, head index at
// this+0x8a0, next index at +8 of each entry, 0x10 = free). Each slot's +4 is a handle; resolve it to a ref-counted
// object and, when it equals `target`, unlink the entry (patch head or previous entry's next) and mark it free
// (+0 = -1.0f, next = 0x10).
void PlayerCharacter::RemoveAllActionsForObject(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(140756f90);
    int i = (this->mostRecentAction);  // src: GUESS (medium) list cursor, starts at head index
    int prev = 15;  // src: GUESS (medium) index of the last kept entry, 15 = none
    while (i < 15) {
        Struct_140756f90_e* e = (Struct_140756f90_e*)((Struct_140756f90_playerActionObjects_el*)this->playerActionObjects)[(long long)i].unk00;  // src: GUESS (high) current slot entry
        Opaque_140756f90_obj* obj;  // src: GUESS (medium) ref-counted object resolved from the slot handle
        {
            RefGuard g;  // src: GUESS (medium) scoped ref holder for the resolved object
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&e->targetHandle, (Struct_14017be10*)&g.p);
            obj = (Opaque_140756f90_obj*)g.p;
        }
        if (((void*)target) == obj) {
            if (i == (this->mostRecentAction))
                this->mostRecentAction = e->mostRecentAction;
            else
                F_(int, (char*)this, 0x7f4 + (long long)prev * 12) = e->mostRecentAction;
            i = e->mostRecentAction;
            e->timer = 0xbf800000u;
            e->mostRecentAction = 0x10;
        } else {
            prev = i;
            i = e->mostRecentAction;
        }
    }
}

// sub_140757090  name: PlayerCharacter::UpdateIdleDOF  // src: GUESS (confidence: medium) (creates or removes a DOF image-space modifier, tracks player pose changes to reset an idle timer, an)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140757090: updates camera/actor idle timer and interpolates blend value
void PlayerCharacter::UpdateIdleDOF() {
    SKD_FN(140757090);
    ImageSpaceModifierInstanceDOF* dof = this->dynamicDOFInstance;  // src: GUESS (medium)
    if (g_SetGlobal_4a6d0_flag) {
        if (!dof) {
            ImageSpaceModifierInstanceDOF* newDof = BSTempEffectManager_CreateTempEffect(kFloat_128, kFloat_768, 0x82, kFloat_0p1, 0.0f);  // src: GUESS (medium)
            this->dynamicDOFInstance = newDof;
            newDof->flags |= 1u;
        } else {
            if (dof->strength == 0.0f) {
                dof->strength = 0.1f;
            }
        }

        TESObjectREFR* p = (TESObjectREFR*)(*(char**)&g_pPlayer);  // src: GUESS (medium)
        bool moved = false;  // src: GUESS (high)
        float threshRot = fDDOFAngleThreshold_Display * 0.017453292f;  // src: GUESS (medium)
        float angleX = p->data.angle.x;  // src: GUESS (medium)
        float angleY = p->data.angle.y;  // src: GUESS (medium)
        float angleZ = p->data.angle.z;  // src: GUESS (medium)
        float posX = p->data.location.x;  // src: GUESS (medium)
        float posY = p->data.location.y;  // src: GUESS (medium)
        float posZ = p->data.location.z;  // src: GUESS (medium)

        if (fabsf(angleX - this->dynamicDOFLastAngle.x) >= threshRot ||
            fabsf(angleY - this->dynamicDOFLastAngle.y) >= threshRot ||
            fabsf(angleZ - this->dynamicDOFLastAngle.z) >= threshRot ||
            fabsf(posX - this->dynamicDOFLastPosition.x) >= fDDOFPositionThreshold_Display ||
            fabsf(posY - this->dynamicDOFLastPosition.y) >= fDDOFPositionThreshold_Display ||
            fabsf(posZ - this->dynamicDOFLastPosition.z) >= fDDOFPositionThreshold_Display) {
            moved = true;
        }

        this->dynamicDOFLastPosition.x = posX;
        this->dynamicDOFLastPosition.y = posY;
        this->dynamicDOFLastPosition.z = posZ;
        this->dynamicDOFLastAngle.x = angleX;
        this->dynamicDOFLastAngle.y = angleY;
        this->dynamicDOFLastAngle.z = angleZ;

        if (moved && g_PlayerCharacter_UpdateIdleDOF_flag) {
            this->dynamicDOFFocusTime = 0.0f;
            g_ConfigureDDOF_Execute_float = fDOFCenterWeight_Display;
            this->dynamicDOFFocused = false;
        } else {
            this->dynamicDOFFocusTime += appTimer_2 * 1000.0f;
        }

        if (!g_PlayerCharacter_UpdateIdleDOF_flag) {
            float cur = appTimer;  // src: GUESS (medium)
            float dur = g_PlayerCharacter_UpdateIdleDOF_float_3;  // src: GUESS (medium)
            float start = g_PlayerCharacter_UpdateIdleDOF_float_4;  // src: GUESS (medium)
            float end = dur + start;  // src: GUESS (medium)
            float t = 1.0f;  // src: GUESS (medium)
            if (cur < end) {
                t = (cur - start) / (end - start);
            }
            g_PlayerCharacter_UpdateIdleDOF_flag = (cur > end);
            float c = crt_cosf(1.5707964f - t * 1.5707964f);  // src: GUESS (low)
            float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(c), _mm_setzero_ps()), _mm_set_ss(1.0f)));  // src: GUESS (medium)
            g_ConfigureDDOF_Execute_float = (g_PlayerCharacter_UpdateIdleDOF_float_2 - g_PlayerCharacter_UpdateIdleDOF_float) * clamped + g_PlayerCharacter_UpdateIdleDOF_float;
        } else {
            if (!this->dynamicDOFFocused && this->dynamicDOFFocusTime > fDDOFFocusDelay_Display) {
                TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
                float target = (*(uint8_t*)&cell->cellFlags & 1) ? fDDOFFocusCenterweightInt_Display : fDDOFFocusCenterweightExt_Display;  // src: GUESS (low)
                g_PlayerCharacter_UpdateIdleDOF_float = fDOFCenterWeight_Display;
                g_PlayerCharacter_UpdateIdleDOF_float_2 = target;
                g_PlayerCharacter_UpdateIdleDOF_flag = false;
                g_PlayerCharacter_UpdateIdleDOF_float_3 = fDDOFFocusDuration_Display;
                g_PlayerCharacter_UpdateIdleDOF_float_4 = appTimer;
                this->dynamicDOFFocused = true;
            }
        }
    } else {
        if (dof) {
            ImageSpaceModifierInstance_Stop(dof);
            this->dynamicDOFInstance = nullptr;
        }
    }
}

// sub_1407575a0  name: PlayerCharacter::RemoveNote  // src: GUESS (confidence: medium) (Keyed list unlink-and-free at this+0x4b0, called from Cmd_RemoveNote_Execute)
// sub_1407575a0: unlink node with key from list at this+0x4b0/0x4b8, release via sub_140772120, then sub_1415a743c(node,16)
void PlayerCharacter::RemoveNote(__int64 key) {
    SKD_FN(1407575a0);
    try {
        if (!key) return;
        ListNode* hn = (ListNode*)&this->unusedNote;
        BGSNote* rdi = this->unusedNote2;
        if (!rdi && !hn->key) return;
        ListNode* prev = hn;
        ListNode* rbx = hn;
        while (rbx->key != key) {
            prev = rbx;
            rbx = rbx->next;
            if (!rbx) return;
        }
        if (rbx == hn) {
            if (!rdi) {
                hn->key = 0;
                return;
            }
            *(ListNode**)&this->unusedNote2 = (ListNode*)rdi->sourceFiles.array;
            hn->key = (*(long long*)rdi);
            rdi->sourceFiles.array = 0;
            ClearLinkedListNodes_72120(rdi, 0, 0);
            ((void (*)(void*, int))operator_delete_sized)(rdi, 16);
        } else {
            prev->next = rbx->next;
            rbx->next = 0;
            ClearLinkedListNodes_72120(rbx, 0, 0);
            ((void (*)(void*, int))operator_delete_sized)(rbx, 16);
        }
    } catch (...) {
        throw;
    }
}

// sub_140757700  name: PlayerCharacter::UpdatePickRef  // src: FO4_PDB (?UpdatePickRef@PlayerCharacter@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140757700: crosshair/target pick update and HUD notification
void PlayerCharacter::UpdatePickRef() {
    SKD_FN(140757700);
    Struct_140352f10* g = (Struct_140352f10*)(*(char**)&UI_pInstance);  // src: GUESS (low) global state block
    if (g->menuModeCount > 0 || g->unk170 > 0)
        return;

    if (!sub_1408fb2a0((char*)PlayerCamera_pInstance) || !PlayerControls_IsActivateDisabled(PlayerControls_pInstance)) {
        sub_14040b310(ViewCaster_pInstance);
        *(unsigned char*)&this->playerFlags.goToJailQueued |= 2;
        return;
    }

    Vec3_140757700 pos;  // src: GUESS (medium) pick ray origin
    pos.x = NiPoint3_ZERO;
    pos.y = g_HighProcessData_ctor_float;
    pos.z = g_HighProcessData_ctor_float_2;

    float* cam = (float*)Main_spWorldRoot->camera;  // src: GUESS (medium) camera matrix
    Vec3_140757700 dir;  // src: GUESS (medium) pick ray direction
    dir.x = ((NiCamera*)cam)->world.rotate.entry[0][0];
    dir.y = ((NiCamera*)cam)->world.rotate.entry[1][0];
    dir.z = ((NiCamera*)cam)->world.rotate.entry[2][0];

    PlayerCamera* camMgr = PlayerCamera_pInstance;  // src: GUESS (medium) camera manager
    unsigned tmp1;
    unsigned* actorHandle = ((Actor*)this)->GetActorHandle(&tmp1);  // src: GUESS (low) target handle
    PlayerCamera* pickCamera = PlayerCamera_pInstance;  // src: GUESS (medium) camera manager
    if (*actorHandle == camMgr->cameraTarget && (void*)pickCamera->currentState == (void*)pickCamera->cameraStates[0]) {
        pickCamera->GetCameraPosition(&pos.x, 0, 0);
    } else {
        pickCamera->GetCameraPosition((unsigned*)&pos.x);
        PlayerCamera* cameraCopy = PlayerCamera_pInstance;  // src: GUESS (medium) camera
        TESCameraState* state = cameraCopy->currentState;  // src: GUESS (medium) camera state
        bool ok = state && (state->id >= 9u);  // src: GUESS (low) state mode test
        if (ok && (((PlayerCharacter*)(*(long long**)&g_pPlayer))->playerFlags.dragonRideTargetLocked & 4) == 0) {
            Vec3_140757700 off = {0.0f, 0.0f, 0.0f};  // src: GUESS (low) camera offset
            sub_1408f9030((char*)cameraCopy, (char*)&off, true);
            pos.x += off.x;
            pos.y += off.y;
            pos.z += off.z;
        }
    }

    unsigned tmp2;
    this->GetCollisionFilter(&tmp2);
    CrosshairPickData* pick = (CrosshairPickData*)ViewCaster_pInstance;  // src: GUESS (medium) crosshair pick record
    int oldHandle = pick->target;  // src: GUESS (medium) previous pick handle
    unsigned char oldFlag = pick->isCollisionPointOnNavmesh;  // src: GUESS (low) previous flag

    TESObjectCELL* playerCell = this->parentCell;  // src: GUESS (medium) parent cell
    if (!playerCell)
        return;
    bhkWorld* cell = playerCell->GetbhkWorld();  // src: GUESS (medium) bhkWorld of parent cell
    if (!cell)
        return;

    unsigned tmp3;
    unsigned short w = *((unsigned short*)this->GetCollisionFilter(&tmp3) + 1);  // src: GUESS (low) actor word
    if (pick->collisionInfo != (int)w)
        bhkRefObject_UpdateCollisionFilterInfo(pick, w);

    ((ViewCaster*)pick)->UpdatePickRef(cell, &pos.x, &dir.x);

    unsigned int curHandle = pick->target;  // src: GUESS (medium) current pick handle
    if (curHandle != (BSUntypedPointerHandle_16_10_hNull)) {
        RefGuard_140757700 ref(&curHandle);
        TESObjectREFR* obj = (TESObjectREFR*)(ref.p);  // src: GUESS (medium) picked reference
        if (obj) {
            TESBoundObject* base = obj->data.objectReference;  // src: GUESS (medium) base form
            unsigned char ft = base->formType;  // src: GUESS (medium) form type
            if (ft == 0x18 || (ft > 0x1B && ft <= 0x1D)) {
                REFR_LOCK* ex = (REFR_LOCK*)obj->GetLock();  // src: GUESS (low) extra data
                if (ex && ((char)ex->flags & 1) != 0) {
                    if (!obj->IsAnOwner(((long long*)g_pPlayer), 1, 0))
                        this->AddPlayerAction(10, obj);
                }
            } else if (ft == 0x2B) {
                if (this->IsTargetable())
                    this->AddPlayerAction(11, obj);
            } else {
                TESContainer_ContainerCanHoldType(ft);
            }
        }
    }

    int c = pick->grabPickRef;  // src: GUESS (low) pick count
    bool changed = (oldHandle != (int)curHandle) || (g_PlayerCharacter_UpdatePickRef_int != c);  // src: GUESS (medium) pick changed
    g_PlayerCharacter_UpdatePickRef_int = c;

    if (!curHandle && oldHandle && pick->isCollisionPointOnNavmesh) {
        int zero1 = 0;  // src: GUESS (low) notification arg
        SetCrosshairTextMessage(1, sWaitHere, &zero1, 0);
        return;
    }

    unsigned char newFlag = pick->isCollisionPointOnNavmesh;  // src: GUESS (medium) current flag
    if (oldFlag == newFlag) {
        if (changed)
            *(unsigned char*)&this->playerFlags.goToJailQueued |= 2;
        return;
    }

    if (newFlag) {
        int zero1 = 0;  // src: GUESS (low) notification arg
        SetCrosshairTextMessage(1, sWaitHere, &zero1, 0);
    } else {
        int zero2 = 0;  // src: GUESS (low) notification arg
        SetCrosshairTextMessage(0, str_Empty_19, &zero2, 0);
    }
}

// sub_140758200  name: PlayerCharacter::TryActivateShout  // src: GUESS (confidence: low) (scans child entries, dispatches vfuncs, then fires ShoutAttack event source)
// Scans a->children for qualifying entries, then conditionally dispatches a->vfunc calls and registers the result.
bool PlayerCharacter::TryActivateShout(TESForm* shout /* src: GUESS (medium) */) {
    SKD_FN(140758200);
    float tmp = 0.0f;
    BGSEntryPoint_HandleEntryPoint(0x52, g_pPlayer, &tmp);
    bool result /* src: GUESS (medium) */ = true;
    int qualifyingCount /* src: GUESS (low) */;
    int failingCount /* src: GUESS (low) */;
    int lastIndex /* src: GUESS (medium) */;
    char** entry /* src: GUESS (medium) */;
    s64 remaining /* src: GUESS (medium) */;
    Struct_140758200_childObj* childObj /* src: GUESS (medium) */;
    TESForm* target /* src: GUESS (medium) */;
    TESForm* defaultA /* src: GUESS (low) */;
    TESForm* defaultB /* src: GUESS (low) */;
    int targetType /* src: GUESS (low) */;
    unsigned unlockedWord /* src: GUESS (low) */;
    Opaque_140758200_eventSource* eventSource /* src: GUESS (medium) */;
    TESForm* shoutRef /* src: GUESS (low) */;
    if (!shout)
        goto L25;
    qualifyingCount = 0;
    failingCount = 0;
    lastIndex = TESShout_GetHighestKnownVariation(shout);
    if (lastIndex < 0)
        goto L24;
    entry = &((Struct_140758200_shout*)shout)->variationSpell;
    remaining = (long long)lastIndex + 1;
    do {
        childObj = (Struct_140758200_childObj*)entry[-1];
        if (childObj) {
            if ((childObj->knownFlags & 1) != 0) {
                target = (TESForm*)*entry;
                ++qualifyingCount;
                if (target) {
                    if (!Actor_IsOnFlyingMount(g_pPlayer, target))
                        goto L19;
                    defaultA = BGSDefaultObjectManager_GetDefaultObject(0x15e);
                    if (defaultA) {
                        if ((int)((BGSListForm*)defaultA)->GetItemIndex(target) >= 0)
                            goto L19;
                    }
                    defaultB = BGSDefaultObjectManager_GetDefaultObject(0x15f);
                    if (!defaultB || (int)((BGSListForm*)defaultB)->GetItemIndex(target) < 0) {
                        targetType = ((MagicItem*)target)->GetSpellType();  // class: GUESS (confidence: medium) (read, not recorded)
                        if ((targetType && (targetType <= 1 || (targetType > 3 && (unsigned)(targetType - 0xb) > 2))) || ((MagicItem*)target)->GetDelivery() == 2)  // class: GUESS (confidence: medium) (read, not recorded)
                        {
                        L19:
                            ++failingCount;
                            goto L20;
                        }
                        if (g_PlayerCharacter_TryActivateShout_int == -1)
                            g_PlayerCharacter_TryActivateShout_int = MagicSystem_RegisterNoCastReason((void*)GetSetting_sTESVDLC2FlyingDragonNoCastMessage);
                    }
                }
            }
        }
    L20:
        entry += 3;
        --remaining;
    } while (remaining != 0);
    if (qualifyingCount && failingCount) {
        result = true;
        goto L26;
    }
L24:
    result = false;
L25:
    if (result) {
    L26:
        if (shout) {
            if (shout->GetKnown()) {
                unlockedWord = TESShout_GetLowestVariation(shout);
                result = this->Shout((TESShout*)shout, unlockedWord, 0) != 0;
                if (result) {
                    this->AddPlayerAction(0xd, 0);
                    shoutRef = shout;
                    eventSource = (Opaque_140758200_eventSource*)ShoutAttack_GetEventSource();
                    BSTEventSource_Event_SendEvent_6cd50(eventSource, &shoutRef);
                }
            }
        }
    }
    return result;
}

// sub_140758480  name: PlayerCharacter::CheckFlaggedEntryFilter  // src: GUESS (confidence: low) (scans 0x18-byte entries at +0x68 for flagged ones, filters targets via list lookups and type checks,)
// Scans a2's 0x18-byte entry table (from a2+0x68) for flagged entries; returns true if any matched and some were counted.
bool PlayerCharacter::CheckFlaggedEntryFilter(char* candidate /* src: GUESS (low) */) {
    SKD_FN(140758480);
    float entryValue = 0.0f;  // src: GUESS (low) out-param for HandleEntryPoint(0x52)
    BGSEntryPoint_HandleEntryPoint(0x52, g_pPlayer, &entryValue);
    if (!candidate)
        return true;
    int countedEntries = 0;  // src: GUESS (medium) entries with the flag set and a target
    int matchedEntries = 0;  // src: GUESS (medium) entries that passed the filter
    int lastIndex = TESShout_GetHighestKnownVariation(candidate);  // src: GUESS (low) entry count minus one
    if (lastIndex < 0)
        return false;
    char* entry = candidate + 0x68;  // src: GUESS (low)
    int remaining = lastIndex + 1;  // src: GUESS (low)
    do {
        char* entryForm = *(char**)(entry - 8);  // src: GUESS (low)
        if (entryForm) {
            if (entryForm[0x12] & 1) {
                TESForm* target = (TESForm*)(*(char**)entry);  // src: GUESS (medium) target form of the entry
                ++countedEntries;
                if (target) {
                    if (!Actor_IsOnFlyingMount(g_pPlayer, candidate))
                        goto LABEL_19;
                    TESForm* lookupA = BGSDefaultObjectManager_GetDefaultObject(0x15E);  // src: GUESS (low) form lookup 0x15E
                    if (lookupA) {
                        if ((int)((BGSListForm*)lookupA)->GetItemIndex(target) >= 0)
                            goto LABEL_19;
                    }
                    TESForm* lookupB = BGSDefaultObjectManager_GetDefaultObject(0x15F);  // src: GUESS (low) form lookup 0x15F
                    if (!lookupB || (int)((BGSListForm*)lookupB)->GetItemIndex(target) < 0) {
                        int targetType = (*(int (**)(void*))(*(char**)target + 0x298))(target);  // src: GUESS (low) type code
                        if ((targetType && (targetType <= 1 || (targetType > 3 && (unsigned)(targetType - 0xB) > 2))) || (*(unsigned (**)(void*))(*(char**)target + 0x2B8))(target) == 2) {
                        LABEL_19:
                            ++matchedEntries;
                            goto LABEL_20;
                        }
                        if (g_PlayerCharacter_TryActivateShout_int == -1)
                            g_PlayerCharacter_TryActivateShout_int = MagicSystem_RegisterNoCastReason(((char*)&GetSetting_sTESVDLC2FlyingDragonNoCastMessage));
                    }
                }
            }
        }
    LABEL_20:
        entry += 0x18;
        --remaining;
    } while (remaining);
    return countedEntries != 0 && matchedEntries != 0;
}

// sub_140758680  name: PlayerCharacter::CalculateRelationshipShouldIgnoreCrime  // src: FO4_PDB (PlayerCharacter::CalculateRelationshipShouldIgnoreCrime, exact hash of the masked bytes, unique on both sides)
// sub_140758680 -- threshold check: when the arg resolves (sub_14069dcd0) the scaled float (base DAT_14209f3f8 +
// p3 * DAT_14209f410) is compared against the int table entry selected by sub_1403a4e00; returns 0 when the
// threshold is met, else 1 (also 1 when the arg is null or unresolved). Partial: transcribed.
unsigned long long PlayerCharacter::CalculateRelationshipShouldIgnoreCrime(TESForm* checkArg /* src: GUESS (low) */, unsigned int scaleStep /* src: GUESS (medium) */) {
    SKD_FN(140758680);
    if (checkArg == 0) return 1;
    TESNPC* resolvedCheck = (TESNPC*)Actor_GetActorBase(checkArg);  // src: GUESS (medium)
    if (resolvedCheck == 0) return 1;
    float baseValue = (float)iCrimeFavorBaseValue;  // src: GUESS (low)
    float scaledValue = (float)scaleStep * fCrimeFavorMult;  // src: GUESS (medium)
    TESNPC* resolvedSubject = (TESNPC*)Actor_GetActorBase(this);  // src: GUESS (medium)
    int tableIndex = BGSRelationship_GetRelationshipLevel_a4e00(resolvedSubject, resolvedCheck);  // src: GUESS (low)
    u64 thresholdRet = 1;  // src: GUESS (high)
    if ((int)(scaledValue + baseValue) <= BGSRelationship_iNumericValueForRelationShip[tableIndex]) thresholdRet = 0;
    return thresholdRet;
}

// sub_1407588d0  name: PlayerCharacter::UpdatePlacementTarget  // src: GUESS (confidence: medium) (camera ray cast, navmesh snap, CreateReferenceAtLocation, result stored at self+0x450)
// Reconstructed sub_1407588d0 (raycast + navmesh location check and update)
unsigned int* PlayerCharacter::UpdatePlacementTarget(unsigned int* outRef /* src: GUESS (medium) */) {
    SKD_FN(1407588d0);
    BSPointerHandleManagerInterface_Destroy(&this->commandWaitMarker);

    unsigned int tmpFilter = 0;  // src: GUESS (medium)
    Struct_1407588d0_filterRes* filterRes = (Struct_1407588d0_filterRes*)g_pPlayer->GetCollisionFilter(&tmpFilter);  // src: GUESS (medium)
    uint32_t filterInfo = ((uint32_t)(filterRes->systemGroup) << 16) | 0x29;  // src: GUESS (medium)

    PickData pick;  // src: GUESS (medium)
    pick.collectorVtbl = vtbl_141867638;
    pick.colRootCollidable = 0;
    pick.colHitFraction = 0x3F800000;
    pick.colExtraShapeKey = 0xFFFFFFFFFFFFFFFFULL;
    pick.colPad120 = 0;
    pick.colShapeKey0 = 0xFFFFFFFF;
    pick.earlyOutHitFraction = 0x3F800000;
    pick.pad20 = 0;
    pick.hitFraction = 0x3F800000;
    pick.extraShapeKey = 0xFFFFFFFFFFFFFFFFULL;
    pick.pad70 = 0;
    pick.shapeKey0 = 0xFFFFFFFF;
    pick.rootCollidable = 0;
    pick.padA0 = 0;
    pick.padC0 = 0;
    pick.filterInfo = filterInfo;
    pick.collectorPtr = &pick.collectorVtbl;
    pick.collectorsB0 = _mm_setzero_ps();

    float pos[3];  // src: GUESS (medium) (ray origin, camera-space)
    pos[0] = NiPoint3_ZERO;
    pos[1] = g_HighProcessData_ctor_float;
    pos[2] = g_HighProcessData_ctor_float_2;

    float* camMat = (float*)Main_spWorldRoot->camera;
    float dirX = camMat[0x1F];  // src: GUESS (low)
    float dirY = camMat[0x22];  // src: GUESS (low)
    float dirZ = camMat[0x25];  // src: GUESS (low)

    PlayerCamera* playerCam = PlayerCamera_pInstance;  // src: GUESS (medium)
    unsigned int handleTmp = 0;  // src: GUESS (medium)
    if (*((Actor*)this)->GetActorHandle(&handleTmp) == playerCam->cameraTarget &&
        (long long)(PlayerCamera_pInstance)->currentState == (long long)(PlayerCamera_pInstance)->cameraStates[0]) {
        PlayerCamera_pInstance->GetCameraPosition(pos, 0, 0);
    } else {
        PlayerCamera_pInstance->GetCameraPosition((unsigned*)pos);
        TESCameraState* state = (PlayerCamera_pInstance)->currentState;  // src: GUESS (medium)
        bool hasOffset = false;  // src: GUESS (medium)
        if (state) {
            hasOffset = state->id >= 9u;
        }
        if (hasOffset) {
            float offset[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
            sub_1408f9030((char*)PlayerCamera_pInstance, (char*)offset, true);
            pos[0] += offset[0];
            pos[1] += offset[1];
            pos[2] += offset[2];
        }
    }

    float scale = kFloat_0p0142875;  // src: GUESS (low)
    float scaledX = pos[0] * scale;  // src: GUESS (low)
    float scaledY = pos[1] * scale;  // src: GUESS (low)
    float scaledZ = pos[2] * scale;  // src: GUESS (low)

    pick.rayFrom.m128_f32[0] = scaledX;
    pick.rayFrom.m128_f32[1] = scaledY;
    pick.rayFrom.m128_f32[2] = scaledZ;
    pick.rayFrom.m128_i32[3] = 0;

    float rayLen = kFloat_71p4375;  // src: GUESS (low)
    dirX *= rayLen;
    dirY *= rayLen;
    dirZ *= rayLen;

    __m128 vDelta = _mm_setzero_ps();  // src: GUESS (medium) (ray direction vector packed for the cast)
    vDelta.m128_f32[0] = dirX;
    vDelta = _mm_shuffle_ps(vDelta, vDelta, 0xE1);
    vDelta.m128_f32[0] = dirY;
    vDelta = _mm_shuffle_ps(vDelta, vDelta, 0xC6);
    vDelta.m128_f32[0] = dirZ;
    vDelta = _mm_shuffle_ps(vDelta, vDelta, 0xC9);
    pick.delta = vDelta;

    TESObjectREFR* hitCol = (TESObjectREFR*)TESObjectCELL_Pick((char*)g_pPlayer->parentCell, &pick);  // src: GUESS (medium)
    if (hitCol) {
        TESObjectREFR* hitRef = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)hitCol);  // src: GUESS (medium)
        RefHolder refGuard((char*)hitRef);  // src: GUESS (medium) (keeps the hit ref alive for this block)

        TESWorldSpace* worldSpace = nullptr;  // src: GUESS (medium)
        __m128 frac = _mm_shuffle_ps(_mm_castsi128_ps(_mm_cvtsi32_si128(pick.hitFraction)),
                                     _mm_castsi128_ps(_mm_cvtsi32_si128(pick.hitFraction)), 0);  // src: GUESS (low)
        pick.hitPos = _mm_add_ps(_mm_mul_ps(pick.rayFrom, _mm_sub_ps(kVec4_1_copy2, frac)),
                                 _mm_mul_ps(pick.rayTo, frac));

        float invScale = kFloat_69p99125;  // src: GUESS (low)
        float worldPos[3];  // src: GUESS (medium) (hit point in world units)
        worldPos[0] = pick.hitPos.m128_f32[0] * invScale;
        worldPos[1] = _mm_shuffle_ps(pick.hitPos, pick.hitPos, 0x55).m128_f32[0] * invScale;
        worldPos[2] = _mm_shuffle_ps(pick.hitPos, pick.hitPos, 0xAA).m128_f32[0] * invScale;

        char* cell = nullptr;  // src: GUESS (medium) (cell that contains the hit point)
        if (hitRef) {
            cell = (char*)hitRef->parentCell;
            worldSpace = hitRef->GetWorldSpace();
        } else if (this->GetInterior() || (worldSpace = this->GetWorldSpace()) == nullptr) {
            cell = (char*)this->parentCell;
        } else {
            cell = TESWorldSpace_GetCellFromWorldCoord((char*)worldSpace, worldPos);
        }

        float navPos[3];  // src: GUESS (medium) (navmesh-snapped copy of worldPos)
        navPos[0] = worldPos[0];
        navPos[1] = worldPos[1];
        navPos[2] = worldPos[2];

        NavMeshPtr navMesh;  // src: GUESS (medium)
        NavFilter filter;  // src: GUESS (medium)

        if (Pathing_GetPathingCell_daf00(Pathing_pInstance, cell, (long long)&navMesh.ptr) &&
            Pathing_FindClosestPointOnNavmesh((void*)Pathing_pInstance, &navMesh.ptr, worldPos, &filter, navPos)) {
            worldPos[0] = navPos[0];
            worldPos[1] = navPos[1];
            worldPos[2] = navPos[2];
        }

        TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0xD0);  // src: GUESS (medium)
        unsigned int outHandle1;  // src: GUESS (low)
        unsigned int outHandle2;  // src: GUESS (low)
        unsigned int* outPtr;  // src: GUESS (low)
        if (form) {
            outPtr = &outHandle2;
        } else {
            form = (TESForm*)pXMarker;
            outPtr = &outHandle1;
        }

        this->commandWaitMarker = *TESDataHandler_CreateReferenceAtLocation(
            (unsigned long long)g_pTESDataHandler,
            outPtr,
            (undefined**)form,
            worldPos,
            (undefined4*)&this->data.angle.x,
            (undefined8*)cell,
            (longlong*)worldSpace,
            nullptr,
            0,
            0,
            0,
            1);

        Actor* actor = (Actor*)PlayerCharacter_GetActorDoingPlayerCommand(this);  // src: GUESS (medium)
        if (actor && this->commandWaitMarker == (BSUntypedPointerHandle_16_10_hNull)) {
            AIProcess_ProcessGreet_f45c0((long long)actor->currentProcess, actor, 4, 0x11, (long long)this, nullptr, 0, 0, 1, 0);
        }
    }

    *outRef = this->commandWaitMarker;
    return outRef;  // src: GUESS (low)
}

// sub_1407593c0  name: PlayerCharacter::GetTotalAccumulatedCrimeGold  // src: FO4_PDB (PlayerCharacter::GetTotalAccumulatedCrimeGold, obj order: same position between paired neighbours, sim 0.70)
// Looks up key in the scatter table at +0x3F8 and returns val.c + val.d.
unsigned int PlayerCharacter::GetTotalAccumulatedCrimeGold(unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(1407593c0);
    if (!key)
        return 0;

    Val val;  // src: GUESS (medium)
    val.c = 0;
    val.d = 0;

    unsigned int hash;  // src: GUESS (high) -- CRC32 of key, via sub_140ce25f0 (CRC32Calculator::SizeOf64)
    BSCRC32_CRC_8Bytes(&hash, key);

    Node* entries = (Node*)this->crimeGoldMap.entries;  // src: GUESS (medium)
    if (entries) {
        Node* node = &entries[hash & (this->crimeGoldMap.capacity - 1)];  // src: GUESS (high)
        if (node->next) {
            Node* sentinel = (Node*)this->crimeGoldMap.sentinel;  // src: GUESS (medium)
            while (node->key != key) {
                node = node->next;
                // sentinel marks the end of the bucket chain; key not found, return current totals
                if (node == sentinel)
                    return val.c + val.d;
            }
            val = node->val;
        }
    }
    return val.c + val.d;
}

// sub_140759540  name: PlayerCharacter::GetNonViolentAccumulatedCrimeGoldValue  // src: FO4_PDB (PlayerCharacter::GetNonViolentAccumulatedCrimeGoldValue, obj order: same position between paired neighbours, sim 0.76)
unsigned int PlayerCharacter::GetNonViolentAccumulatedCrimeGoldValue(unsigned long long apFaction /* name src: FO4_PDB */) {
    SKD_FN(140759540);
    unsigned int goldValue = 0;  // src: GUESS (medium) default when key is missing
    if (apFaction) {
        unsigned int hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, apFaction);
        char* table = (char*)this->crimeGoldMap.entries;  // src: GUESS (low)
        if (table) {
            unsigned long long idx = hash & (unsigned long long)(this->crimeGoldMap.capacity - 1);  // src: GUESS (low)
            Struct_140759540_node* node = (Struct_140759540_node*)(table + (idx << 5));  // src: GUESS (low)
            if (node->next) {
                while (node->faction != apFaction) {
                    node = node->next;
                    // reached the map sentinel: key is not stored
                    if ((unsigned long long*)node == (unsigned long long*)this->crimeGoldMap.sentinel)
                        return 0;
                }
                return node->crimeGold;
            }
        }
    }
    return goldValue;  // src: GUESS (low)
}

// sub_1407597d0  name: PlayerCharacter::AddStolenItemValue  // src: GUESS (confidence: medium) (keyed u64 map at self+0x410/0x448 named stolenItemValueMap; called from Actor::StealAlarm)
// sub_1407597d0: two bucket-chain lookups keyed by a2 (value+a3 stored via sub_140766860)
void PlayerCharacter::AddStolenItemValue(unsigned long long key /* src: GUESS (high) */, int addend /* src: GUESS (low) */) {
    SKD_FN(1407597d0);
    if (key) {
        int existing;  // src: GUESS (medium)
        int total;  // src: GUESS (medium)
        unsigned long long bucketBase;  // src: GUESS (medium)
        Struct_1407597d0_entry* entry;  // src: GUESS (medium)
        u64 hashWord;  // src: GUESS (low)
        Struct_1407597d0_entry* entry2;  // src: GUESS (medium)
        unsigned long long bucketBase2;  // src: GUESS (medium)
        unsigned long long keyBuf[1];  // src: GUESS (medium)
        u64 valBuf;  // src: GUESS (medium)
        unsigned long long hashBuf;  // src: GUESS (low)
        unsigned long long outBuf;  // src: GUESS (low)

        existing = 0;
        // first lookup: hash the key, walk its bucket chain for an existing value
        BSCRC32_CRC_8Bytes((unsigned*)&hashBuf, key);
        bucketBase = ((uint64_t)this->stolenItemValueMap.entries);
        if (bucketBase) {
            entry = (Struct_1407597d0_entry*)(bucketBase + 0x18ULL * ((unsigned)hashBuf & (this->stolenItemValueMap.capacity - 1)));
            if (entry->next) {
                while (entry->key != key) {
                    entry = entry->next;
                    if ((unsigned long long*)entry == (unsigned long long*)this->stolenItemValueMap.sentinel)
                        goto LABEL_8;
                }
                hashBuf = entry->stolenValue;
                existing = hashBuf;
            }
        }
    LABEL_8:
        keyBuf[0] = key;
        *((unsigned*)&outBuf + 1) = 0;
        total = addend + existing;
        // second lookup: same chain walk, result used as the stored output slot
        BSCRC32_CRC_8Bytes((unsigned*)&hashBuf, key);
        bucketBase2 = ((uint64_t)this->stolenItemValueMap.entries);
        if (bucketBase2) {
            entry2 = (Struct_1407597d0_entry*)(bucketBase2 + 0x18ULL * ((unsigned)hashBuf & (this->stolenItemValueMap.capacity - 1)));
            if (entry2->next) {
                while (entry2->key != key) {
                    entry2 = entry2->next;
                    if ((unsigned long long*)entry2 == (unsigned long long*)this->stolenItemValueMap.sentinel)
                        goto LABEL_14;
                }
                outBuf = entry2->stolenValue;
            }
        }
    LABEL_14:
        *(int*)&outBuf = total;
        BSTScatterTable_Insert_66860((char*)SCATTER_BODY(&this->stolenItemValueMap), keyBuf, &outBuf, &hashBuf);
    }
}

// sub_140759990  name: PlayerCharacter::AdjustStolenItemValue  // src: GUESS (confidence: medium) (hashes key into the table at self+0x428, adds delta to the high dword, writes back; called from Stea)
// Updates a 64-bit value's high dword in a scatter table at self+0x428 by adding delta.
void PlayerCharacter::AdjustStolenItemValue(unsigned long long key /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */) {
    SKD_FN(140759990);
    if (!key)
        return;

    unsigned int keyHash;  // src: GUESS (medium) hash of key, filled by sub_140ce25f0
    uint64_t packed = 0;  // src: GUESS (medium) value being written back to the table
    BSCRC32_CRC_8Bytes(&keyHash, key);

    Entry* bucketTable = (Entry*)this->stolenItemValueMap.entries;  // src: GUESS (medium) hash bucket array
    uint64_t firstVal;  // src: GUESS (medium) existing 64-bit value for key
    if (bucketTable) {
        unsigned int bucketMask = this->stolenItemValueMap.capacity - 1;  // src: GUESS (medium) bucket count minus one
        Entry* node = &bucketTable[keyHash & bucketMask];  // src: GUESS (medium) bucket head
        if (node->next) {
            Entry* end = (Entry*)this->stolenItemValueMap.sentinel;  // src: GUESS (medium) chain sentinel
            while (node->key != key) {
                node = node->next;
                if (node == end)
                    goto not_found_1;
            }
            firstVal = node->val;
            goto have_1;
        }
    }
not_found_1:
    firstVal = packed;
have_1:
    TESFaction* keyCopy = (TESFaction*)key;  // src: GUESS (medium) copy of key passed by pointer
    int newHigh = (int)(firstVal >> 32) + delta;  // src: GUESS (medium) new high dword
    packed = (uint64_t)(uint32_t)(firstVal & 0xFFFFFFFF00000000ULL);
    *(uint32_t*)&packed = 0;

    BSCRC32_CRC_8Bytes(&keyHash, key);
    Entry* bucketTable2 = (Entry*)this->stolenItemValueMap.entries;  // src: GUESS (medium) hash bucket array
    if (bucketTable2) {
        unsigned int bucketMask = this->stolenItemValueMap.capacity - 1;  // src: GUESS (medium) bucket count minus one
        Entry* node = &bucketTable2[keyHash & bucketMask];  // src: GUESS (medium) bucket head
        if (node->next) {
            Entry* end = (Entry*)this->stolenItemValueMap.sentinel;  // src: GUESS (medium) chain sentinel
            while (node->key != key) {
                node = node->next;
                if (node == end)
                    goto done_2;
            }
            packed = node->val;
        }
    }
done_2:
    *((int*)&packed + 1) = newHigh;
    ((char (*)(char* a1, unsigned long long* a2, unsigned int* a3))BSTScatterTable_Insert_66860)((char*)SCATTER_BODY(&this->stolenItemValueMap), (unsigned long long*)&keyCopy, (unsigned int*)&packed);
}

// sub_140759b90  name: PlayerCharacter::AttemptPickpocket  // src: LE_MAP (?AttemptPickpocket@PlayerCharacter@@QAE_NPAVTESObjectREFR@@PBVItemChange@@H_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140759b90: one pickpocket attempt on `targetRef` (an actor, form type 0x3e): returns true when there is nothing to
// roll for or the roll succeeds (PickPocket event, stat +0x920, skill use through vfunc 0x7b8), false when it fails
// (detected: sub_1406a2580 + flag 0x40 of +0xbe8, otherwise sub_1406827e0) after the HUD message (game setting 0x1420ad650, value at +8).
// From the retail asm (2026-11-25); it was a trap stub (stealing from a person's pockets crashed).
bool PlayerCharacter::AttemptPickpocket(TESObjectREFR* targetRef /* src: GUESS (high) */, ContainerItemEntry* entry /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(140759b90);
    Struct_140759b90_target* target = nullptr;  // src: GUESS (high) targetRef when it is an actor
    if (targetRef) {
        TESObjectREFR* actor = (TESObjectREFR*)(((char*)targetRef)[0x1a] == 0x3e ? ((char*)targetRef) : nullptr);
        if (actor)
            target = (Struct_140759b90_target*)targetRef;
    }

    unsigned int value = 1;  // src: GUESS (medium) value of the stolen items, at least 1
    if (entry) {
        unsigned int v = targetRef->GetStealValue((void**)entry, count, flag);
        if (v > value)
            value = v;
    }
    if (!target || ((bool (*)(void* actor))Actor_IsKnockedDown)(target) || !value)
        return true;

    float weight;  // src: GUESS (medium)
    void* item;  // src: GUESS (medium)
    if (entry) {
        weight = TESWeightForm_GetFormWeight((char*)entry->boundObject) * (float)count;
        item = entry->boundObject;
    } else {
        weight = 0.0f;
        item = nullptr;
    }

    PlayerCharacter* player = (PlayerCharacter*)(*(char**)&g_pPlayer);
    bool detected = Actor_RequestDetectionLevel(target, player, 3) > 0;  // src: GUESS (medium)
    float targetSkill = (*(float (**)(void*, int))(target->unkB8 + 8))(&target->unkB8, 0xd);  // src: GUESS (medium)
    float thiefSkill = ActorValueOwner_GetClampedActorValue(&static_cast<ActorValueOwner&>(*this), 0xd);  // src: GUESS (medium)
    int chance = AiFormulas_ComputePickpocketSuccess(thiefSkill, targetSkill, value, weight, player, target, detected, item);  // src: GUESS (high)

    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor((char*)g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }

    if ((int)BSRandom_UnsignedInt(g_MersenneTwister, 0x64) < chance) {
        void* event[2] = {(char*)this, (char*)target};  // src: GUESS (medium)
        BSTEventSource_Event_SendEvent_6c690(Pickpocket_GetEventSource(), event);
        this->valueStolen += value;
        char* vtbl = *(char**)this;
        float use = sub_140421ca0((float)(long long)(unsigned long long)value);  // src: GUESS (medium) skill use amount
        (*(void (**)(void*, int, float, void*, unsigned int))(vtbl + 0x7b8))(this, 0xd, use, targetRef, 0);
        return true;
    }

    TESFaction* queue = this->currentPrisonFaction;  // src: GUESS (low)
    if (queue && queue->crimeData.crimevalues.escapeCrimeGold > 0) {
        Actor_ForceDetectEvent(target, g_pPlayer);
        queue = this->currentPrisonFaction;
        if (queue && queue->crimeData.crimevalues.escapeCrimeGold > 0)
            *(uint8_t*)&this->playerFlags.escaping |= 0x40;
        else
            *(uint8_t*)&this->playerFlags.escaping &= 0xbf;
    } else {
        Actor_PickpocketAlarm(this, target, nullptr, 0);
    }
    SendHUDMessage_ShowHUDMessage(((Struct_140759b90_DAT_1420ad650*)Setting_sPickpocketFail)->message, nullptr, true);
    return false;
}

// sub_14075aa50  name: PlayerCharacter::GoToOutsidePrisonMarker  // src: FO4_PDB (order: between 14075a890 and 14075ac10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 430, here 431)
void PlayerCharacter::GoToOutsidePrisonMarker(char flag /* src: GUESS (low) */) {
    SKD_FN(14075aa50);
    TESFaction* heldState = this->currentPrisonFaction;  // src: GUESS (medium)
    if (heldState) {
        TESObjectREFR* heldObj = heldState->crimeData.factionJailMarker;  // src: GUESS (medium)
        if (heldObj) {
            ProcessLists_pInstance->StopCombatAndAlarmOnActor((Actor*)(*(void**)&g_pPlayer), 0);
            if (flag)
                ProcessLists_MoveActorsToJailMarker(ProcessLists_pInstance, heldObj, heldObj, 0);
            unsigned handleKey = *(unsigned*)TESObjectREFR_GetTeleport((char*)heldObj);  // src: GUESS (low)
            Struct_14075aa50_smartPtr* smartPtr = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleKey, &smartPtr);
            Struct_14075aa50_smartPtr* smartRef = smartPtr;  // src: GUESS (low)
            Opaque_14075aa50_refData* refData = (Opaque_14075aa50_refData*)TESObjectREFR_GetTeleport((char*)smartPtr);  // src: GUESS (low)
            if (refData) {
                sub_140772a10((char*)&this->queuedTargetLoc);
                int* posData = (int*)DoorTeleportData_GetTeleportPosition((char*)refData);  // src: GUESS (low)
                *(int*)&this->queuedTargetLoc.location.x = posData[0];
                *(int*)&this->queuedTargetLoc.location.y = posData[1];
                *(int*)&this->queuedTargetLoc.location.z = posData[2];
                *(int*)&this->queuedTargetLoc.angle.z = *(int*)(DoorTeleportData_GetTeleportRotation((char*)refData) + 8);
                *(int*)&this->queuedTargetLoc.angle.x = *(int*)DoorTeleportData_GetTeleportRotation((char*)refData);
                this->queuedTargetLoc.resetWeather = 1;
                this->queuedTargetLoc.world = DoorTeleportData_GetTeleportWorldSpace((unsigned*)refData);
                Struct_14075aa50_baseForm* baseForm = (Struct_14075aa50_baseForm*)DoorTeleportData_GetTeleportCell((int*)refData);  // src: GUESS (low)
                if (baseForm && (baseForm->cellFlags & 1) != 0)
                    *(char**)&this->queuedTargetLoc.interior = (char*)baseForm;
                this->queuedTargetLoc.isValid = 1;
            }
            if (smartRef) {
                volatile long* rc = (volatile long*)&smartRef->refCount;  // src: GUESS (medium)
                long old = _InterlockedExchangeAdd(rc, -1);  // src: GUESS (low)
                if (((old - 1) & 0x3ff) == 0)
                    ((NiRefObject*)&smartRef->handleRefObject)->DeleteThis();
            }
            heldState = this->currentPrisonFaction;
        }
        if (heldState) {
            TESFaction_SetPCAnEnemy(heldState, 0);
            this->jailSentence = 0;
            this->ClearAllCrimeGold(this->currentPrisonFaction);
            this->currentPrisonFaction = 0;
            AIProcess_SetEndAlarm((char*)this->currentProcess, 0);
        }
    }
    *(unsigned char*)&this->playerFlags.goToJailQueued &= 0xBF;
}

// sub_14075b060  name: PlayerCharacter::GetOwnerFactionFriendshipValue  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PlayerCharacter::GetOwnerFactionFriendshipValue: looks the owner faction up in factionOwnerFriendsMap and gives the friendship value; the ownership checks compare it with the rank needed)
// sub_14075b060 -- look up a form in this's hash map (buckets +0x480, size +0x464, sentinel
// +0x470) when the form has flag bit 15 of +0x58; the stored value is four 16-bit slots; returns
// the result of sub_1403a4f10(i) for the last non-zero slot i (0 when none/absent).
unsigned PlayerCharacter::GetOwnerFactionFriendshipValue(TESFaction* key) {
    SKD_FN(14075b060);
    unsigned result = 0;  // src: GUESS (medium)
    if (key && ((key->data.flags >> 0xf) & 1)) {
        unsigned hashValue[2];  // src: GUESS (medium)  hash output of ((void (*)(void*, void*))sub_140ce25f0)(CRC32 of key)
        unsigned long long slotValue = 0;  // src: GUESS (medium)  packed four 16-bit slots
        BSCRC32_CRC_8Bytes(hashValue, (unsigned long long)key);
        char* buckets = (char*)this->factionOwnerFriendsMap.entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned long long bucketIndex = (this->factionOwnerFriendsMap.capacity - 1u) & hashValue[0];  // src: GUESS (medium)
            Struct_14075b060_entry* entry = &((Struct_14075b060_entry*)buckets)[bucketIndex];  // src: GUESS (medium)
            if (entry->next != nullptr) {
                do {
                    if ((char*)entry->faction == (char*)key) {
                        slotValue = entry->slotValue;
                        break;
                    }
                    entry = (Struct_14075b060_entry*)entry->next;
                } while ((char*)entry != (char*)this->factionOwnerFriendsMap.sentinel);
            }
        }
        unsigned short* slot = (unsigned short*)&slotValue;  // src: GUESS (medium)
        unsigned slotIndex = 0;  // src: GUESS (medium)
        do {
            if (*slot != 0) result = BGSRelationship_GetFavorPointsValue(slotIndex);
            slotIndex++;
            slot++;
        } while (slotIndex < 4);
    }
    return result;
}

// sub_14075b2a0  name: PlayerCharacter::RefreshMapMarkerArray  // src: FO4_PDB (?RefreshMapMarkerArray@PlayerCharacter@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Collects the map markers again if the player has changed to another world space, or if there are none yet. Inside a building the
// markers of the last world space stay. No caller uses the result.
unsigned long PlayerCharacter::RefreshMapMarkerArray() {
    SKD_FN(14075b2a0);
    auto* lock = (clib::BSSpinLock*)&g_PlayerCharacter_RefreshMapMarkerArray_data;
    spinlock::Lock(lock);
    TESWorldSpace* worldSpace = g_pPlayer->GetWorldSpace();
    bool hasChanged = worldSpace && cachedWorldSpace != worldSpace;
    if (hasChanged || (cachedWorldSpace && currentMapMarkers.size == 0)) {
        PlayerCharacter_ClearMapMarkerArray(this);
        if (worldSpace)
            cachedWorldSpace = worldSpace;
        TESWorldSpace_BuildMapMarkerList_10d90(cachedWorldSpace, &currentMapMarkers, 0);
    }
    spinlock::Unlock(lock);
    return 0;
}

// sub_14075b3f0  name: PlayerCharacter::ClearMapMarkerArray  // src: GUESS (confidence: high) (frees currentMapMarkers under the map marker lock; called by RefreshMapMarkerArray and Revert)
// Recursive owner-tracked spin lock acquire/release on a global lock word; calls sub_140ce0ed0 on this+0x508 if set.
unsigned long PlayerCharacter::ClearMapMarkerArray_5b3f0() {
    SKD_FN(14075b3f0);
    DWORD CurrentThreadId = GetCurrentThreadId();  // src: GUESS (medium) owner id stored in the lock word
    _mm_lfence();
    if ((*(unsigned long*)&g_PlayerCharacter_RefreshMapMarkerArray_data) == CurrentThreadId) {
        _InterlockedIncrement(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int));  // recursive acquire by the current owner
    } else {
        unsigned spinCount = 0;  // src: GUESS (medium) counts failed acquire attempts before yielding longer
        if (_InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD i = 0;; i = 1) {  // src: GUESS (low) sleep backoff, first pass sleeps 0ms
                    Sleep(i);
                    if (!_InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_PlayerCharacter_RefreshMapMarkerArray_data = CurrentThreadId;
        _mm_sfence();
    }
    if (this->currentMapMarkers.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->currentMapMarkers);
        (*(clib::BSTArray<void>*)(&this->currentMapMarkers.capacity)).capacity = 0;
    }
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium) thread id re-read for the release check
    if ((*(unsigned long*)&g_PlayerCharacter_RefreshMapMarkerArray_data) == threadId) {
        if ((*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int) == 1) {
            g_PlayerCharacter_RefreshMapMarkerArray_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 0, 1);
        } else {
            _InterlockedDecrement(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int));
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_14075b510  name: PlayerCharacter::ExecuteUnderRecursiveLock  // src: GUESS (confidence: low) (recursive thread-owned spinlock wraps a call on self+0x508; the wrapped operation is unidentified)
unsigned long PlayerCharacter::ExecuteUnderRecursiveLock(Opaque_14075b510_data* data /* src: GUESS (low) */) {
    SKD_FN(14075b510);
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
    DWORD sleepMs;  // src: GUESS (low)
    _mm_lfence();
    if ((*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_data) == (long)threadId) {
        _InterlockedIncrement(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int));
    } else {
        DWORD spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_PlayerCharacter_RefreshMapMarkerArray_data = (long)threadId;
        _mm_sfence();
    }
    // Wrapped operation: sub_140764e00 is known as BSScrapArray_AssignU32.
    BSScrapArray_AssignU32(&this->currentMapMarkers, data);
    _mm_lfence();
    DWORD ownerTid = GetCurrentThreadId();  // src: GUESS (medium)
    if ((*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_data) == (long)ownerTid) {
        if ((*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int) == 1) {
            g_PlayerCharacter_RefreshMapMarkerArray_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int), 0, 1);
        } else {
            _InterlockedDecrement(&(*(long*)&g_PlayerCharacter_RefreshMapMarkerArray_int));
        }
    }
    return ownerTid;  // src: GUESS (low)
}

// sub_14075b8a0  name: PlayerCharacter::ClearAssumedIdentity  // src: FO4_PDB (order: between 14075b820 and 14075ba60; position, no other candidate close, 2 direct neighbours paired; FO4 size 155, here 175)
// Looks up a ref-counted handle at a1+0xB0C, releases the temp ref, validates a2, then sets the stored id and notifies.
char PlayerCharacter::ClearAssumedIdentity(char* expectedRef /* src: GUESS (low) */) {
    SKD_FN(14075b8a0);
    char* handleTarget = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->assumedIdentity, &handleTarget);
    char* target = handleTarget;  // src: GUESS (medium)
    if (handleTarget) {
        // drop the temp ref taken by the handle lookup; destroy when it was the last one
        NiRefObject* releaseObj = (NiRefObject*)(handleTarget + 0x20);  // src: GUESS (medium)
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)(handleTarget + 0x28), -1);  // src: GUESS (medium)
        if (((prevRefCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)releaseObj)->DeleteThis();
        target = handleTarget;
    }
    if (!target || (expectedRef && expectedRef != target))
        return 0;
    this->assumedIdentity = (BSUntypedPointerHandle_16_10_hNull);
    ((void (*)(char*, char))Actor_ClearCachedFactionFightReaction_9cf00)((char*)this, 1);
    return 1;
}

// sub_14075b960  name: PlayerCharacter::GetAssumedIdentity  // src: LE_MAP (?GetAssumedIdentity@PlayerCharacter@@QBEPAVActor@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14075b960 -- fetch the handle at this+0xb0c via sub_1402676c0(handle, &out); if present drop the temporary
// ref (interface sub-object +0x20, count +0x28, low 10 bits flags) and return the object pointer, else 0.
long long PlayerCharacter::GetAssumedIdentity() {
    SKD_FN(14075b960);
    RefG20 grabbed;  // src: GUESS (medium) (holds the ref resolved from the grabbed handle)
    grabbed.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->assumedIdentity, &grabbed.p);
    if (grabbed.p != 0)
        return (long long)grabbed.p;
    return 0;
}

// sub_14075bd70  name: PlayerCharacter::DoRemovePerk  // src: LE_MAP (?DoRemovePerk@PlayerCharacter@@QAEXPAVBGSPerk@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 4.7)
// sub_14075bd70 -- keyed set maintenance: p3 != 0 removes p2 from the 16-byte pair array at p1+0x4f0 (count dword
// at +0x500; pair = {ptr, refcount}) when its refcount drops to zero and then from the 8-byte array at p1+0x4d8
// (count +0x4e8); p3 == 0 appends p2 to the first array via sub_1407619f0 when absent from both. Array compaction
// is done by sub_140ce0980. Partial: transcribed from the decompiled control flow (goto structure kept).
void PlayerCharacter::DoRemovePerk(BGSPerk* form /* src: GUESS (medium) */, char remove /* src: GUESS (high) */) {
    SKD_FN(14075bd70);
    PlayerCharacter* const self = this;  // src: GUESS (high) (cast of the object pointer)
    if (form == 0) return;
    unsigned long long idx = 0;  // src: GUESS (low) (loop index)
    if (remove != 0) {
        unsigned long long found = 0xffffffffull;  // src: GUESS (low) (match index, -1 when none)
        if ((*(clib::BSTArray<uint32_t>*)(&self->standingStonePerks.capacity)).capacity == 0) return;
        long long* pair = (long long*)self->standingStonePerks.data;  // src: GUESS (medium) (pair array start)
        long long* pairEnd = pair + (unsigned long long)(*(clib::BSTArray<uint32_t>*)(&self->standingStonePerks.capacity)).capacity * 2;  // src: GUESS (medium) (pair array end)
        unsigned long long i = 0;  // src: GUESS (low) (pair index)
        if (pair == pairEnd) return;
        do {
            if ((void*)*pair == form) {
                pair = pair + 1;
                *(int*)pair = *(int*)pair - 1;
                found = i;
                if (*(int*)pair != 0) found = 0xffffffffull;
                break;
            }
            pair = pair + 2;
            i = (int)i + 1;
        } while (pair != pairEnd);
        if ((int)found == -1) return;
        unsigned int flag = (int)(*(clib::BSTArray<uint32_t>*)(&self->standingStonePerks.capacity)).capacity - (int)found != 1;  // src: GUESS (low) (compaction flag)
        BSTArrayBase_MoveItems(&this->standingStonePerks.size, self->standingStonePerks.data, found,
                               (int)(*(clib::BSTArray<uint32_t>*)(&self->standingStonePerks.capacity)).capacity - flag, flag, 0x10);
        *(int*)&(*(clib::BSTArray<uint32_t>*)((char*)&self->standingStonePerks.capacity)).capacity = (int)(*(clib::BSTArray<uint32_t>*)(&self->standingStonePerks.capacity)).capacity - 1;
        int hit = -1;  // src: GUESS (low) (index of form in the 8-byte array, -1 when absent)
        if ((*(clib::BSTArray<BGSPerk*>*)(&self->perks.capacity)).capacity != 0) {
            do {
                if (hit != -1) return;
                unsigned int next = (unsigned int)idx + 1;  // src: GUESS (low) (next loop index)
                hit = idx;
                if (*(void**)((char*)self->perks.data + idx * 8) != form) hit = -1;
                idx = next;
            } while (idx < (*(clib::BSTArray<BGSPerk*>*)((char*)self + offsetof(PlayerCharacter, perks.capacity))).capacity);
            if (hit != -1) return;
        }
        self->RemovePerk_1407619f0(form);
        return;
    }
    int hit = -1;  // src: GUESS (low) (index of form in the pair array, -1 when absent)
    unsigned int count = (*(clib::BSTArray<uint32_t>*)(&self->standingStonePerks.capacity)).capacity;  // src: GUESS (medium) (pair count)
    unsigned long long found = 0;  // src: GUESS (low) (loop index / match index)
    if (count != 0) {
        do {
            if (hit != -1) goto LAB_14075bdfa;
            char match = sub_140764b80((char*)self->standingStonePerks.data + found * 0x10, form);  // src: GUESS (medium) (key comparison result)
            int tmp = found;  // src: GUESS (low) (candidate index)
            if (match == 0) tmp = hit;
            hit = tmp;
            unsigned int nextIdx = (unsigned int)found + 1;  // src: GUESS (low) (next loop index)
            found = nextIdx;
        } while (found < count);
        if (hit != -1) goto LAB_14075bdfa;
    }
    self->RemovePerk_1407619f0(form);
LAB_14075bdfa:
    count = (*(clib::BSTArray<BGSPerk*>*)(&self->perks.capacity)).capacity;
    found = 0xffffffffull;
    if (count != 0) {
        do {
            hit = found;
            if (hit != -1) goto LAB_14075be3c;
            unsigned int nextIdx = (unsigned int)idx + 1;  // src: GUESS (low) (next loop index)
            found = idx;
            if (*(void**)((char*)self->perks.data + idx * 8) != form) found = 0xffffffffull;
            idx = nextIdx;
        } while (idx < count);
        hit = found;
    LAB_14075be3c:
        if (hit != -1) {
            unsigned int flag = count - (unsigned int)found != 1;  // src: GUESS (low) (compaction flag)
            BSTArrayBase_MoveItems(&this->perks.size, self->perks.data, found, count - flag, flag, 8);
            *(int*)&(*(clib::BSTArray<BGSPerk*>*)((char*)&self->perks.capacity)).capacity = (int)(*(clib::BSTArray<BGSPerk*>*)(&self->perks.capacity)).capacity - 1;
        }
    }
}

// sub_14075c2c0  name: PlayerCharacter::RecordFormChanged  // src: GUESS (confidence: medium) (spinlock-guarded InsertOrAssign of formID into map at this+0x5E0; called from TESTopicInfo::NotifyTo)
// Notes that a line of dialogue that is said only once was said now.
void PlayerCharacter::RecordFormChanged(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(14075c2c0);
    if (!form)
        return;
    auto* lock = (clib::BSSpinLock*)&g_PlayerCharacter_RecordFormChanged_data;
    spinlock::Lock(lock);
    // The date of the game: a day, and above bit 9 a month and 16 times a year; then the hour.
    struct GameTime {
        unsigned date;
        float hour;
    };
    GameTime now;
    now.date = (unsigned)(int)g_ProcessLists_UpdateProcessLists_flag | ((g_ProcessLists_UpdateProcessLists_int | (g_ProcessLists_UpdateProcessLists_int_2 * 16)) << 9);
    now.hour = AIProcess_fCurrentGameHour;
    unsigned formId = form->formID;
    HashMap_InsertOrAssign_66180((char*)SCATTER_BODY(&currentSayOnceInfosMap), &formId, (long long*)&now);
    spinlock::Unlock(lock);
}

// sub_14075c430  name: PlayerCharacter::RemoveDroppedRef  // src: GUESS (confidence: medium) (takes a TESForm, hashes its formId into a chain at self+0x600, unlinks the matching node under a rec)
void PlayerCharacter::RemoveDroppedRef(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(14075c430);
    unsigned spinCount;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    Node_14075c430* chainHead;  // src: GUESS (medium)
    Node_14075c430* bucket;  // src: GUESS (medium)
    Node_14075c430* prev;  // src: GUESS (medium)
    Node_14075c430* nextNode;  // src: GUESS (medium)
    Node_14075c430* sentinel;  // src: GUESS (medium)
    unsigned formId;  // src: GUESS (medium)
    unsigned threadId;  // src: GUESS (medium)
    if (!form)
        return;
    threadId = GetCurrentThreadId();
    _mm_lfence();
    if (g_PlayerCharacter_RecordFormChanged_data == (long)threadId) {
        _InterlockedIncrement(&g_PlayerCharacter_RecordFormChanged_int);
    } else {
        spinCount = 0;
        if (_InterlockedCompareExchange(&g_PlayerCharacter_RecordFormChanged_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_PlayerCharacter_RecordFormChanged_int, 1, 0)) {
            LABEL_6:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_PlayerCharacter_RecordFormChanged_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_6;
                }
            }
            _mm_lfence();
        }
        g_PlayerCharacter_RecordFormChanged_data = threadId;
        _mm_sfence();
    }
    formId = form->formID;
    BSCRC32_CRC_4Bytes(&hash, formId);
    chainHead = (Node_14075c430*)(*(clib::BSSimpleList<uint32_t>*)(&this->currentSayOnceInfosMap.allocPad)).next;
    if (chainHead) {
        u64 bucketIdx = (u64)hash & (u64)(this->currentSayOnceInfosMap.capacity - 1);  // src: GUESS (medium) [retyped bucketIdx -> u64: GUESS (confidence: low), read off the code]
        bucket = chainHead + bucketIdx;
        if (bucket->next) {
            prev = 0;
            while (bucket->key != formId) {
                prev = bucket;
                bucket = bucket->next;
                if (bucket == (Node_14075c430*)this->currentSayOnceInfosMap.sentinel)
                    goto LABEL_27;
            }
            nextNode = bucket->next;
            sentinel = (Node_14075c430*)this->currentSayOnceInfosMap.sentinel;
            if (nextNode == sentinel) {
                if (prev)
                    prev->next = sentinel;
                bucket->next = 0;
            } else {
                bucket->next = 0;
                if (nextNode) {
                    _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((__m128i*)nextNode));
                    bucket->next = nextNode->next;
                } else {
                    bucket->key = 0;
                    bucket->pad = 0;
                    bucket->val = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = 0;
            }
            ++this->currentSayOnceInfosMap.free;
        }
    }
LABEL_27:
    _mm_lfence();
    if (g_PlayerCharacter_RecordFormChanged_data == (long)GetCurrentThreadId()) {
        if (g_PlayerCharacter_RecordFormChanged_int == 1) {
            g_PlayerCharacter_RecordFormChanged_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_PlayerCharacter_RecordFormChanged_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_PlayerCharacter_RecordFormChanged_int);
        }
    }
}

// sub_14075c770  name: PlayerCharacter::PurgeExpiredDroppedRefs  // src: GUESS (confidence: low) (walks droppedRefList under spinlock, compares packed game date/hour expiry, erases stale entries, bu)
// sub_14075c770: purges expired light entries from a scatter table under a global BSSpinLock
void PlayerCharacter::PurgeExpiredDroppedRefs() {
    SKD_FN(14075c770);
    SpinLockGuard guard(&(*(volatile unsigned int*)&g_PlayerCharacter_RecordFormChanged_data));

    Entry_14075c770* cur = nullptr;
    Entry_14075c770* end = nullptr;
    Entry_14075c770* table = (Entry_14075c770*)(*(clib::BSSimpleList<uint32_t>*)(&this->currentSayOnceInfosMap.allocPad)).next;
    if (table) {
        end = table + this->currentSayOnceInfosMap.capacity;
        bool found = false;
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    while (true) {
        Entry_14075c770* t = (Entry_14075c770*)(*(clib::BSSimpleList<uint32_t>*)(&this->currentSayOnceInfosMap.allocPad)).next;
        Entry_14075c770* tend = t ? (t + this->currentSayOnceInfosMap.capacity) : nullptr;
        if (cur == tend)
            break;

        float base_hour = 0.0f;
        unsigned int key = 0;
        unsigned int packed_date = 0;
        if (cur) {
            key = cur->key;
            uint64_t val = *(uint64_t*)&cur->val_lo;
            volatile uint64_t spill = val;
            packed_date = val;
            base_hour = *((float*)&spill + 1);
        }

        TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
        if (!form || form->formType != 0x4C)
            form = nullptr;

        int cur_month = g_ProcessLists_UpdateProcessLists_int;
        int cur_day = g_ProcessLists_UpdateProcessLists_flag;
        int cur_year = g_ProcessLists_UpdateProcessLists_int_2;
        float cur_hour = AIProcess_fCurrentGameHour;

        if (!form)
            goto do_erase;

        {
            float exp_hour = (float)(((Struct_14075c770_form*)form)->hoursUntilReset) * 0.00036621653f + base_hour;
            int exp_day = packed_date & 0x1FF;
            int exp_month = (packed_date >> 9) & 0xF;
            int exp_year = (packed_date >> 13) & 0x3FFF;

            if (exp_hour > 23.0f) {
            check_wrap:
                if (cur_hour >= (exp_hour - 23.0f) &&
                    (cur_day > exp_day || cur_month > exp_month || cur_year > exp_year)) {
                    goto do_erase;
                }
                goto do_advance;
            }
            if (cur_day > exp_day || cur_month > exp_month || cur_year > exp_year) {
                if (exp_hour > 23.0f)
                    goto check_wrap;
                if (cur_hour <= exp_hour)
                    goto do_erase;
            do_advance:
                do {
                    ++cur;
                } while (cur < end && !cur->next);
                continue;
            }
            if (cur_hour < exp_hour)
                goto do_advance;
        }

    do_erase:
        if (cur) {
            Entry_14075c770* next = cur->next;
            if (next) {
                Entry_14075c770* sentinel = (Entry_14075c770*)this->currentSayOnceInfosMap.sentinel;
                if (next == sentinel) {
                    unsigned int hash;
                    BSCRC32_CRC_4Bytes(&hash, cur->key);
                    Entry_14075c770* bucket = (Entry_14075c770*)(*(clib::BSSimpleList<uint32_t>*)(&this->currentSayOnceInfosMap.allocPad)).next + (hash & (this->currentSayOnceInfosMap.capacity - 1));
                    if (bucket != cur) {
                        for (Entry_14075c770* p = bucket->next; p != cur; p = p->next)
                            bucket = p;
                        bucket->next = (Entry_14075c770*)this->currentSayOnceInfosMap.sentinel;
                    }
                    next = cur;
                    ++cur;
                } else {
                    cur->key = next->key;
                    *(uint64_t*)&cur->val_lo = *(uint64_t*)&next->val_lo;
                    cur->next = next->next;
                    if (next < cur)
                        ++cur;
                }
                next->next = nullptr;
                ++this->currentSayOnceInfosMap.free;
            }
            bool found = false;
            do {
                if (cur >= end)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
        }
    }
}

// sub_14075cae0  name: PlayerCharacter::CreateTintingTextureArrayFromRace  // src: LE_MAP (?CreateTintingTextureArrayFromRace@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 4.9)
// sub_14075cae0: rebuilds or clears a BSTArray of 0x18-byte entries at +0xB20 from the source array at +0x1F8.
void PlayerCharacter::CreateTintingTextureArrayFromRace() {
    SKD_FN(14075cae0);
    char* srcList = (char*)this->race;  // src: GUESS (medium)
    if (srcList) {
        uint32_t dstCount = this->tintMasks.size;  // src: GUESS (high)
        int slotIdx = Actor_GetSex((char*)this);  // src: GUESS (medium)
        Struct_14075cae0_slotRec* slotRec = (Struct_14075cae0_slotRec*)*(char**)(srcList + 8LL * slotIdx + 0x4A8);  // src: GUESS (medium)
        uint32_t expectedCount = 0;  // src: GUESS (medium)
        if (slotRec) {
            Struct_14075cae0_slotList* slotList = slotRec->slotList;  // src: GUESS (medium)
            if (slotList)
                expectedCount = slotList->expectedCount;
        }
        // Source count changed: drop the destination entries and reset.
        if (dstCount != expectedCount) {
            uint32_t oldCount = this->tintMasks.size;  // src: GUESS (high)
            if (oldCount) {
                Entry_14075cae0** begin = (Entry_14075cae0**)this->tintMasks.data;  // src: GUESS (medium)
                Entry_14075cae0** last = begin + oldCount;  // src: GUESS (medium)
                for (; begin != last; ++begin)
                    ((void (*)(void* p, unsigned long long size))operator_delete_sized)(*begin, 0x18);
            }
            if (this->tintMasks.data) {
                BSTArrayHeapAllocator_Deallocate((void**)&this->tintMasks);
                this->tintMasks.size = 0;
            }
        }
        if (this->race) {
            for (uint32_t entryIdx = 0;; ++entryIdx) {  // src: GUESS (medium)
                char* src1Base = (char*)this->race;  // src: GUESS (medium)
                int src1Idx = Actor_GetSex((char*)this);  // src: GUESS (medium)
                Struct_14075cae0_src1Rec* src1Rec = (Struct_14075cae0_src1Rec*)*(char**)(src1Base + 8LL * src1Idx + 0x4A8);  // src: GUESS (medium)
                if (!src1Rec)
                    break;
                Struct_14075cae0_slotList* src1Arr = src1Rec->tintMasks;  // src: GUESS (medium)
                if (!src1Arr || entryIdx >= src1Arr->expectedCount)
                    break;

                char* src2Base = (char*)this->race;  // src: GUESS (medium)
                int src2Idx = Actor_GetSex((char*)this);  // src: GUESS (medium)
                Struct_14075cae0_src2Rec* src2Rec = (Struct_14075cae0_src2Rec*)*(char**)(src2Base + 8LL * src2Idx + 0x4A8);  // src: GUESS (medium)
                if (src2Rec) {
                    Struct_14075cae0_src2Arr* src2Arr = src2Rec->tintMasks;  // src: GUESS (medium)
                    if (src2Arr && entryIdx < src2Arr->size) {
                        Struct_14075cae0_srcItem* srcItem = (Struct_14075cae0_srcItem*)((char**)src2Arr->entries)[entryIdx];  // src: GUESS (medium)
                        if (srcItem) {
                            // Grow the destination array when this index is new.
                            if (entryIdx >= this->tintMasks.size) {
                                Entry_14075cae0* newEntry = new Entry_14075cae0();  // src: GUESS (high)
                                unsigned newSlot;  // src: GUESS (medium)
                                {
                                    AllocFunctor_14075cae0 allocFn((char*)&this->tintMasks);  // src: GUESS (medium)
                                    newSlot = BSTArrayBase_AddUninitialized(&this->tintMasks.size, &allocFn, this->tintMasks.capacity, 8);
                                }
                                ((Entry_14075cae0**)this->tintMasks.data)[newSlot] = newEntry;
                            }
                            Entry_14075cae0* dstEntry = ((Entry_14075cae0**)this->tintMasks.data)[entryIdx];  // src: GUESS (medium)
                            dstEntry->p0 = &srcItem->texture;
                            dstEntry->f10 = srcItem->type;
                            Struct_14075cae0_srcSub* srcSub = srcItem->defaultColor;  // src: GUESS (medium)
                            dstEntry->f8 = srcSub ? srcSub->color : 0xFFFFFFFFu;
                            dstEntry->fC = RaceTintingTemplateEntry_GetDefaultTintingValue((char*)srcItem);
                        }
                    }
                }
            }
        }
    } else {
        // No source list: clear the destination entries.
        uint32_t n = this->tintMasks.size;
        if (n) {
            Entry_14075cae0** b = (Entry_14075cae0**)this->tintMasks.data;
            Entry_14075cae0** e = b + n;
            for (; b != e; ++b)
                ((void (*)(void* p, unsigned long long size))operator_delete_sized)(*b, 0x18);
        }
        if (this->tintMasks.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->tintMasks);
            this->tintMasks.size = 0;
        }
    }
}

// sub_14075cdb0  name: PlayerCharacter::FillTintingTextureArrayFromNPC  // src: LE_MAP (?FillTintingTextureArrayFromNPC@PlayerCharacter@@QAEXPAVTESNPC@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 4.7)
// sub_14075cdb0: per-slot record fill loop over a1->+0xB20 using lookups from a1->+0x1f8.
void PlayerCharacter::FillTintingTextureArrayFromNPC(TESNPC* lookupSource /* src: GUESS (low) */) {
    SKD_FN(14075cdb0);
    if (this->race == nullptr || lookupSource == 0)
        return;
    this->CreateTintingTextureArrayFromRace();  // PlayerCharacter::CreateTintingTextureArrayFromRace
    for (unsigned slot = 0; slot < this->tintMasks.size; slot++) {
        char* slotTable = (char*)this->race;  // src: GUESS (low)
        int slotIdx = Actor_GetSex((char*)this);  // src: GUESS (low)
        Struct_14075cae0_src2Rec* slotEntry = (Struct_14075cae0_src2Rec*)*(char**)(slotTable + 8 * (long long)slotIdx + 0x4a8);  // src: GUESS (low)
        Struct_14075cae0_src2Arr* entryList;  // src: GUESS (low)
        short* recordDef = 0;  // src: GUESS (low)
        if (slotEntry && (entryList = slotEntry->tintMasks) != 0 && slot < entryList->size)
            recordDef = *(short**)((char*)entryList->entries + 8 * slot);
        if (recordDef) {
            Struct_1403c86b0* lookupResult = TESNPC_FindTintLayerById(lookupSource, *recordDef);  // src: GUESS (low)
            if (lookupResult) {
                *(int*)(*(char**)((char*)this->tintMasks.data + 8 * slot) + 8) = lookupResult->unk00;
                *(float*)(*(char**)((char*)this->tintMasks.data + 8 * slot) + 0xc) =
                    (float)(signed char)lookupResult->unk08 * 0.01f;
            }
        }
    }
}

// sub_14075d1d0  name: PlayerCharacter::TeardownSubObject0xBE0  // src: GUESS (confidence: medium) (teardown of 0xBE0 block, frees 0x40 bytes)
// Teardown of the object's 0xBE0 sub-object: releases slots, dispatches cleanup callbacks, frees 0x40-byte block.
void PlayerCharacter::TeardownSubObject0xBE0() {
    SKD_FN(14075d1d0);
    // this+0xBE0 holds the pointer to the 0x40-byte sub-object block freed at the end
    if (this->preTransformationData) {
        InventoryChanges* subBlock = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (medium)
        if (subBlock)
            InventoryChanges_Redress(subBlock, this);
        int slot = 0;  // src: GUESS (high) loop index 0..3, slot 2 skipped
        unsigned long long slotOffset = 0;  // src: GUESS (high) byte offset of slot entry
        do {
            if (slot != 2) {
                unsigned long long slotObj = *(unsigned long long*)(slotOffset + (unsigned long long)this->preTransformationData);  // src: GUESS (medium)
                if (slotObj) {
                    if ((*(unsigned (**)(void*))(*(char**)slotObj + 0x298))((void*)slotObj) != 6)
                        ActorEquipManager_EquipSpellForSlot(ActorEquipManager_pInstance, this, (void*)*(unsigned long long*)(slotOffset + (unsigned long long)this->preTransformationData), slot);
                } else {
                    ActorEquipManager_UnequipSpell_dcda0(ActorEquipManager_pInstance, this, (TESBoundObject*)(*(unsigned long long*)((char*)this + 8 * (long long)slot + 0x1C8)), slot);
                }
            }
            ++slot;
            slotOffset += 8;
        } while ((unsigned)slot < 4);

        unsigned long long primaryObj = *(unsigned long long*)((unsigned long long)this->preTransformationData + 0x28);  // src: GUESS (medium)
        if (primaryObj) {
            unsigned char primaryFlag = (*(unsigned char (**)(void*))(*(char**)primaryObj + 0x148))((void*)primaryObj);  // src: GUESS (low)
            void* primaryPtr = (void*)*(unsigned long long*)((unsigned long long)this->preTransformationData + 0x28);  // src: GUESS (medium)
            if (primaryFlag)
                ActorEquipManager_EquipSpellForSlot(ActorEquipManager_pInstance, this, primaryPtr, 2);
            else
                ActorEquipManager_EquipShout(ActorEquipManager_pInstance, this, primaryPtr);
        } else {
            TESBoundObject* fallbackObj = (TESBoundObject*)Actor_GetEquippedShout((char*)this);  // src: GUESS (medium)
            if (fallbackObj) {
                ActorEquipManager_UnequipShout(ActorEquipManager_pInstance, this, fallbackObj);
            } else {
                TESBoundObject* fallbackObj2 = (TESBoundObject*)Actor_GetEquippedPower((char*)this);  // src: GUESS (medium)
                if (fallbackObj2)
                    ActorEquipManager_UnequipSpell_dcda0(ActorEquipManager_pInstance, this, fallbackObj2, 2);
            }
        }

        unsigned idx = 0;  // src: GUESS (high) loop index 0..1
        unsigned long long idxOffset = 0x30;  // src: GUESS (high) byte offset of entry
        do {
            PlayerCharacter_SetLastOneHandItem(this, idx, (void*)*(unsigned long long*)(idxOffset + (unsigned long long)this->preTransformationData));
            idx++;
            idxOffset += 8;
        } while (idx < 2);

        ((void (*)(void* p, int size))operator_delete_sized)((void*)*(unsigned long long*)&this->preTransformationData, 0x40);
        this->preTransformationData = nullptr;
    }
}

// sub_14075d480  name: PlayerCharacter::ClearPrison  // src: FO4_PDB (PlayerCharacter::ClearPrison, Diaphora partial match (Local affinity, ratio 0.770), agrees with candidate rank 1)
void PlayerCharacter::ClearPrison() {
    SKD_FN(14075d480);
    TESFaction* handle = (TESFaction*)(*(void**)&this->currentPrisonFaction);  // src: GUESS (medium)
    if (handle) {
        TESFaction_SetPCAnEnemy(handle, 0);
        TESFaction* faction = this->currentPrisonFaction;  // src: GUESS (low)
        this->jailSentence = 0;
        this->ClearAllCrimeGold(faction);
        AIProcess* process = this->currentProcess;  // src: GUESS (medium)
        this->currentPrisonFaction = nullptr;
        AIProcess_SetEndAlarm((char*)process, 0);
    }
    *(unsigned char*)&this->playerFlags.goToJailQueued &= 0xbf;
}

// sub_14075e4f0  name: PlayerCharacter::UpdatePositionHistory  // src: GUESS (confidence: medium) (samples position via GetLinearVelocity, appends timestamped entry to array at +0x520, prunes expired)
// sub_14075e4f0: update timestamped position history array and prune expired entries
void PlayerCharacter::UpdatePositionHistory() {
    SKD_FN(14075e4f0);
    PosArray* arr = (PosArray*)&this->velocityArray;
    if (arr->size == 0 || (AITimer_fTimer - arr->data[arr->size - 1].t) >= fPlayerVelocitySampleInterval) {
        SpinLockGuard_14075e4f0 guard(g_PlayerCharacter_data);

        float pos[3] = {0.0f, 0.0f, 0.0f};
        this->Actor::GetLinearVelocity(pos);

        float now = AITimer_fTimer;
        float px = pos[0];
        float py = pos[1];
        float pz = pos[2];

        unsigned idx;
        {
            IAllocatorFunctor_14075e4f0 fn(arr);
            idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 0x10);
        }
        if (idx != 0xFFFFFFFFu) {
            PosEntry* e = &arr->data[idx];
            e->x = px;
            e->y = py;
            e->z = pz;
            e->t = now;
        }

        unsigned int lastExpired = 0xFFFFFFFFu;
        unsigned int i = 0;
        unsigned int count = arr->size;
        if (count != 0) {
            PosEntry* data = arr->data;
            float maxAge = fPlayerVelocitySampleTime;
            float curTime = AITimer_fTimer;
            do {
                if ((curTime - data[i].t) <= maxAge)
                    break;
                lastExpired = i++;
            } while (i < arr->size);

            if (lastExpired != 0xFFFFFFFFu) {
                unsigned int removeCount = lastExpired + 1;
                if (removeCount == count) {
                    if (data != nullptr)
                        arr->size = 0;
                } else {
                    ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&arr->size, (char*)arr->data, 0, removeCount, count - removeCount, 0x10);
                    arr->size -= removeCount;
                }
            }
        }
    }
}

// sub_14075e770  name: PlayerCharacter::SwitchBehaviorGraph  // src: LE_MAP (?SwitchBehaviorGraph@PlayerCharacter@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14075e770 - toggle state on an object held through the handle at a1+0x38.
// Resolves the handle (vfunc 0x10) to an object whose state (+0x50) must be 2, then for two
// lookups (sub_140765b90 / sub_140765930) applies sub_1406c3a50 / sub_1406c2dd0 and the
// matching 1c70 / fe580 pair, flips the +0xb0 mode via sub_140bc0d60 and sub_140765350, and
// finishes with sub_140766cf0. Every handle/ref temp is released through its vtable[0].
void PlayerCharacter::SwitchBehaviorGraph() {
    SKD_FN(14075e770);
    SPb obj;  // src: GUESS (medium) resolved state object held via handle
    if (!((IAnimationGraphManagerHolder*)&((Struct_14075e770_a0*)this)->graphHolder[0])->GetAnimationGraphManagerImpl((void*)&obj.p))  // class: GUESS (confidence: medium) (read, not recorded)
        return;
    if (((Struct_14075e770_p*)obj.p)->graphCount != 2)
        return;

    long long lookupA = 0;  // src: GUESS (low) out-param of sub_140765b90
    char found;  // src: GUESS (medium) lookup success flag
    {
        SPa ref;  // src: GUESS (low)
        ((IAnimationGraphManagerHolder*)&((Struct_14075e770_a0*)this)->graphHolder[0])->GetAnimationGraphManagerImpl((void*)&ref.p);  // class: GUESS (confidence: medium) (read, not recorded)
        found = AnimationSystemUtils_GetEventSourcePointerFromGraph(&ref.p, ref.p ? ((Struct_14075e770_p_2*)ref.p)->activeGraph : 0, &lookupA);  // src: GUESS (low)
    }
    if (found)
        BSTEventSource_UnregisterSink_c3a50(lookupA, this ? (long long)this + 0xD0 : 0);

    long long lookupB = 0;  // src: GUESS (low) out-param of sub_140765930
    {
        SPa ref;  // src: GUESS (low)
        ((IAnimationGraphManagerHolder*)&((Struct_14075e770_a0*)this)->graphHolder[0])->GetAnimationGraphManagerImpl((void*)&ref.p);  // class: GUESS (confidence: medium) (read, not recorded)
        found = GetAnimationGraphEventSource(&ref.p, ref.p ? ((Struct_14075e770_p_2*)ref.p)->activeGraph : 0, &lookupB);  // src: GUESS (low)
    }
    if (found)
        BSTEventSource_UnregisterSink_c2dd0(lookupB, ActorMediator_pInstance);

    SPb resultRef;  // src: GUESS (low) temp ref released on scope exit
    sub_140766cf0(obj.p, &resultRef.p);
    BSAnimationGraphManager_SetActiveGraph(obj.p, ((unsigned char)((Struct_14075e770_p*)obj.p)->activeGraph - 1) & 1);
    bool modeFlag = ((Struct_14075e770_p*)obj.p)->activeGraph == 1;  // src: GUESS (medium) mode == 1 after toggle
    Opaque_14075e770_modeArg* modeArg = (Opaque_14075e770_modeArg*)&modeFlag;  // src: GUESS (low)
    sub_140765350(obj.p, &modeArg);  // src: GUESS (low)

    {
        SPa ref;  // src: GUESS (low)
        ((IAnimationGraphManagerHolder*)&((Struct_14075e770_a0*)this)->graphHolder[0])->GetAnimationGraphManagerImpl((void*)&ref.p);  // class: GUESS (confidence: medium) (read, not recorded)
        found = AnimationSystemUtils_GetEventSourcePointerFromGraph(&ref.p, ref.p ? ((Struct_14075e770_p_2*)ref.p)->activeGraph : 0, &lookupA);  // src: GUESS (low)
    }
    if (found)
        BSTEventSource_AddEventSink_c1c70(lookupA, this ? (long long)this + 0xD0 : 0);

    {
        SPa ref;  // src: GUESS (low)
        ((IAnimationGraphManagerHolder*)&((Struct_14075e770_a0*)this)->graphHolder[0])->GetAnimationGraphManagerImpl((void*)&ref.p);  // class: GUESS (confidence: medium) (read, not recorded)
        found = GetAnimationGraphEventSource(&ref.p, ref.p ? ((Struct_14075e770_p_2*)ref.p)->activeGraph : 0, &lookupB);  // src: GUESS (low)
    }
    if (found)
        BSTEventSource_BSAnimationGraphEvent_AddEventSink(lookupB, ActorMediator_pInstance);

    sub_140766cf0(obj.p, &resultRef.p);
}

namespace player_timers {

__forceinline float Max(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }

const unsigned char kIsChased = 1 << 5;
__forceinline unsigned char& Flags2(PlayerCharacter* player) { return *(unsigned char*)&player->playerFlags.aiControlledFromPos; }

// Is a guard among those who are after the player?
__forceinline void UpdateChase() {
    struct ActorPointer {
        Actor* p;
        __forceinline explicit ActorPointer(unsigned int* handle) : p(nullptr) { BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, (char**)&p); }
        __forceinline ~ActorPointer() {
            if (p)
                refs::Release(static_cast<BSHandleRefObject*>(p));
        }
    };
    const unsigned int kGuard = 1u << 30;  // Actor::boolBits; src: COMMONLIB
    PlayerCharacter* const player = g_pPlayer;
    Flags2(player) &= ~kIsChased;
    ScopedU32Arr chasing;  // handles
    if (!CombatManager_GetActorsTargeting(pCombatManager, player, (U32Arr*)&chasing))
        return;
    for (unsigned int i = 0; i < chasing.size; ++i) {
        const ActorPointer actor((unsigned int*)chasing.data + i);
        if (actor.p && actor.p->boolBits & kGuard) {
            Flags2(g_pPlayer) |= kIsChased;
            return;
        }
    }
}

// The settings do not change while the game runs, so these two are static.
__forceinline bool DependsOnHealth() {
    if (PlayerCharacter_UpdateTimers_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&PlayerCharacter_UpdateTimers_guard);
        if (PlayerCharacter_UpdateTimers_guard == -1) {
            PlayerCharacter_UpdateTimers_static_flag = fPlayerHealthHeartbeatSlow != fPlayerHealthHeartbeatFast && fLowHealthIModStrengthMax_Display != fLowHealthIModStrengthMin_Display;
            crt_Init_thread_footer(&PlayerCharacter_UpdateTimers_guard);
        }
    }
    return PlayerCharacter_UpdateTimers_static_flag != 0;
}
__forceinline float StrengthPerHealth(bool dependsOnHealth) {
    if (PlayerCharacter_UpdateTimers_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&PlayerCharacter_UpdateTimers_guard_2);
        if (PlayerCharacter_UpdateTimers_guard_2 == -1) {
            PlayerCharacter_UpdateTimers_static_float = dependsOnHealth
                                                            ? (fLowHealthIModStrengthMax_Display - fLowHealthIModStrengthMin_Display) / (fPlayerHealthHeartbeatFast - fPlayerHealthHeartbeatSlow)
                                                            : 1.0f;
            crt_Init_thread_footer(&PlayerCharacter_UpdateTimers_guard_2);
        }
    }
    return PlayerCharacter_UpdateTimers_static_float;
}

// With little health left the picture pulses, the stronger the less there is.
__forceinline void UpdateHeartbeat(PlayerCharacter* player, float seconds) {
    const int kHeartbeatPicture = 0x84;  // number of a default object
    float& timer = fLowHealthIModTimer;
    timer -= seconds;
    if (timer > 0.0f)
        return;
    const float health = player->GetHealthPercentage();
    if (!g_PlayerCharacter_UpdateTimers_qword)
        g_PlayerCharacter_UpdateTimers_qword = (long long)BGSDefaultObjectManager_GetDefaultObject(kHeartbeatPicture);
    const bool dependsOnHealth = DependsOnHealth();
    const float strengthPerHealth = StrengthPerHealth(dependsOnHealth);
    if (g_PlayerCharacter_UpdateTimers_qword) {
        float strength = fLowHealthIModStrengthMax_Display;
        if (dependsOnHealth) {
            const float slow = fPlayerHealthHeartbeatSlow, fast = fPlayerHealthHeartbeatFast;  // `fast` is less health
            const float between = health > slow ? slow : Max(fast, health);
            strength = (between - slow) * strengthPerHealth + fLowHealthIModStrengthMin_Display;
        }
        ImageSpaceModifierInstanceForm_Trigger_a3940(g_PlayerCharacter_UpdateTimers_qword, strength, 0);
    }
    timer = fLowHealthIModInterval_Display;
}

__forceinline bool LooksIntoSun(Sky* sky) {
    Sun* const sun = sky->sun;
    if (!sun || !sky->IsDaytime() || !(1.0f <= sun->glareScale))
        return false;
    const float kAlmostZero = kFloat_1em6_copy2;
    clib::NiPoint3 toSun = {0.0f, 0.0f, 0.0f};
    Sun_GetSunPositionData(sun, &toSun);
    const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((toSun.y * toSun.y + toSun.x * toSun.x) + toSun.z * toSun.z)));
    const float scale = length > kAlmostZero ? 1.0f / length : 0.0f;
    toSun.x *= scale;
    toSun.y *= scale;
    toSun.z *= scale;
    PlayerCharacter* const player = g_pPlayer;
    const float upwards = Actor_GetAngleX((char*)player);
    const float heading = Actor_GetAimHeading(player);
    M3 rotation;
    NiMatrix3_FromEulerAnglesZXY(&rotation, heading, upwards, 0.0f);
    const float cosine = (rotation.m[1][1] * toSun.y + rotation.m[0][1] * toSun.x) + rotation.m[2][1] * toSun.z;
    return cosine > fPlayerSunGazeDelta_Gameplay;
}

__forceinline void UpdateSunGaze(PlayerCharacter* player, Sky* sky, float seconds) {
    const unsigned char kGazesAtSun = 1 << 1;
    unsigned char& flags = *(unsigned char*)&player->playerFlags.dragonRideTargetLocked;
    if (!LooksIntoSun(sky)) {
        flags &= ~kGazesAtSun;
        player->sunGazeTimer = 0.0f;
        return;
    }
    if (!(flags & kGazesAtSun)) {
        player->sunGazeTimer = fPlayerSunGazeStartTimer_GamePlay;
        flags |= kGazesAtSun;
        return;
    }
    if (!(player->sunGazeTimer > 0.0f))
        return;  // has been dazzled
    player->sunGazeTimer -= seconds;
    if (player->sunGazeTimer <= 0.0f) {
        ImageSpaceModifierInstanceForm_Trigger_a3940((long long)player->sunGazeImageSpaceModifier, 1.0f, 0);
        player->sunGazeTimer = 0.0f;
    }
}

}  // namespace player_timers

// sub_14075fa50  name: PlayerCharacter::UpdateTimers  // src: FO4_PDB (?UpdateTimers@PlayerCharacter@@IEAAXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Everything about the player that ends or happens again after some time. Also, whoever looks into the sun for long enough is dazzled.
// locals: src: GUESS (confidence: high) (named from their use)
void PlayerCharacter::UpdateTimers(float seconds) {
    SKD_FN(14075fa50);
    using namespace player_timers;
    unsigned char& flags1 = *(unsigned char*)&this->playerFlags.greetingPlayer;
    const unsigned char kUnk20 = 1 << 5;
    if (flags1 & kUnk20 && !Main_bInMenuMode && !g_Main_Swap_flag) {
        this->openCloseActivateTimer -= seconds;
        if (this->openCloseActivateTimer < 0.0f) {
            this->openCloseActivateTimer = 0.0f;
            flags1 &= ~kUnk20;
        }
    }
    const float frameSeconds = appTimer_2;
    if (this->timerOnAction > 0.0f)
        this->timerOnAction -= frameSeconds;
    else
        this->actionValue = 0;
    if (AIProcess_GetDetectionModifierTimer((char*)this->currentProcess) > 0.0f)
        AIProcess_ModDetectionModifierTimer((char*)this->currentProcess);
    else
        AIProcess_SetDetectionModifier((Actor*)this->currentProcess, 0.0f);

    if (Flags2(this) & kIsChased && !*(const bool*)&MenuTopicManager_pInstance->menuOpen) {
        if (this->chaseTimer > 0.0f) {
            this->chaseTimer -= frameSeconds;
        } else {
            UpdateChase();
            this->chaseTimer = fChaseDetectionTimerSetting;
        }
    }
    const float kNotRunning = -1.0f;
    this->stealWarningTimer = this->stealWarningTimer > 0.0f ? this->stealWarningTimer - seconds : kNotRunning;
    this->pickPocketWarningTimer = this->pickPocketWarningTimer > 0.0f ? this->pickPocketWarningTimer - seconds : kNotRunning;
    if (this->sortActorDistanceTimer > 0.0f) {
        this->sortActorDistanceTimer -= seconds;
    } else {
        ProcessLists_RebuildActorsCloseToPlayer((char*)ProcessLists_pInstance);
        this->sortActorDistanceTimer = fSortActorDistanceListTimer;
    }
    AIProcess_HandleExtraArrow3DUpdate((char*)this->currentProcess, this, true);
    sub_14075c770(this);
    const unsigned char kUnkE = 7 << 1;  // three flags
    if (!(Flags2(this) & kUnkE)) AIProcess_UpdateTimers((long long)this->currentProcess, this, seconds);
    this->GetWeightInContainer();
    if (this->powerAttackTimer > 0.0f) this->powerAttackTimer = Max(this->powerAttackTimer - seconds, 0.0f);
    if (g_PlayerCharacter_flag_4) UpdateHeartbeat(this, seconds);

    const Sky* const sky = (const Sky*)g_tes->sky;
    const unsigned int kFull = 3;  // src: COMMONLIB (Sky::Mode)
    if (sky && sky->mode == kFull) UpdateSunGaze(this, (Sky*)sky, seconds);
}

// sub_140760600  name: PlayerCharacter::AIControlledActivate  // src: FO4_PDB (order: between 14075e410 and 140760b50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 473, here 475)
// sub_140760600: conditional sound-handle check and update on object a1 (EH frame via RefGuard).
char PlayerCharacter::AIControlledActivate(char* unusedArg /* src: GUESS (low) */) {
    SKD_FN(140760600);
    PlayerCharacter* const player = this;  // src: GUESS (medium) same object, typed view
    bool failed = false;  // src: GUESS (medium) result of the activate check
    if ((int)((UI*)UI_pInstance)->numPausesGame == 0 && *(int*)&player->boolBits >= 0) {
        bool notFlag2 = ((((Struct_140760600_DAT_1431a5690*)ControlMap_pInstance)->enabledControls >> 2) & 1) == 0;  // src: GUESS (low)
        unsigned checkResult = Actor_GetAttackState((char*)this);  // src: GUESS (low)
        bool allowFlag = notFlag2;  // src: GUESS (low)
        if (checkResult != 0xFFFFFFFFu)
            allowFlag = true;
        bool forceFlag = allowFlag;  // src: GUESS (low)
        if ((unsigned long long)(PlayerCamera_pInstance)->currentState == (unsigned long long)(PlayerCamera_pInstance)->cameraStates[6])
            forceFlag = true;
        if (*(unsigned char*)&this->playerFlags.greetingPlayer & 0x20) {
            forceFlag = true;
        } else if (!forceFlag) {
            int procOut;  // src: GUESS (low)
            unsigned* handleOut = AIProcess_GetOccupiedFurniture(player->currentProcess, &procOut);  // src: GUESS (medium)
            TESObjectREFR* refPtr = 0;  // src: GUESS (medium) ref obtained from smart pointer
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleOut, &refPtr);
            {
                RefGuard_140760600 g((char*)refPtr);
                if (refPtr)
                    failed = !refPtr->ActivateRef((char*)this, 0, 0, 1, forceFlag);
                else
                    failed = true;
            }
            if (!failed)
                return 1;
        }
        Hnd soundHandle;  // src: GUESS (medium) sound handle for the audio manager
        soundHandle.a = -1;
        soundHandle.b = 0;
        soundHandle.c = 0;
        ExtraDataList_GetCreatureAwakeSound(&this->extraList, (int*)&soundHandle);
        // default activation sound descriptor; play it only if the handle is not already valid
        BGSSoundDescriptorForm* soundDesc = TESAudio_GetNoActivationSound();  // src: GUESS (medium) returned by GetDefaultActivationSoundDescriptor
        if (!BSSoundHandle_IsValid((int*)&soundHandle) && soundDesc) {
            BSAudioManager* audioMgr = (BSAudioManager*)((unsigned long long (*)())BSAudioManager_GetSingleton_ca610)();  // src: GUESS (medium) BSAudioManager singleton
            audioMgr->GetSoundHandle((int*)&soundHandle, &static_cast<BSISoundDescriptor&>(*soundDesc), 0x10);
        }
        if (!BSSoundHandle_IsPlaying((int*)&soundHandle))
            BSSoundHandle_Play((int*)&soundHandle);
        ExtraDataList_SetCreatureAwakeSound((char*)&this->extraList, (const SoundHandle*)&soundHandle);
        if (failed || forceFlag)
            return 0;
    }
    return 1;
}

// sub_1407607f0  name: PlayerCharacter::UpdateNearbyMapMarkers  // src: FO4_PDB (order: between 14075e410 and 140760b50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 913, here 848)
// sub_1407607f0: time-sliced proximity processor over a handle array under a global spin lock
void PlayerCharacter::UpdateNearbyMapMarkers() {
    SKD_FN(1407607f0);
    PlayerCharacter* const self_ = this;
    SpinLockGuard_1407607f0 guard((SpinLock*)&(*(volatile long*)&g_PlayerCharacter_RefreshMapMarkerArray_data));

    // world space of the player's current location; compared against each candidate ref's world
    TESWorldSpace* worldSpace = ((TESObjectREFR*)*(void***)&g_pPlayer)->GetWorldSpace();  // src: GUESS (medium)
    if (worldSpace) {
        unsigned int idx = ((clib::PlayerActionObject*)((Struct_1407607f0_self*)self_)->nextMarkerIndex)[0].next;
        float scale = fMapMarkerUpdateTime_GamePlay;
        g_PlayerCharacter_UpdateNearbyMapMarkers_int = 0;
        g_PlayerCharacter_UpdateNearbyMapMarkers_qword = BSPrecisionTimer_GetTimer();
        g_PlayerCharacter_UpdateNearbyMapMarkers_qword_2 = BSPrecisionTimer_fFrequencyMS * scale;

        unsigned int count = (*(clib::BSTArray<void>*)(&self_->currentMapMarkers.capacity)).capacity;
        for (; idx < count; ++idx, count = (*(clib::BSTArray<void>*)(&self_->currentMapMarkers.capacity)).capacity) {
            RefPtr ref;
            unsigned* base = (unsigned int*)this->currentMapMarkers.data;
            BSPointerHandleManagerInterface_GetSmartPointer(base + idx, (Struct_14017be10*)&ref.p);
            TESObjectREFR* obj = (TESObjectREFR*)(ref.p);
            if (obj) {
                if (((obj->formFlags >> 11) & 1) == 0 &&
                    obj->GetWorldSpace() == (void*)worldSpace) {
                    TESFile* extra = (TESFile*)TESObjectREFR_GetMapMarkerData((char*)obj);
                    if (extra) {
                        float dx = obj->data.location.x - self_->data.location.x;
                        float dy = obj->data.location.y - self_->data.location.y;
                        float dz = obj->data.location.z - self_->data.location.z;
                        float distSq = dx * dx + dy * dy + dz * dz;
                        float radius = obj->GetRadius();
                        if (distSq < radius * radius) {
                            if (MapMarkerData_GetVisible((char*)extra) && MapMarkerData_GetTravelLoc((char*)extra)) {
                                char* s = MapMarkerData_GetLocationName((void***)extra);
                                HUDMenu_ShowLocationName(s);
                            } else {
                                MapMarkerData_SetVisible(extra, true);
                                MapMarkerData_SetTravelLoc(extra, true);
                                obj->AddChange(0x80000000u);
                                unsigned int markerType = MapMarkerData_GetMarkerType((char*)extra);  // src: GUESS (confidence: high)
                                char* s = MapMarkerData_GetLocationName((void***)extra);
                                ShowHUDNotification(s, markerType);
                                // worldSpace's editor ID is the key for the event source
                                void* editorId = (void*)worldSpace->GetFormEditorID();  // src: GUESS (confidence: high)
                                PairArg pair{((char*)extra), editorId};
                                // sub_14076ee80 = LocationDiscovery::GetEventSource
                                LocationDiscoveryEventSource* mgr = LocationDiscovery_GetEventSource();
                                BSTEventSource_Event_SendEvent_6c450(mgr, &pair);
                            }
                        }
                    }
                }
            }
            unsigned int step = g_PlayerCharacter_UpdateNearbyMapMarkers_int + 1;
            g_PlayerCharacter_UpdateNearbyMapMarkers_int = step;
            if (step >= 5) {
                g_PlayerCharacter_UpdateNearbyMapMarkers_int = 0;
                if (BSPrecisionTimer_GetTimer() - g_PlayerCharacter_UpdateNearbyMapMarkers_qword > g_PlayerCharacter_UpdateNearbyMapMarkers_qword_2) {
                    break;
                }
            }
        }
        _ReadWriteBarrier();
        count = (*(clib::BSTArray<void>*)(&self_->currentMapMarkers.capacity)).capacity;
        ((clib::PlayerActionObject*)((Struct_1407607f0_self*)self_)->nextMarkerIndex)[0].next = (idx < count) ? idx : 0;
    }
}

// sub_140761800  name: PlayerCharacter::AddPerkImpl  // src: LE_MAP (?AddPerkImpl@PlayerCharacter@@IAE_NPAVBGSPerk@@E@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.3 above the next one)
// sub_140761800: validate/insert perk entry into a1+0x4C0 array, notify via vcall +0x650.
char PlayerCharacter::AddPerkImpl(BGSPerk* perk /* src: GUESS (medium) */, bool exactRank /* src: GUESS (low) */) {
    SKD_FN(140761800);
    unsigned char rankLimit = exactRank;  // src: GUESS (medium)
    if (!perk)
        return 0;
    if (!exactRank)
        rankLimit = ((unsigned char (*)(char*, char*))Actor_HasPerk)((char*)this, (char*)perk) + 1;
    if ((unsigned char)(char)perk->data.numRanks < rankLimit)
        return 0;

    AddPerkVisitor visitor;  // src: GUESS (medium)
    visitor.vt = BGSPerk_AddPerkVisitor_vftable;
    visitor.a1 = (char*)this;
    visitor.a2 = (char*)perk;
    visitor.v3 = rankLimit;
    visitor.done = 0;

    void** perkList = (void**)&this->addedPerks;  // src: GUESS (medium)
    unsigned perkCount = this->addedPerks.size;  // src: GUESS (high)
    if (perkCount) {
        void** entry = (void**)*perkList;  // src: GUESS (medium)
        void** entryEnd = entry + perkCount;  // src: GUESS (medium)
        if (entry != entryEnd) {
            // visitor returns 1 to keep scanning; stop early once it flags done
            while (((unsigned (*)(void*, void*))(*(const PerkRankVisitor_vtbl**)&visitor)->operator_)(&visitor, *entry) == 1) {
                if (++entry == entryEnd)
                    break;
            }
            if (visitor.done)
                return 0;
        }
    }

    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));

    Struct_140761800_newEntry* newEntry = (Struct_140761800_newEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 16, 0, false);  // src: GUESS (medium)
    if (newEntry) {
        newEntry->perk = 0;
        newEntry->rank = 1;
    } else {
        newEntry = 0;
    }
    newEntry->perk = perk;
    unsigned char storedRank = (unsigned char)(char)perk->data.numRanks;  // src: GUESS (low)
    if (rankLimit < storedRank)
        storedRank = rankLimit;
    newEntry->rank = storedRank;

    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned scanIdx = 0;  // src: GUESS (medium)
    unsigned curCount = this->addedPerks.size;  // src: GUESS (medium)
    if (curCount) {
        while (foundIdx == 0xFFFFFFFF) {
            foundIdx = scanIdx;
            if ((((void**)*perkList))[scanIdx] != newEntry)
                foundIdx = 0xFFFFFFFF;
            if (++scanIdx >= curCount) {
                if (foundIdx != 0xFFFFFFFF)
                    break;
                break;
            }
        }
    }
    if (foundIdx == 0xFFFFFFFF) {
        BSTArrayAllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.p = (char*)perkList;
        unsigned insertIdx = BSTArrayBase_AddUninitialized(&this->addedPerks.size, &allocFunctor,  // src: GUESS (medium)
                                                           this->addedPerks.capacity, 8);
        if (insertIdx != 0xFFFFFFFF)
            (((void**)*perkList))[insertIdx] = newEntry;
    }

    TaskQueueInterface_QueueApplyPerk(TaskQueueInterface_pInstance, this, perk, false, rankLimit);
    g_pPlayer->OnArmorActorValueChanged();
    InventoryChanges* inventoryChanges = (g_pPlayer)->MakeInventoryChanges();  // src: GUESS (medium)
    if (inventoryChanges)
        sub_14023e450((char*)inventoryChanges);
    return 1;
}

// sub_1407768b0  name: PlayerCharacter::AddActorToPlayerCombatList  // src: LE_MAP (?AddActorToPlayerCombatList@PlayerCharacter@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407768b0 -- lazily create the helper object at this->+0x9e0 (sub_140854230(DAT_143254a78), bind it with
// sub_140818f00(helper, this)) then tail-call sub_140818870(helper, arg).
void PlayerCharacter::AddActorToPlayerCombatList(TESObjectREFR* arg /* src: GUESS (low) */) {
    SKD_FN(1407768b0);
    Struct_140818d90* helper = (Struct_140818d90*)(*(void**)&this->combatGroup);  // src: GUESS (medium)
    if (helper == 0) {
        CombatGroup* newHelper = (CombatGroup*)CombatManager_CreateCombatGroup(pCombatManager);  // src: COMMONLIB (PlayerCharacter::combatGroup)
        this->combatGroup = newHelper;
        CombatGroup_AddMember(newHelper, this);
        helper = (Struct_140818d90*)(*(void**)&this->combatGroup);
    }
    CombatGroup_AddTarget(helper, arg);
}

// sub_140776910  name: PlayerCharacter::UpdatePlayerCombat  // src: FO4_PDB (?UpdatePlayerCombat@PlayerCharacter@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140776910: per-tick update of the cached object at +0x9e0, float accumulator at +0xa1c, and flag-gated call tail.
char PlayerCharacter::UpdatePlayerCombat(float delta /* src: GUESS (medium) */) {
    SKD_FN(140776910);
    // Offsets are raw byte offsets: PlayerCharacter members at these offsets are not named in the shown header.
    Struct_140818d90* cachedObj = (Struct_140818d90*)*(char**)&this->combatGroup;  // src: GUESS (medium)
    Struct_140818d90* active = cachedObj;  // src: GUESS (medium)
    if (cachedObj && !cachedObj->targetCount) {
        CombatGroup_RemoveMember(cachedObj, this);
        active = 0;
        this->combatGroup = nullptr;
    }
    if (active)
        this->combatTimer = delta + this->combatTimer;
    else
        *(int*)&this->combatTimer = 0;
    u64 pairOut = 0;  // src: GUESS (low)
    sub_140779090(pCombatManager, &pairOut);
    this->attackingCombatantCount = (int)pairOut;
    char ret;  // src: GUESS (low)
    if (*((int*)&pairOut + 1) != 0 || ((active = (Struct_140818d90*)*(char**)&this->combatGroup) != 0 && (int)active->targetCount != 0)) {
        char flags = *(char*)&this->playerFlags.attemptedYieldInCurrentCombat;  // src: GUESS (low)
        if (!(flags & 0x20))
            *(unsigned char*)&this->playerFlags.goToJailQueued |= 2;
        ret = flags | 0x20;
        *(char*)&this->playerFlags.attemptedYieldInCurrentCombat = ret;
        return ret;  // src: GUESS (low)
    } else {
        char flags = *(char*)&this->playerFlags.attemptedYieldInCurrentCombat;  // src: GUESS (low)
        if (flags & 0x20) {
            // Refresh the child's value while the 0x20 flag is set.
            if (this->currentProcess) {
                float value = Actor_GetDamagedActorValueRegenDelay(this, 0x18);  // src: GUESS (low)
                AIProcess_SetRegenDelay((char*)this->currentProcess, 0x18, value);
                flags = *(char*)&this->playerFlags.attemptedYieldInCurrentCombat;
            }
        }
        AIProcess* target = this->currentProcess;  // src: GUESS (low)
        *(char*)&this->playerFlags.attemptedYieldInCurrentCombat = flags & 0xDF;
        return ((char (*)(char*, char*))AIProcess_SetHigh_NumberGuardsPursuing)((char*)target, 0);
    }
}

// sub_140776a40  name: PlayerCharacter::StopPlayerCombat  // src: LE_MAP (?StopPlayerCombat@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140776a40: if self->[0x9e0] is non-null, invoke sub_140819190(ptr, self) and null the slot.
void PlayerCharacter::StopPlayerCombat() {
    SKD_FN(140776a40);
    Struct_140818d90* pendingObj = (Struct_140818d90*)*(char**)&this->combatGroup;  // src: GUESS (low) (slot at 0x9e0 has no header member)
    if (pendingObj) {
        CombatGroup_RemoveMember(pendingObj, this);
        this->combatGroup = nullptr;
    }
}

// sub_140776a80  name: PlayerCharacter::CollectMatchingRefFormIDs  // src: GUESS (confidence: low) (clears and appends 32-bit values into the BSTArray at +0x9E8 from refs matched in a global table)
void PlayerCharacter::CollectMatchingRefFormIDs() {
    SKD_FN(140776a80);
    clib::BSTArray<void>* results = (clib::BSTArray<void>*)&this->actorsToDisplayOnTheHUDArray;  // src: GUESS (medium) BSTArray<uint32_t> at +0x9E8
    if (results->data)
        this->actorsToDisplayOnTheHUDArray.size = 0;
    Struct_140776a80_table* table = (Struct_140776a80_table*)pCombatManager;  // src: GUESS (medium) global form table
    Struct_140776a80_table* tableCopy = table;  // src: GUESS (low) restored after the callee call
    unsigned index = 0;  // src: GUESS (medium)
    while (index < table->groupCount) {
        char* entries = (char*)table->entries;  // src: GUESS (medium)
        Struct_140776a80_entry* entry = (Struct_140776a80_entry*)((char**)entries)[(size_t)index];  // src: GUESS (medium)
        if (entry) {
            // CombatGroup::ContainsTarget
            if (CombatGroup_IsTarget_18c50(((char**)entries)[(size_t)index], g_pPlayer)) {
                unsigned j = 0;  // src: GUESS (medium)
                if (entry->memberCount) {
                    do {
                        {
                            unsigned handle = entry->members[(size_t)j].unk00;  // src: GUESS (medium) form ID handle
                            char* refData = 0;  // src: GUESS (medium) out of BSPointerHandle::get
                            // BSPointerHandle::get
                            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refData);
                            RelGuard_140776a80 refGuard = {refData};  // src: GUESS (medium) RAII release of the ref
                            if (refGuard.p) {
                                unsigned value = 0;  // src: GUESS (medium)
                                // TESObjectREFR::GetHandle
                                unsigned* valuePtr = ((Actor*)((TESObjectREFR*)refGuard.p))->GetActorHandle(&value);  // src: GUESS (medium)
                                void* allocCtx[2];  // src: GUESS (medium) allocator functor context
                                allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                                allocCtx[1] = results;
                                unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&results->size,  // src: GUESS (low)
                                                                              allocCtx, results->capacity, 4);  // src: GUESS (medium) append slot index
                                allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                ((unsigned*)results->data)[(size_t)slot] = *valuePtr;
                            }
                        }
                        ++j;
                    } while (j < entry->memberCount);
                    table = tableCopy;
                }
            }
        }
        ++index;
    }
}

// sub_140778cd0  name: PlayerCharacter::SetLastOneHandItem  // src: LE_MAP (?SetLastOneHandItem@PlayerCharacter@@QAEXW4ONE_HAND_ITEM@1@PAVTESBoundObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 8.9 above the next one)
// sub_140778cd0 -- store obj into slot idx (+0xa08) unless it resolves to a flagged form that
// passes both type checks.
void PlayerCharacter::SetLastOneHandItem(int idx /* src: GUESS (medium) */, TESBoundObject* obj /* src: GUESS (medium) */) {
    SKD_FN(140778cd0);
    BGSEquipType* handle = (BGSEquipType*)BGSEquipType_GetFormAsEquipType(obj);  // src: GUESS (low) (the object's BGSEquipType component)
    if (handle != 0) {
        BGSEquipSlot* form = handle->GetEquipSlot();  // src: COMMONLIB (BGSEquipType::GetEquipSlot, vslot 4)
        if (form != 0 && (*(char*)&form->flags & 1) != 0) {
            if (form->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot()) != 0) {
                if (form->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot()) != 0) return;
            }
        }
    }
    ((void**)(&this->lastOneHandItems[0]))[(long long)idx] = obj;
}

// sub_1408fa570  name: PlayerCharacter::ClearHeldPointerPair  // src: GUESS (confidence: medium) (destroys the object at +0x120 via NiPointerPair_dtor, frees 16 bytes, zeroes slot; called from Load3)
// sub_1408fa570: if self->+0x120 is non-null, release it (sub_140557400, then sub_1415a743c(p,16)); always zero the slot.
void PlayerCharacter::ClearHeldPointerPair() {
    SKD_FN(1408fa570);
    Opaque_1408fa570_held* held = (Opaque_1408fa570_held*)*(void**)&this->timerOnAction;  // src: GUESS (medium)
    if (held) {
        NiPointerPair_dtor(held);
        // frees the 16-byte pair block
        ((void (*)(void*, int))operator_delete_sized)(held, 0x10);
        *(void**)&this->timerOnAction = 0;
    } else {
        *(void**)&this->timerOnAction = 0;
    }
}
