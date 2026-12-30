// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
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
#include "types/TESForm.h"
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
#include <windows.h>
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

namespace {
// Struct_1402dd6e0_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1402dd6e0_a0 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* tesObjectREFRVtbl;                        // 38  src: GUESS (medium)
};
}

namespace {
// Struct_1402e19a0_actor_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402e19a0_actor_b {
    unsigned char _pad_0[0x24C];
    float poseX;                       // 24C  src: GUESS (low)
    float poseY;                       // 250  src: GUESS (low)
};
}

namespace {
// Struct_1402e19a0_data_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1402e19a0_data_el {
    unsigned char linearVelocity[0xC];           // 00  src: GUESS (medium)
    float angularVelocityX;                        // 0C  src: GUESS (medium)
    float angularVelocityY;                        // 10  src: GUESS (medium)
    float angularVelocityZ;                        // 14  src: GUESS (medium)
    char* rigidBody;                        // 18  src: GUESS (medium)
    char* collisionObject;                        // 20  src: GUESS (low)
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0;  // C0
};
}

namespace {
// Struct_1402f6180_enchantVisuals: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402f6180_enchantVisuals {
    unsigned char _pad_0[0x28];
    void* effectShader;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_14021f3b0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021f3b0_unk00_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x68];  // 10
};
}

namespace {
// Struct_140166b20_Extra_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140166b20_Extra_a {
    unsigned char _pad_0[0x200];
    unsigned int unk200;  // 200
};
static_assert(sizeof(Struct_140166b20_Extra_a) == 0x204, "Struct_140166b20_Extra_a layout");
}

namespace {
// Struct_1402f56e0_data_objectReference: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402f56e0_data_objectReference {
    unsigned char _pad_0[0xC0];
    unsigned char waterFlags;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f56e0_data_objectReference) == 0xC1, "Struct_1402f56e0_data_objectReference layout");
}

namespace {
// Struct_1402dd6e0_scriptHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dd6e0_scriptHolder {
    unsigned char _pad_0[0x4D0];
    unsigned char unk4D0[0x8];  // 4D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402dd6e0_scriptHolder) == 0x4D8, "Struct_1402dd6e0_scriptHolder layout");
}

namespace {
// Struct_1402e19a0_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_refHandle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e19a0_refHandle) == 0xC, "Struct_1402e19a0_refHandle layout");
}

namespace {
// Struct_1402e19a0_refHandle2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_refHandle2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e19a0_refHandle2) == 0xC, "Struct_1402e19a0_refHandle2 layout");
}

namespace {
// Struct_1402e19a0_refHandle3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_refHandle3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e19a0_refHandle3) == 0xC, "Struct_1402e19a0_refHandle3 layout");
}

namespace {
// Struct_140166b20_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140166b20_holder {
    unsigned char _pad_0[0x10];
    char* decalGroup;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140166b20_holder) == 0x18, "Struct_140166b20_holder layout");
}

namespace {
// Struct_14016ad90_existing: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016ad90_existing {
    unsigned char _pad_0[0x10];
    void* room;  // 10  src: GUESS (low) (field of ExtraRoom)
};
static_assert(sizeof(Struct_14016ad90_existing) == 0x18, "Struct_14016ad90_existing layout");
}

namespace {
// Struct_1401d61a0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d61a0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1401d61a0_DAT_143254a78) == 0x30, "Struct_1401d61a0_DAT_143254a78 layout");
}

namespace {
// Struct_1401eeb10_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401eeb10_firstChild {
    unsigned char _pad_0[0x122];
    unsigned short unk122;              // 122
    unsigned short unk124;              // 124
    unsigned char _pad_126[0x6];
    unsigned int unk12C;  // 12C
};
static_assert(sizeof(Struct_1401eeb10_firstChild) == 0x130, "Struct_1401eeb10_firstChild layout");
}

namespace {
// Struct_1402e19a0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e19a0_actor {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x2C];
    unsigned long long process;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e19a0_actor) == 0x100, "Struct_1402e19a0_actor layout");
}

namespace {
// Struct_1402e2f00_ctrlMgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2f00_ctrlMgr {
    unsigned char _pad_0[0x6C];
    unsigned int activeCount;  // 6C  src: GUESS (medium)
};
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
static_assert(sizeof(Struct_14016c4d0_light) == 0x24, "Struct_14016c4d0_light layout");
}

namespace {
// Struct_14016cf10_extraArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016cf10_extraArray {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14016cf10_extraArray) == 0x14, "Struct_14016cf10_extraArray layout");
}

namespace {
// Struct_1402e19a0_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_curNode {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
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
static_assert(sizeof(Struct_1402e64f0_cell) == 0x130, "Struct_1402e64f0_cell layout");
}

// Opaque_140162670_sequence: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140162670_sequence;

// Opaque_1402dd7d0_handleArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dd7d0_handleArg4;
// Opaque_14017f180_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f180_callbackArg;

// Opaque_140191910_defaultObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140191910_defaultObj;

// Opaque_1402e19a0_lockOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e19a0_lockOwner;

// Opaque_1402e19a0_lockOwner2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e19a0_lockOwner2;

// Opaque_1402e19a0_lockOwner3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e19a0_lockOwner3;

// Opaque_1402e2a50_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e2a50_first;

// Opaque_1402e4b20_linked: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e4b20_linked;

namespace {
// Struct_1401d6010_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6010_entry {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
    unsigned char _pad_2[0x2];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1401d6010_entry) == 0x8, "Struct_1401d6010_entry layout");
}

namespace {
// Struct_14022b060_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b060_child {
    unsigned char _pad_0[0x8];
    void* baseForm;  // 08  src: GUESS (low)
};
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
static_assert(sizeof(Struct_1402dd7d0_h) == 0x28, "Struct_1402dd7d0_h layout");
}

namespace {
// Struct_1402e1700_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e1700_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402e1700_obj) == 0x8, "Struct_1402e1700_obj layout");
}

namespace {
// Struct_1402e19a0_bone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_bone {
    float velocityX;                        // 00  src: GUESS (medium)
    float velocityY;                        // 04  src: GUESS (medium)
    float velocityZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* rigid;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e19a0_bone) == 0x20, "Struct_1402e19a0_bone layout");
}

namespace {
// Struct_1402e19a0_collisionRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e19a0_collisionRef {
    unsigned char _pad_0[0x40];
    void* hkObj;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e19a0_collisionRef) == 0x48, "Struct_1402e19a0_collisionRef layout");
}

namespace {
// Struct_1402e2a50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e2a50_slot {
    unsigned char _pad_0[0x68];
    int state;  // 68  src: GUESS (low) (field of NiControllerSequence)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1402e2a50_slot) == 0x70, "Struct_1402e2a50_slot layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned int id);  // 14017e840
namespace {
// Struct_140166b20_decalGroup: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140166b20_decalGroup {
    unsigned char _pad_0[0x8];
    void* firstDecals;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int firstCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* secondDecals;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    int secondCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140166b20_decalGroup) == 0x38, "Struct_140166b20_decalGroup layout");
}
extern "C" char DAT_1417ea758[];
extern "C" void BaseExtraList_RemoveExtraByType(void*, int);  // 14017f8b0
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/BGSDestructibleObjectForm.h"
struct TES;
struct TESDataHandler;
struct NiUpdateData;
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, int);  // 1415a743c
// scrap free(size)
struct ExtraDecalGroup : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    ExtraDecalGroup() {
        f8 = 0;
        vtbl = &ExtraDecalGroup_vftable;
        f10 = 0;
    }
};
extern "C" char DAT_1417ea098[];
struct LN;
extern "C" long long BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(LN* head, unsigned int* pKey, long long (*callback)(LN*, void*), Opaque_14017f180_callbackArg* callbackArg);
extern "C" void ExtraDataList_RemoveExtra(char* self, void* a, bool b);  // 14017fa30
namespace {
struct TagScope_14016b900 {
    unsigned old;
    __forceinline TagScope_14016b900(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_14016b900() { tls_memContext = old; }
};
}
extern "C" char DAT_1417ea558[];
extern "C" void BSTArrayBase_RemoveRange_7f2e0(long long, int, int);  // 14017f2e0
extern "C" void BSTArray_unsigned_int_Add(long long, int*);  // 14017e070
namespace {
struct TagScope_14016cf10 {
    unsigned old;
    __forceinline TagScope_14016cf10(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope_14016cf10() { tls_memContext = old; }
};
}
namespace {
// Struct_14016d310_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016d310_holder {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14016d310_holder) == 0x20, "Struct_14016d310_holder layout");
}
extern "C" char DAT_1417e9f78[];
extern "C" void BSSimpleList_Clear_7f6b0(void*, long long, long long);  // 14017f6b0
struct WNode : MMObj {
    long long v;
    long long next;
    explicit WNode(long long val) {
        v = val;
        next = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x10); }
};
struct ExtraLitWaterRefs : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    long long f18;
    ExtraLitWaterRefs() {
        f8 = 0;
        vtbl = &ExtraLitWaterRefs_vftable;
        f10 = 0;
        f18 = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x20); }
};
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void* Destructible_QDestructibleObjects(void);  // 1401d6d50
extern "C" bool NiTMapBase_RemoveAt(long long* self, int* key);  // 1401d6fb0
extern "C" int DAT_14219e55c;
namespace {
// Struct_1401d6010_fileArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d6010_fileArray {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401d6010_fileArray) == 0x10, "Struct_1401d6010_fileArray layout");
}
extern "C" unsigned long long BGSDestructibleObjectForm_GetMaxHealth(TESForm* self, char* obj);  // 1401d3690
extern "C" unsigned DAT_14369a278;
extern "C" void NiTMapBase_SetAt(long long* self, int* key, int val);  // 1401d70d0
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143254a78;
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" float ExtraDataList_GetObjectHealth(void* list);  // 140170dc0
extern "C" void ExtraDataList_RemoveObjectHealth(char* a);  // 140170f00
extern "C" void TESForm_SetDestroyed(TESObjectREFR* self, bool enable);  // 1401e6520
extern "C" unsigned long long ExtraDataList_GetModelSwap(void* self);  // 14016fbd0
extern "C" void ExtraDataList_RemoveModelSwap(char* a);  // 14016fc00
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" bool bhkWorld_Activate(NiAVObject* self, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void CombatThreatMap_RemoveThreat(char* self, TESForm* a);  // 140864490
namespace {
inline void* Vcall380(char* self) {
    return ((void* (*)(char*))(*(const TESObjectREFR_vtbl**)self)->Get3D2)(self);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" char DAT_14331c670[];
struct ShadowSceneNode;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void BSVisit_TraverseScenegraphGeometries_FloraAlphaTestSetter(NiAVObject* p, unsigned char* f);  // 1401eec60
extern "C" {
extern int DAT_14369ac98;
void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);
void* MemoryManager_Allocate_0b9f0(unsigned long long);
void* BGSDefaultObjectManager_GetDefaultObject(int);
extern "C" void TESObjectREFR_RemoveOutfitItems(char*, char*);  // 1402e7ea0
void* ExtraDataList_GetInventoryChanges(void*);
}
namespace {
struct TagScope_14022b060 {
    unsigned old;
    __forceinline TagScope_14022b060(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    __forceinline ~TagScope_14022b060() { tls_memContext = old; }
};
static __forceinline char* AsActor(char* f) { return f[0x1a] == 0x3e ? f : 0; }

struct Pair {
    void* a;
    void* b;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    __forceinline Pair() : a(0), b(0) {}
};
struct Extra {
    Pair* pair;
    char* ref;
    float f10;
    float f14;
    unsigned short w18;
    static void* operator new(unsigned long long n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void*) {}
    __forceinline Extra(char* r) {
        TagScope_14022b060 t(0x62);
        ref = r;
        pair = new Pair();
        f14 = f10;
        f10 = -1.0f;
        Struct_140166b20_Extra_a* a = (Struct_140166b20_Extra_a*)ref;
        if (a) {
            a = (Struct_140166b20_Extra_a*)AsActor((char*)a);
            if (a) a->unk200 = 0xbf800000;
        }
        w18 = 0;
    }
};
}
extern "C" unsigned DAT_142079eb0;
extern "C" unsigned DAT_14207b628;
extern "C" void sub_140292ef0(ExtraLargeRefOwnerCells*, unsigned char*);
extern "C" char DAT_1418277c0[];
extern "C" char DAT_141827cd8[];
extern "C" char DAT_141827cf0[];
extern "C" char DAT_141827d08[];
extern "C" char DAT_1418277a8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void ExtraDataList_dtor_57470();  // 140157470
extern "C" void BSTEventSource_Dispatch_fae10(char* self, void* arg);  // 1402fae10
extern "C" void IAnimationGraphManagerHolder_dtor_53600(void** a);  // 140553600
extern "C" long _tls_index;
extern "C" void IAnimationGraphManagerHolder_ctor(void*);  // 1405535e0
extern "C" void ExtraDataList_ctor(void*);  // 140157420
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141827080[];
extern "C" char vtbl_1418277a8[];
extern "C" char vtbl_1418277c0[];
extern "C" char vtbl_141827cd8[];
extern "C" char vtbl_141827cf0[];
extern "C" char vtbl_141827d08[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void* ExtraDataList_GetLastFinishedSequence(TESObjectREFR* self);  // 140164eb0
extern "C" void ExtraDataList_SetLastFinishedSequence(void*, void*);  // 140162670
extern "C" void TESObjectREFR_VoiceSoundFunction(TESObjectREFR*, void*, TESTopic*, long long, long long);  // 1402dfef0
struct Rec {
    int a;
    char b;
    int c;
};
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
static_assert(sizeof(Struct_1402e1700_out) == 0x28, "Struct_1402e1700_out layout");
}
extern "C" void bhkWorld_DoObjectRec(NiNode* node, long long ctx, void* visit);  // 14104d720
extern "C" void* Actor_GetCharController(void*);  // 140675310
extern "C" void TESObjectREFR_GatherHavokSaveDataForCollisionObject(char* self, char* a2);  // 1402e2150
struct Ctx {
    char pad[8];
    char one;
    int k;
    unsigned char* out;
    int cnt;
};
namespace {
// Struct_1402e19a0_handleObj2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e19a0_handleObj2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int graphCapacity;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    void* listBase;                        // 48  src: GUESS (low)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long lock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e19a0_handleObj2) == 0xA8, "Struct_1402e19a0_handleObj2 layout");
}
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int unk10;
};
typedef void (*VisitFn)(long long, long long);
extern "C" void* ExtraDataList_GetDismembermentExtra(char* a);  // 140171370
extern "C" bool ExtraDismemberedLimbs_Dismembered(void* a, int b);  // 140180680
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void TESObjectREFR_GatherHavokSaveData(TESObjectREFR* obj, unsigned char* out);  // 1402e1700
extern "C" void TESObjectREFR_LoadHavokDataForCollisionObject(long long, long long);  // 1402e2520
extern "C" unsigned long long AnimationSystemUtils_SyncFromTargetFunctor_call(unsigned char* self, long long* aspGraph);  // 1405492f0
extern "C" unsigned long long RagdollSystemUtils_ResetRagdollFunctor_call(unsigned char* self, long long* aspGraph);  // 140556080
extern "C" int RagdollSystemUtils_SetRagdollGraphSyncFunctor_call(unsigned char* self, void*** pp);  // 1405561a0
extern "C" void SaveGameWarning(const void* a, ...);  // 140614100
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned r9);  // 140637e70
extern "C" bool Actor_IsKnockedDown(char* a);  // 140687a20
extern "C" NiNode* AIProcess_GetDamageNode(void* a, int b);  // 140727420
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" void bhkRigidBody_SetActive(char* self, unsigned char flag);  // 141058cd0
extern "C" void bhkRigidBody_SetAngularVelocity(char* self, void* arg);  // 141058e40
extern "C" void bhkNiCollisionObject_ForceNoSync(long long* self);  // 14106b580
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_1417fde5c;
extern "C" char DAT_143337690[];
namespace {

struct BoneCountData {
    unsigned char flag0;
    unsigned char pad1[3];
    unsigned int count1;
    unsigned int count2;
    unsigned int unk0C;
    __m128i unk10;
    uint64_t unk20;
    char* stream;
};

struct VisitContext {
    char pad0[8];
    unsigned char flag8;
    char pad9[3];
    int valC;
    unsigned char* boneData;
    ScrapArray* scrapArr;
    int mismatchFlag;
    int pad24;
};

struct Functor {
    void** vftable;
    ScrapArray* arr;
    __forceinline Functor(ScrapArray* a) : vftable(&vtbl_1417efb40), arr(a) {}
    __forceinline ~Functor() { vftable = &vtbl_1417e1408; }
};

struct ScrapVec {
    ScrapArray alloc;
    unsigned int size;
    unsigned int pad;

    __forceinline ScrapVec() {
        alloc.unk0 = nullptr;
        alloc.data = nullptr;
        alloc.unk10 = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapVec() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

}
extern "C" __declspec(thread) char* tls_backgroundLoading3D;
extern "C" __declspec(thread) char* tls_backgroundLoadingRef;
extern "C" char IAnimationGraphManagerHolder_HasAnimationGraphManager(void* p);  // 140552eb0
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* a, BSDismemberSkinInstance* b);  // 1402163f0
extern "C" void** BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char BSUtilities_HasMorpherController(void* p);  // 140fde7a0
extern "C" char TES_IsCellLoaded(void* mgr, TESObjectCELL* p, int z);  // 1401a2200
extern "C" void TESObjectCELL_AttachReference3D(TESObjectCELL* a, void* b, int z);  // 1402d77d0
extern "C" void BGSOpenCloseForm_HandleAnimEndHavok(TESObjectREFR* self, void* p);  // 1401d9d90
extern "C" char DAT_14331dd58[];
extern "C" const char* DAT_14209aaa8;
extern "C" const char* DAT_14209a6c0;
extern "C" const char* DAT_14209a710;
namespace {
// BSFixedString temporary
struct FS {
    void* p;
    ~FS() { BSFixedString_Release((clib::BSFixedString*)this); }
};
// RTTI-chain test: does the object's type chain (vfunc[0x10]) contain DAT_14331dd58?
__forceinline bool IsKind(char* o /* src: GUESS (medium) */) {
    void* t = ((void* (*)(void*))(*(const NiObject_vtbl**)o)->GetRTTI)(o);  // class: GUESS (confidence: medium) (read, not recorded)
    while (t) {
        if ((char*)t == NiControllerManager_ms_RTTI)
            return true;
        t = *(void**)((char*)t + 8);
    }
    return false;
}
// seed a node slot: ensure initialised, mark the +0x6c scalar, and push {value,1} to the owner
__forceinline void Seed(char* owner /* src: GUESS (medium) */, char* n /* src: GUESS (medium) */, bool onlyIfUnset) {
    if (!onlyIfUnset || !*(int*)(n + 0x68))
        ((NiControllerSequence*)n)->Activate(0, 0, 1.0f, 0.0f, 0, 0);
    *(unsigned*)(n + 0x6c) = 0xff7fffffu;
    int seedPair[2];  // src: GUESS (medium)
    seedPair[0] = *(int*)(n + 0x48);
    seedPair[1] = 1;
    NiAVObject_Update((NiAVObject*)owner, (NiUpdateData*)seedPair);
}
__forceinline void Pulse(char* n /* src: GUESS (medium) */) {
    unsigned k = 0;  // src: GUESS (low)
    if (*(unsigned*)(n + 0x6c) > 0u) {
        do {
            char* c = ((char**)*(char**)(n + 0x60))[k];  // src: GUESS (medium)
            ((void (*)(void*, float, int))(*(const NiControllerSequence_vtbl**)c)->Deactivate)(c, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            ++k;
        } while (k < *(unsigned*)(n + 0x6c));
    }
}
}
extern "C" void* DAT_143242650;
extern "C" void TaskQueueInterface_QueueHavokMotionChange(void* a, char* obj, unsigned v, unsigned char b);  // 1406684c0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
namespace {
struct TimeUpdateArg {
    float time;
    int flag;
};
}
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" Struct_1402ddd00* ExtraDataList_GetLight(void* q);  // 140164450
extern "C" void EmptyFunction_ecc70(void);  // 1414ecc70
namespace {
// Struct_1402e4b20_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e4b20_target {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402e4b20_target) == 0x130, "Struct_1402e4b20_target layout");
}
extern "C" long long TESForm_SetPersistentFlag(TESForm*, char);  // 1401e6450
extern "C" long long TESObjectCELL_GetPersistentCell(void*);  // 1402bb140
extern "C" long long TESWorldSpace_RemovePersistentRef(void*, void*);  // 140310800
extern "C" long long TESWorldSpace_AddPersistentRef(void*, TESObjectREFR*);  // 1403106f0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool ExtraAliasInstanceArray_HasNonStartsEnabledAlias(void* p);  // 140188810
extern "C" void BGSSaveLoadGame_GetChange(char* a, char* b);  // 140616dc0
extern "C" bool ExtraDataList_GetAction(void* list, unsigned mask);  // 140170940
struct Point2D {
    float x;
    float y;
};
extern "C" void* BGSLocalizedString_ctor_0d060(long long* out, const char* name);  // 14020d060
extern "C" char** TESWorldSpace_GetMapNameForLocation(TESWorldSpace* a1, float* pos, Point2D pt);  // 14030e510
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_3dc30();  // 14173dc30
extern "C" char DAT_141b58020[];
extern "C" long long DAT_14219e550;
extern "C" int DAT_14219e558;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct TagScope_1402e64f0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1402e64f0(unsigned tag) {
        p = &tls_memContext;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1402e64f0() {
        *p = old;
    }
};
}
extern "C" char TESDataHandler_IsFormIDCreated(void* g, unsigned v);  // 1401c3680
extern "C" char ExtraDataList_HasExtra(void* p, int a);  // 1402410c0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_14331c458[];
// Opaque_1401d45b0_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d45b0_userData;
namespace {
// Struct_1401d45b0_typeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d45b0_typeNode {
    unsigned char _pad_0[0x8];
    long long parentType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d45b0_typeNode) == 0x10, "Struct_1401d45b0_typeNode layout");
}
namespace {
// Struct_1401d45b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d45b0_node {
    unsigned char _pad_0[0x7C];
    unsigned char rotationFirst[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float rotationSecond;                        // 8C  src: GUESS (medium)
    unsigned char _pad_90[0xC];
    int rotationLast;                          // 9C  src: GUESS (medium)
    float posX;                        // A0  src: GUESS (medium)
    float posY;                        // A4  src: GUESS (medium)
    float posZ;                        // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d45b0_node) == 0xAC, "Struct_1401d45b0_node layout");
}
namespace {
// Struct_1401d45b0_childContainer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d45b0_childContainer {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d45b0_childContainer) == 0x128, "Struct_1401d45b0_childContainer layout");
}
extern "C" char DAT_14332e180[];
extern "C" float DAT_141b5be28;
extern "C" bool BSRangeNode_SetCurrent(void*, unsigned char);  // 140fdd820
extern "C" void Explosion_SpawnExplosion(void*);  // 1407e42b0
namespace {
struct Rec_1401d45b0 {
    void* p3;
    long long q38;
    long long q40;
    long long q48;
    __m128 z0;
    __m128 z1;
    float v[3];
    char m1[16];
    char m2[16];
    int d9c;
    float one;
};
}
extern "C" int BGSDestructibleObjectForm_SpawnExplosionsAtBlastNodes(TESForm* self, Struct_1401d45b0_node* node, Opaque_1401d45b0_userData* userData, unsigned filter, TESObjectREFR* sceneState);
typedef void* (*GetFn)(void*);
extern "C" TESObjectCELL* TESDataHandler_SelectCell(long long param_1, float* pos, unsigned char* created, long long cell);  // 1401bcc70
extern "C" char TESObjectCELL_AddReference_d7730(TESObjectCELL* p, int* v, int z);  // 1402d7730
namespace {
// Struct_1402f4290_outVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f4290_outVec {
    float normX;                        // 00  src: GUESS (low)
    float normY;                        // 04  src: GUESS (low)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402f4290_outVec) == 0x10, "Struct_1402f4290_outVec layout");
}
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
namespace {
// Struct_1402f56e0_baseRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f56e0_baseRef {
    unsigned char _pad_0[0xC0];
    unsigned char waterFlags;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f56e0_baseRef) == 0xC1, "Struct_1402f56e0_baseRef layout");
}
extern "C" void TESWaterSystem_AddWaterRecurse(TESWaterSystem*, BSFadeNode*, TESWaterForm*, float, long long, unsigned char, unsigned char);  // 14052af60
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(void*, void*);  // 1401e1fd0
extern "C" float ExtraDataList_GetCurrentCharge(void*);  // 140164950
extern "C" char TESObjectSTAT_QIsSkyObject(void*);  // 140287910
namespace {
// Struct_1402f6310_baseForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f6310_baseForm {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x12];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk1A;                // 1A
};
static_assert(sizeof(Struct_1402f6310_baseForm) == 0x1B, "Struct_1402f6310_baseForm layout");
}
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void* DAT_1421a05a8;
extern "C" void NavMeshObstacleManager_AddObstacleForReference(void* mgr, TESObjectREFR* self);  // 1404c96a0
extern "C" void NavMeshObstacleManager_RemoveObstacleForReference(void* mgr, TESObjectREFR* self);  // 1404c9730
extern "C" void NavMeshObstacleManager_OnDoorRemove(void* mgr, TESObjectREFR* self);  // 1404c9c70
// Opaque_1402fd480_srcArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fd480_srcArg;
namespace {
// Struct_1402fd480_blockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fd480_blockPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402fd480_blockPtr) == 0x8, "Struct_1402fd480_blockPtr layout");
}
extern "C" void UpdateAnimationBIPObjectVisitor_ctor(void* buf, void* a);  // 140217bd0
extern "C" bool UpdateAnimationBIPObjectVisitor_call(void* buf, void* elem);  // 140217be0
// Opaque_1402fc9e0_ownerParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fc9e0_ownerParam;
struct BSStringPool__Entry;
extern "C" bool BSString_Assign_9ebc0(char* dest /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned int want /* src: GUESS (low) */);  // 14019ebc0
extern "C" void TESObjectREFR_GetModel(TESObjectREFR* self);  // 1402eeb70
extern "C" char AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(NiNode* key /* src: GUESS (low) */, void* altCtx /* src: GUESS (low) */, void* outCtx /* src: GUESS (low) */);  // 140549600
namespace {
struct Guard {
    char* ctx;  // src: GUESS (low)
    ~Guard() { BSFixedString_Release((clib::BSFixedString*)&ctx); }
};
}
namespace {
// Struct_140300810_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140300810_child {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140300810_child) == 0x78, "Struct_140300810_child layout");
}
extern "C" void ExtraDataList_SetGlobal(char* self, void* v);  // 14015fed0
extern "C" void* ExtraDataList_GetTeleport(void* self);  // 1401644b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BSPointerHandle_AssignSmartPointer(unsigned* id, long long* pp);  // 140304ae0

// sub_140166b20  name: TESObjectREFR::SetExtraDecalGroup  // src: GUESS (confidence: medium) (installs or replaces the ExtraDecalGroup holder under lock; null argument removes extra type 0xa2)
// sub_140166b20 -- set/replace the ExtraDecalGroup slot on an object under a lock,
// inside the TLS alloc-tag scope (tag=0x61). self+0x18 is a lock object.
void TESObjectREFR::SetExtraDecalGroup(long long groupPtr /* src: GUESS (medium) */) {
    SKD_FN(140166b20);
    TagScope tag(0x61);  // src: GUESS (low) (alloc-tag scope)
    LockGuard lock((char*)&this->inGameFormFlags);  // src: GUESS (medium) (lock at this+0x18)

    if (groupPtr != 0) {
        BSExtraData* holder = ((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0xa2);  // src: GUESS (medium) (existing ExtraDecalGroup holder)
        if (holder != 0) {
            Struct_140166b20_decalGroup* decalGroup = (Struct_140166b20_decalGroup*)((Struct_140166b20_holder*)holder)->decalGroup;  // src: GUESS (low) (group payload of holder)
            if (decalGroup != 0) {
                if (decalGroup->firstDecals != 0) {
                    BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&decalGroup->firstDecals);
                    decalGroup->firstCount = 0;
                }
                if (decalGroup->secondDecals != 0) {
                    BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&decalGroup->secondDecals);
                    decalGroup->secondCount = 0;
                }
                BSTArrayBase_dtor_e0ca0(&decalGroup->secondCount);
                BSTArrayHeapAllocator_dtor(&decalGroup->secondDecals);
                if (decalGroup->firstDecals != 0) {
                    BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&decalGroup->firstDecals);
                    decalGroup->firstCount = 0;
                }
                BSTArrayBase_dtor_e0ca0(&decalGroup->firstCount);
                BSTArrayHeapAllocator_dtor(&decalGroup->firstDecals);
                operator_delete_sized(decalGroup, 0x38);
            }
            *(long long*)&((Struct_140166b20_holder*)holder)->decalGroup = groupPtr;
        } else {
            ExtraDecalGroup* newGroup = new ExtraDecalGroup();  // src: GUESS (medium) (freshly allocated holder)
            newGroup->f10 = groupPtr;
            ((ExtraDataList*)this)->Add((BSExtraData*)newGroup);
        }
    } else {
        BaseExtraList_RemoveExtraByType(this, 0xa2);
    }
}

// sub_14016aa50  name: ExtraDataList::SetOcclusionShape  // src: FO4_PDB (?SetOcclusionShape@ExtraDataList@@QEAAXPEAVBSOcclusionShape@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 7.7)
// sub_14016aa50 -- set the holder-0x6d ref (ExtraEnableStateParent) to param_2 via smart-ptr
// swap; create holder (ctor sub_140184e80) if absent. tag(0x61)+lock. Sibling of 16a8a0.
void TESObjectREFR::SetEnableStateParentRef_14016aa50(BSOcclusionShape* newRef /* src: GUESS (medium) ref to store in the enable-state-parent extra */) {
    SKD_FN(14016aa50);
    TagScope tag(0x61);
    LockGuard lock((char*)&this->inGameFormFlags);

    if (newRef == 0) {
        BaseExtraList_RemoveExtraByType(this, 0x6d);
    } else {
        long long holder = (long long)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x6d);  // src: GUESS (medium) existing extra holder, 0 if absent
        if (holder == 0) {
            ExtraOcclusionShape* raw = (ExtraOcclusionShape*)MMAlloc(0x18);  // src: GUESS (medium) new holder storage
            if (raw != 0) holder = (long long)raw->Construct();
            assignRef((long long**)&((ExtraOcclusionShape*)holder)->shape, (long long*)newRef);
            ((ExtraDataList*)this)->Add((BSExtraData*)holder);
        } else {
            assignRef((long long**)&((ExtraOcclusionShape*)holder)->shape, (long long*)newRef);
        }
    }
}

// sub_14016ad90  name: ExtraDataList::SetRoom  // src: FO4_PDB (?SetRoom@ExtraDataList@@QEAAXPEAVBSMultiBoundRoom@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 6.4)
// sub_14016ad90 -- set ExtraRoom (vtbl@1417ea098) holder 0x75 ref via smart-ptr swap; create
// if absent (inline vtbl init). tag(0x61)+lock. Sibling of 16a8a0.
void TESObjectREFR::SetExtraRoom(BSMultiBoundRoom* newRoom /* src: GUESS (medium) */) {
    SKD_FN(14016ad90);
    TagScope tag(0x61);
    LockGuard lock((char*)&this->inGameFormFlags);

    if (newRoom == 0) {
        BaseExtraList_RemoveExtraByType(this, 0x75);
    } else {
        BSExtraData* existing = ((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x75);  // src: GUESS (medium)
        if (existing == 0) {
            ExtraRoom* created = (ExtraRoom*)MMAlloc(0x18);  // src: GUESS (medium)
            if (created != 0) {
                created->next = 0;
                *(void**)created = &ExtraRoom_vftable;
                created->room = 0;
            }
            assignRef((long long**)&created->room, (long long*)newRoom);
            ((ExtraDataList*)this)->Add(created);
        } else {
            assignRef((long long**)&((Struct_14016ad90_existing*)existing)->room, (long long*)newRoom);
        }
    }
}

// sub_14016b900  name: ExtraDataList::RemoveRoomLinkedRoomRef  // src: FO4_PDB (order: between 14016a640 and 14016b9c0; position, same number of functions between, several like it, taken in order, 2 direct neighbours paired; FO4 size 216, here 181)
// sub_14016b900: remove entry from extra data 0x77 list and clean up if empty
void TESObjectREFR::RemoveItemFromExtraList(unsigned int* item /* src: GUESS (medium) */) {
    SKD_FN(14016b900);
    TagScope_14016b900 tag(0x61);  // src: GUESS (medium)
    // lookup of extra type 0x77 on this reference
    ExtraRoomRefData* extra = (ExtraRoomRefData*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x77);  // src: GUESS (medium)
    if (extra) {
        Struct_14016b900* extraData = (Struct_14016b900*)extra->data;  // src: GUESS (low)
        if (extraData) {
            BSSimpleList_BSPointerHandle_TESObjectREFR_Remove((LN*)&extraData->linkedRoomHandle, item, 0, 0);
            // list emptied: drop the extra entry
            if (!extraData->nextLinkedRoom && !extraData->linkedRoomHandle) {
                long long* extraAgain = ((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x77);  // src: GUESS (medium)
                ExtraDataList_RemoveExtra((char*)this, extraAgain, true);
            }
        }
    }
}

// sub_14016c830  name: TESObjectREFR::SetLightScale  // src: GUESS (confidence: medium) (writes float +0x1c of ExtraLightData holder, removes holder when default 1.0, creates it via ExtraDa)
// sub_14016c830 -- set/create the ExtraLightData (holder 0x91) +0x1c float (default 1.0) from
// param_2; clear when default. tag(0x61)+lock. Sibling of 16c330.
void TESObjectREFR::SetLightScale(float scale /* src: GUESS (medium) */, long long unused3 /* src: GUESS (low) */, long long unused4 /* src: GUESS (low) */) {
    SKD_FN(14016c830);
    TagScope tag(0x61);
    LockGuard lock((char*)&this->inGameFormFlags);

    ExtraLightData* existing;  // src: GUESS (medium)
    // A default-valued float with no populated holder fields means the holder is redundant; remove it.
    if (scale == 1.0f &&
        ((existing = (ExtraLightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x91)) == 0 || existing->data.fov == 0.0f) &&
        ((existing = (ExtraLightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x91)) == 0 || existing->data.fade == 0.0f) &&
        ((existing = (ExtraLightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x91)) == 0 || existing->data.endDistanceCap == 0.0f)) {
        BaseExtraList_RemoveExtraByType(this, 0x91);
    }

    ExtraLightData* holder = (ExtraLightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x91);  // src: GUESS (medium)
    if (holder == 0) {
        if (scale != 1.0f) {
            ExtraLightData* data = (ExtraLightData*)MMAlloc(0x28);  // src: GUESS (medium)
            ExtraLightData* holderArg = 0;  // src: GUESS (medium)
            if (data != 0) {
                data->next = 0;
                (*(void**)data) = &ExtraLightData_vftable;
                *(long long*)&data->data.fov = 0;
                *(unsigned int*)&data->data.endDistanceCap = 0;
                data->data.shadowDepthBias = scale;
                data->data.unk10 = 0;
                holderArg = data;
            }
            ((ExtraDataList*)this)->Add(holderArg);
        }
    } else {
        holder->data.shadowDepthBias = scale;
    }
}

// sub_14016cf10  name: ExtraDataList::RemoveAllReflectedByRefs  // src: FO4_PDB (order: between 14016a640 and 14016d000; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 124, here 128)
// sub_14016cf10: clear array in extra data 0x62
void TESObjectREFR::ClearExtraDataArray() {
    SKD_FN(14016cf10);
    // Tag the TLS allocator for the duration of the extra lookup and clear.
    TagScope_14016cf10 tag(0x61);
    ExtraReflectorRefs* extraEntry = (ExtraReflectorRefs*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x62);  // src: GUESS (medium)
    if (extraEntry) {
        // Array pointer sits at entry+0x10; free it and reset the count stored after it.
        Struct_14016cf10_extraArray* extraArray = (Struct_14016cf10_extraArray*)&extraEntry->refs;  // src: GUESS (medium)
        if (extraArray && *(void**)extraArray) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)extraArray);
            extraArray->unk10 = 0;
        }
    }
}

// sub_1401e6560  name: TESForm::SetDestructible  // src: FO4_PDB (TESForm::SetDestructible, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.33; callees same 0, other 0)
// Sets or clears bit 24 of the 32-bit field at offset +0x10.
void TESObjectREFR::SetFormFlags0x01000000(bool set) {
    SKD_FN(1401e6560);
    if (set)
        this->formFlags |= 0x01000000u;
    else
        this->formFlags &= ~0x01000000u;
}

// sub_14022b060  name: TESObjectREFR::InitInventoryIfRequired  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14022b060 -- for a 3D-bearing reference: decide whether it qualifies (any attached child
//   whose base form is type 0x35, or an Actor (type 0x3e) whose process level byte (+0x60 -> +0x44)
//   is in 2..4 or 6..7; actors also get sub_1402e7ea0(ref,0) unless global 0xa3 is set and
//   vfunc +0x240 says no). If it qualifies, fetch-or-create the per-reference extra (0x20 bytes,
//   allocated under alloc tag 0x62 and attached to the extra list ref+0x70), then refresh it
//   (sub_14023c380, sub_14023c660 unless `keep`, sub_140232ac0). Returns the qualify flag.
bool TESObjectREFR::InitInventoryIfRequired(bool keep /* src: GUESS (medium) */) {
    SKD_FN(14022b060);
    bool qualifies = false;  // src: GUESS (high)
    if (this) {
        TESContainer* extraEntries = this->GetContainer();  // src: GUESS (medium)
        if (extraEntries) {
            unsigned count = extraEntries->numContainerObjects;  // src: GUESS (medium)
            char** entries = (char**)extraEntries->containerObjects;  // src: GUESS (medium)
            for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
                Struct_14022b060_child* child = (Struct_14022b060_child*)entries[i];  // src: GUESS (medium)
                if (child) {
                    TESForm* baseForm = (TESForm*)child->baseForm;  // src: GUESS (medium)
                    if (baseForm && baseForm->formType == 0x35) {
                        qualifies = true;
                        i = count;
                    }
                }
            }
            if (AsActor((char*)this)) {
                TESForm* defaultKeyword = (TESForm*)BGSDefaultObjectManager_GetDefaultObject(0xa3);  // src: GUESS (medium)
                if (!defaultKeyword || !this->HasKeywordHelper((BGSKeyword*)defaultKeyword))
                    TESObjectREFR_RemoveOutfitItems((char*)this, 0);
                TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
                if (cell) {
                    switch ((unsigned char)(char)cell->cellState) {
                    case 2:
                    case 3:
                    case 4:
                    case 6:
                    case 7:
                        qualifies = true;
                        goto have;
                    }
                }
            }
            if (qualifies) {
            have:
                InventoryChanges* extra = 0;  // src: GUESS (medium)
                ExtraDataList* extraContainer = (ExtraDataList*)(&this->extraList);  // 0x70: inline extraList container on the ref (src: GUESS (low))
                if (extraContainer && this->GetContainer() && (extra = (InventoryChanges*)ExtraDataList_GetInventoryChanges(extraContainer /* src: GUESS (low) */)) == 0) {
                    TagScope_14022b060 t(0x62);
                    extra = (InventoryChanges*)(new Extra((char*)this));
                    extraContainer->SetOrCreateTyped(extra);  // src: GUESS (low)
                }
                extra->InitLeveledItems();
                if (!keep) extra->InitFromContainerExtra();
                extra->InitScripts();
            }
        }
    }
    return qualifies;  // src: GUESS (low)
}

// sub_1402dd6e0  name: TESObjectREFR::~TESObjectREFR  // src: LE_MAP (??1TESObjectREFR@@MAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** TESObjectREFR::Destruct() {
    SKD_FN(1402dd6e0);
    (*(void**)this) = TESObjectREFR_vftable;
    (((Struct_1402dd6e0_a0*)this)->unk20) = TESObjectREFR_vftable_BSHandleRefObject;
    (((Struct_1402dd6e0_a0*)this)->unk30) = TESObjectREFR_vftable_BSTEventSink;
    (((Struct_1402dd6e0_a0*)this)->tesObjectREFRVtbl) = TESObjectREFR_vftable_IAnimationGraphManagerHolder;
    if ((this->formFlags & 0x4000) == 0 && (*(unsigned char*)&this->inGameFormFlags & 1) != 0) {
        int formID = this->formID;  // src: GUESS (medium)
        Struct_1402dd6e0_scriptHolder* scriptHolder = (Struct_1402dd6e0_scriptHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low)
        int formIDCopy = formID;  // src: GUESS (low)
        BSTEventSource_Dispatch_fae10((char*)&scriptHolder->unk4D0, &formIDCopy);
    }
    // sub_1402dd930 is TESObjectREFR::Predestroy
    if (!*(unsigned char*)&this->preDestroyed && this->data.objectReference)
        this->TESObjectREFR::Predestroy();
    this->ReleaseLoadedData();
    ((void (*)(void*))ExtraDataList_dtor_57470)(&this->extraList);
    IAnimationGraphManagerHolder_dtor_53600(&(((Struct_1402dd6e0_a0*)this)->tesObjectREFRVtbl));
    (((Struct_1402dd6e0_a0*)this)->unk30) = BSTEventSink_BSAnimationGraphEvent_vftable;
    this->_refCount &= 0x3FFu;
    (((Struct_1402dd6e0_a0*)this)->unk20) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // tail-call to base dtor TESForm::~TESForm (sub_1401e3350)
    return ((void**)this->TESForm::Destruct());
}

// sub_1402dd7d0  name: TESObjectREFR::TESObjectREFR  // src: LE_MAP (??0TESObjectREFR@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402dd7d0 - TESObjectREFR constructor. Chains base ctors (NiRefObject /
// BSHandleRefObject / BSTEventSink / TESForm bits), stamps the multiple-inheritance
// vtables, bumps the global handle refcount @14331c620, and initialises members.
TESObjectREFR* TESObjectREFR::Construct(Struct_1407e16e0* unusedArg2 /* src: GUESS (low) */, Struct_1402cdb80* handleArg3 /* src: GUESS (low) */, Opaque_1402dd7d0_handleArg4* handleArg4 /* src: GUESS (low) */) {
    SKD_FN(1402dd7d0);
    Struct_1402dd7d0* const self_ = (Struct_1402dd7d0*)this;  // src: GUESS (medium)
    TESObjectREFR* self = this;  // src: GUESS (medium)

    try {
        this->TESForm::Construct();
    } catch (...) { throw; }
    self_->unk20 = vtbl_1417fffb8;
    self_->_refCount = 0;
    _InterlockedIncrement((long*)&(*(int*)&NiRefObject_ms_uiObjects));
    self_->unk20 = vtbl_141827080;
    self_->_refCount &= 0x3ff;
    self_->unk30 = vtbl_1418277a8;
    try {
        IAnimationGraphManagerHolder_ctor(&static_cast<IAnimationGraphManagerHolder&>(*self));
    } catch (...) { throw; }
    self_->unk00 = vtbl_1418277c0;
    self_->unk20 = vtbl_141827cd8;
    self_->unk30 = vtbl_141827cf0;
    self_->unk38 = vtbl_141827d08;
    self_->unk48 = 0;
    self_->unk50 = 0;
    self_->unk58 = 0;
    try {
        ExtraDataList_ctor(&self->extraList);
    } catch (...) { throw; }
    self_->unk90 = 0;
    self_->modelState = 0;

    char out[8];  // src: GUESS (low)
    ((void (*)(void* out, TESObjectREFR* self, void* p3, void* p4))CreateRefHandle)(out, self, handleArg3, handleArg4);

    self_->formType = 0x3d;
    self_->loadedData = 0;
    {
        long long t = (long long)self_->unk40;  // src: GUESS (low)
        self_->unk48 = 0;
        self_->unk50 = 0;
        self_->unk58 = 0;
        *(long long*)&self_->unk40 = t;
    }
    self_->refScale = 100;
    {
        Struct_1402dd7d0_h* h = (Struct_1402dd7d0_h*)*(long long*)&self_->loadedData;  // src: GUESS (low)
        if (h != 0) {
            h->unk18 = 0;
            h = (Struct_1402dd7d0_h*)*(long long*)&self_->loadedData;
            h->unk20 = 0xff7fffff;
        }
    }

    if (pSaveLoadGame == 0) {
        self->ReleaseLoadedData();
    } else {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (low)
        if (((tls->threadSpecificFlags >> 2) & 1) == 0)
            self->ReleaseLoadedData();
    }

    self_->unk40 = 0;
    self_->parentCell = 0;
    self_->preDestroyed = 0;
    return this;  // src: GUESS (low)
}

// sub_1402dfa00  name: TESObjectREFR::SetLastFinishedSequence  // src: FO4_PDB (TESObjectREFR::SetLastFinishedSequence, Diaphora partial match (Local affinity, ratio 0.777), agrees with candidate rank 1)
// sub_1402dfa00 -- if the global flag block (+0x340 bit1) is set and the lookup on self+0x70 hits, done;
// otherwise insert x via sub_140162670(self+0x70, x).
void TESObjectREFR::SetLastFinishedSequence(Opaque_140162670_sequence* apSequenceName /* name src: FO4_PDB */) {
    SKD_FN(1402dfa00);
    // this->extraList is the ExtraDataList at +0x70
    if ((((pSaveLoadGame)->globalFlags >> 1) & 1) != 0) {
        if (ExtraDataList_GetLastFinishedSequence((TESObjectREFR*)&this->extraList) != 0) return;
    }
    ExtraDataList_SetLastFinishedSequence(&this->extraList, apSequenceName);
}

// sub_1402e0990  name: TESObjectREFR::Speak  // src: FO4_PDB (order: between 1402e0870 and 1402e09d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 54, here 49)
// sub_1402e0990 -- forward with a default-initialised record {-1, 0, 0}
void TESObjectREFR::Speak(TESTopic* b) {
    SKD_FN(1402e0990);
    Rec r;
    r.a = -1;
    r.c = 0;
    r.b = 0;
    TESObjectREFR_VoiceSoundFunction(this, &r, b, 0, 0);
}

// sub_1402e1700  name: TESObjectREFR::GatherHavokSaveData  // src: LE_MAP (?GatherHavokSaveData@TESObjectREFR@@QAEXPAVBGSHavokSaveData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.4, gap 15.9)
// sub_1402e1700 -- gather per-reference flags into a record via a visitor over the owning cell's data
void TESObjectREFR::GatherHavokSaveData(Struct_1402e1700* out__p) {
    SKD_FN(1402e1700);
    Struct_1402e1700* out /* src: GUESS (medium) */ = out__p;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned long*)&_tls_index)];  // src: GUESS (medium)
    NiNode* cellData;  // src: GUESS (low) [retyped cellData -> NiNode: GUESS (confidence: medium), read off the code]
    if (((char*)this) == (char*)tls->backgroundLoadingRef) {
        cellData = (NiNode*)tls->backgroundLoading3D;
    } else {
        if (!this->loadedData) return;
        cellData = (NiNode*)(*(char**)&this->loadedData->data3D);
    }
    if (cellData) {
        out->unk10 = this;
        out->unk18 = cellData;
        long long val20 = 0;  // src: GUESS (low)
        Struct_1402e1700_obj* obj = (Struct_1402e1700_obj*)cellData->collisionObject;  // src: GUESS (low)
        if (obj) val20 = ((long long (*)(void*))(*(const NiObject_vtbl**)obj)->AsBhkNiCollisionObject)(obj);  // class: RECORDED (receiver seen in the original game)
        out->unk20 = val20;
        Ctx ctx;  // src: GUESS (high)
        ctx.k = 0x13;
        ctx.one = 1;
        ctx.out = (unsigned char*)out;
        ctx.cnt = 0;
        bhkWorld_DoObjectRec(cellData, (long long)&ctx, (void*)TESObjectREFR_GatherHavokSaveDataForCollisionObject);
        if (out->unk04 != 0) {
            unsigned char flags = out->saveFlags;  // src: GUESS (medium)
            if (out->unk08 == 0)
                flags |= 1;
            else
                flags |= 4;
            out->saveFlags = flags;
        }
        if (out->unk0C != 0 || ctx.cnt != 0) out->saveFlags |= 4;
        TESObjectREFR* actor = nullptr;  // src: GUESS (medium)
        if (this->formType == 0x3E) actor = this;
        if (actor && Actor_GetCharController(actor)) out->saveFlags |= 0x10;
    }
}

// sub_1402e19a0  name: TESObjectREFR::LoadHavokData  // src: LE_MAP (?LoadHavokData@TESObjectREFR@@QAEXPAVBGSLoadFormBuffer@@@Z, matched by unique string "Havok data bone count differs on reference %s %0...")
// Reconstructs sub_1402e19a0: Havok bone and ragdoll state loader for references
void TESObjectREFR::LoadHavokData(BGSLoadGameBuffer* loadBuffer /* src: GUESS (high) */) {
    SKD_FN(1402e19a0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned int*)&_tls_index)];  // src: GUESS (medium)
    NiNode* holderVtbl;  // src: GUESS (medium)
    if (((char*)this) == (char*)tls->backgroundLoadingRef) {
        holderVtbl = (NiNode*)tls->backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loadedData = this->loadedData;  // src: GUESS (medium)
        if (!loadedData) {
        no_3d:
            unsigned int formId = this->formID;
            const char* name = this->GetFormEditorID();
            SaveGameWarning("Cannot load Havok data for reference %s %08X because it has no 3D.", name, formId);
            return;
        }
        holderVtbl = (NiNode*)loadedData->data3D;
    }
    if (!holderVtbl)
        goto no_3d;

    unsigned char loadFlags = 0;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &loadFlags, 1, 1);
    unsigned int savedBoneCount = loadBuffer->ReadVarCount();  // src: GUESS (medium)

    BoneCountData boneData;  // src: GUESS (medium)
    boneData.flag0 = 0;
    Struct_1402e19a0_actor* actor = nullptr;  // src: GUESS (medium)
    boneData.count1 = 0;
    boneData.count2 = 0;
    boneData.unk0C = 0;
    boneData.unk10 = _mm_setzero_si128();
    boneData.unk20 = 0;
    boneData.stream = (char*)loadBuffer;
    TESObjectREFR_GatherHavokSaveData(this, &boneData.flag0);

    int motionType = 1;  // src: GUESS (medium)
    if (this->formType == FormType::kActorCharacter)
        actor = (Struct_1402e19a0_actor*)this;

    if (actor &&
        (actor->stateFlags & 0x1E00000) != 0x600000 &&
        !((TESObjectREFR*)actor)->IsDead(0) &&
        (actor->stateFlags & 0x1E00000) != 0x200000 &&
        !Actor_IsKnockedDown((char*)actor)) {
        motionType = 4;
    }

    bhkWorld::SetMotion(((NiAVObject*)holderVtbl), motionType, 1, 0, 0);

    u64 updateArg = 0;  // src: GUESS (low)
    if (actor && actor->process != 0) {
        ExtraDismemberedLimbs* skelObj = (ExtraDismemberedLimbs*)ExtraDataList_GetDismembermentExtra((char*)&this->extraList);  // src: GUESS (low)
        if (skelObj && ExtraDismemberedLimbs_Dismembered(skelObj, 1)) {
            NiAVObject* ragdollNode = AIProcess_GetDamageNode((void*)actor->process, 1);  // src: GUESS (low)
            bhkWorld::SetMotion(ragdollNode, 1, 1, 1, 1);
        }
    }

    if ((loadFlags & 0x10) != 0) {
        float poseX, poseY;  // src: GUESS (low)
        if (loadBuffer->GetVersion() == 0x37)
            loadBuffer->ReadHalfFloats(&poseX, 4);
        else
            BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &poseX, 4, 4);

        if (loadBuffer->GetVersion() == 0x37)
            loadBuffer->ReadHalfFloats(&poseY, 4);
        else
            BGSLoadGameBuffer_LoadDataEndian(loadBuffer, &poseY, 4, 4);

        if (!actor)
            goto after_v8_570;

        if (((char* (*)(char* a))Actor_GetCharController)((char*)actor)) {
            float poseXVal = poseX;  // src: GUESS (low)
            ((Struct_1402e19a0_actor_b*)(((char* (*)(char* a))Actor_GetCharController)((char*)actor)))->poseX = poseXVal;
            float poseYVal = poseY;  // src: GUESS (low)
            ((Struct_1402e19a0_actor_b*)(((char* (*)(char* a))Actor_GetCharController)((char*)actor)))->poseY = poseYVal;
        }
    }

    if (actor)
        ((Actor*)actor)->UpdateNoAI(0.0f);

after_v8_570:
    NiAVObject_Update(holderVtbl, (NiUpdateData*)&updateArg);
    unsigned int boneCount = boneData.count2 + boneData.count1;  // src: GUESS (medium)

    ScrapVec vec;
    {
        Functor func(&vec.alloc);
        BSTArrayBase_InitialReserve(&vec.size, (void***)&func, boneCount, 0x28);
    }

    if (savedBoneCount == boneCount) {
        boneData.flag0 = loadFlags;
        VisitContext ctx;
        ctx.valC = 0x13;
        ctx.flag8 = 1;
        ctx.boneData = &boneData.flag0;
        ctx.scrapArr = &vec.alloc;
        ctx.mismatchFlag = 0;
        bhkWorld_DoObjectRec(holderVtbl, (long long)&ctx, TESObjectREFR_LoadHavokDataForCollisionObject);
        if (ctx.mismatchFlag) {
            unsigned int formId = this->formID;
            const char* name = this->GetFormEditorID();
            SaveGameWarning("Behavior ragdoll save/load state mismatch. Actor %s %08X pose may be incorrect.", name, formId);
        }
    } else {
        unsigned int formId = this->formID;
        const char* name = this->GetFormEditorID();
        SaveGameWarning(
            "Havok data bone count differs on reference %s %08X.  Original count: %i, Current count: %i.  This should only happen with art changes.",
            name, formId, savedBoneCount, boneCount);
    }

    NiAVObject_Update(holderVtbl, (NiUpdateData*)&updateArg);

    unsigned char syncStatus = 0;  // src: GUESS (confidence: low)
    IAnimationGraphManagerHolder* animHolder = &static_cast<IAnimationGraphManagerHolder&>(*this);  // src: GUESS (low)
    unsigned int boneIdx = 0;  // src: GUESS (medium)
    Struct_1402e19a0_refHandle* refHandle = nullptr;  // src: GUESS (low)
    if (animHolder->GetAnimationGraphManagerImpl(&refHandle)) {
        Struct_1402e19a0_handleObj2* handleObj = (Struct_1402e19a0_handleObj2*)refHandle;  // src: GUESS (low)
        unsigned int oldTag = tls->memContext;
        tls->memContext = 0x3A;
        Opaque_1402e19a0_lockOwner* lockOwner;  // src: GUESS (low)
        BSAutoLock_BSSpinLock_ctor((void**)&lockOwner, &handleObj->lock);
        unsigned int walkStatus = 1;  // src: GUESS (low)
        if (handleObj->graphCount > boneIdx) {
            do {
                if (walkStatus != 1)
                    break;
                char* listBase = (char*)&handleObj->listBase;  // src: GUESS (low)
                if (handleObj->graphCapacity >= 0)
                    listBase = (char*)handleObj->listBase;
                walkStatus = AnimationSystemUtils_SyncFromTargetFunctor_call(&syncStatus, &((long long*)listBase)[boneIdx]);
                ++boneIdx;
            } while (boneIdx < handleObj->graphCount);
        }
        volatile unsigned long* lockWord = (volatile unsigned long*)lockOwner;  // src: GUESS (low)
        if (lockWord) {
            _mm_lfence();
            if (lockWord[0] == GetCurrentThreadId()) {
                if (lockWord[1] == 1) {
                    boneIdx = 0;
                    lockWord[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockWord[1], 0, 1);
                    tls->memContext = oldTag;
                    goto release_52;
                }
                _InterlockedDecrement((volatile long*)&lockWord[1]);
            }
        }
        boneIdx = 0;
        tls->memContext = oldTag;
    }
release_52:
    if (refHandle && _InterlockedExchangeAdd((volatile long*)&refHandle->refCount, -1) == 1)
        ((PolymorphicObject*)refHandle)->DeletingDtor(1);

    unsigned char resetStatus = 0;  // src: GUESS (confidence: low)
    Struct_1402e19a0_refHandle2* refHandle2 = nullptr;  // src: GUESS (low)
    if (animHolder->GetAnimationGraphManagerImpl(&refHandle2)) {
        Struct_1402e19a0_handleObj2* handleObj2 = (Struct_1402e19a0_handleObj2*)refHandle2;  // src: GUESS (low)
        unsigned int oldTag = tls->memContext;
        tls->memContext = 0x3A;
        Opaque_1402e19a0_lockOwner2* lockOwner2;  // src: GUESS (low)
        BSAutoLock_BSSpinLock_ctor((void**)&lockOwner2, &handleObj2->lock);
        unsigned int walkStatus2 = 1;  // src: GUESS (low)
        if (handleObj2->graphCount > 0) {
            do {
                if (walkStatus2 != 1)
                    break;
                char* listBase2 = (char*)&handleObj2->listBase;  // src: GUESS (low)
                if (handleObj2->graphCapacity >= 0)
                    listBase2 = (char*)handleObj2->listBase;
                walkStatus2 = RagdollSystemUtils_ResetRagdollFunctor_call(&resetStatus, &((long long*)listBase2)[boneIdx]);
                ++boneIdx;
            } while (boneIdx < handleObj2->graphCount);
        }
        volatile unsigned long* lockWord2 = (volatile unsigned long*)lockOwner2;  // src: GUESS (low)
        if (lockWord2) {
            _mm_lfence();
            if (lockWord2[0] == GetCurrentThreadId()) {
                if (lockWord2[1] == 1) {
                    boneIdx = 0;
                    lockWord2[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockWord2[1], 0, 1);
                    tls->memContext = oldTag;
                    goto release_53;
                }
                _InterlockedDecrement((volatile long*)&lockWord2[1]);
            }
        }
        boneIdx = 0;
        tls->memContext = oldTag;
    }
release_53:
    if (refHandle2 && _InterlockedExchangeAdd((volatile long*)&refHandle2->refCount, -1) == 1)
        ((PolymorphicObject*)refHandle2)->DeletingDtor(1);

    if (actor && ((TESObjectREFR*)actor)->IsDead(0)) {
        uint16_t bone16 = 0;  // src: GUESS (low)
        Struct_1402e19a0_refHandle3* refHandle3 = nullptr;  // src: GUESS (low)
        if (animHolder->GetAnimationGraphManagerImpl(&refHandle3)) {
            Struct_1402e19a0_handleObj2* handleObj3 = (Struct_1402e19a0_handleObj2*)refHandle3;  // src: GUESS (low)
            unsigned int oldTag = tls->memContext;
            tls->memContext = 0x3A;
            Opaque_1402e19a0_lockOwner3* lockOwner3;  // src: GUESS (low)
            BSAutoLock_BSSpinLock_ctor((void**)&lockOwner3, &handleObj3->lock);
            int walkStatus3 = 1;  // src: GUESS (low)
            if (handleObj3->graphCount > 0) {
                do {
                    if (walkStatus3 != 1)
                        break;
                    char* listBase3 = (char*)&handleObj3->listBase;  // src: GUESS (low)
                    if (handleObj3->graphCapacity >= 0)
                        listBase3 = (char*)handleObj3->listBase;
                    walkStatus3 = RagdollSystemUtils_SetRagdollGraphSyncFunctor_call((unsigned char*)&bone16, &((void***)listBase3)[boneIdx]);
                    ++boneIdx;
                } while (boneIdx < handleObj3->graphCount);
            }
            volatile unsigned long* lockWord3 = (volatile unsigned long*)lockOwner3;  // src: GUESS (low)
            if (lockWord3) {
                _mm_lfence();
                if (lockWord3[0] == GetCurrentThreadId()) {
                    if (lockWord3[1] == 1) {
                        boneIdx = 0;
                        lockWord3[0] = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&lockWord3[1], 0, 1);
                        tls->memContext = oldTag;
                        goto release_54;
                    }
                    _InterlockedDecrement((volatile long*)&lockWord3[1]);
                }
            }
            boneIdx = 0;
            tls->memContext = oldTag;
        }
    release_54:
        if (refHandle3 && _InterlockedExchangeAdd((volatile long*)&refHandle3->refCount, -1) == 1)
            ((PolymorphicObject*)refHandle3)->DeletingDtor(1);
    }

    if (vec.size > 0) {
        float scale = kFloat_0p0142875;
        do {
            Struct_1402e19a0_bone* bone = (Struct_1402e19a0_bone*)&((Struct_1402e19a0_data_el*)vec.alloc.data)[boneIdx];  // src: GUESS (medium)
            bhkRigidBody* rigid = (bhkRigidBody*)bone->rigid;  // src: GUESS (medium)
            if (rigid) {
                float impulse[4];  // src: GUESS (medium)
                impulse[0] = bone->velocityX * scale;
                impulse[1] = bone->velocityY * scale;
                impulse[2] = bone->velocityZ * scale;
                impulse[3] = 0.0f;
                rigid->SetLinearVelocity(impulse);

                float angVel[4];  // src: GUESS (medium)
                angVel[0] = ((Struct_1402e19a0_data_el*)vec.alloc.data)[boneIdx].angularVelocityX;
                angVel[1] = ((Struct_1402e19a0_data_el*)vec.alloc.data)[boneIdx].angularVelocityY;
                angVel[2] = ((Struct_1402e19a0_data_el*)vec.alloc.data)[boneIdx].angularVelocityZ;
                angVel[3] = 0.0f;
                bhkRigidBody_SetAngularVelocity(((Struct_1402e19a0_data_el*)vec.alloc.data)[boneIdx].rigidBody, angVel);
                bhkRigidBody_SetActive(((Struct_1402e19a0_data_el*)vec.alloc.data)[boneIdx].rigidBody, 1);
            }

            Struct_1402e19a0_collisionRef* collisionRef = (Struct_1402e19a0_collisionRef*)((Struct_1402e19a0_data_el*)vec.alloc.data)[boneIdx].collisionObject;  // src: GUESS (low)
            if (collisionRef) {
                long long* hkObj = (long long*)collisionRef->hkObj;  // src: GUESS (low)
                if (hkObj) {
                    Struct_1402e19a0_curNode* curNode = (Struct_1402e19a0_curNode*)((NiObject*)hkObj)->GetRTTI();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                    bool found = false;  // src: GUESS (low)
                    while (curNode) {
                        if ((char*)curNode == fBS2HkScaleSC) {
                            found = true;
                            break;
                        }
                        curNode = (Struct_1402e19a0_curNode*)curNode->next;
                    }
                    long long* target = found ? hkObj : nullptr;  // src: GUESS (low)
                    if (target)
                        bhkNiCollisionObject_ForceNoSync(target);
                }
            }
            ++boneIdx;
        } while (boneIdx < vec.size);
    }
}

// sub_1402e2a50  name: TESObjectREFR::ResetAnimation  // src: LE_MAP (?ResetAnimation@TESObjectREFR@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e2a50 -- reference "activate parent state" pass. Unless sub_140552eb0(this+0x38), find the TLS-cached/owner
// parent `p` (tls 0x5f8==this ? tls 0x5f0 : this->0x68->0x68). If this+0x70's name (sub_140164eb0) matches the
// global name DAT_14209aaa8 (stricmp), or p's keyword record carries it (sub_1402163f0 -> sub_1401da490 with +0x68 set),
// or sub_140fde7a0(p): refresh this via parent vfunc[0x250] (sub_14017fcd0), vfunc[0x330], and re-attach the attached
// child (this+0x60) through sub_1401a2200 / sub_1402d77d0. Then, on the (re-resolved) parent: for its +0x18 child of
// kind DAT_14331dd58, apply sub_1401d9d90 over its +0x50 array, pulse its +0x60 vfunc[0x128] list, seed its first
// slot / named records (DAT_14209a6c0 / DAT_14209a710) via sub_140f57d50 + sub_140ee0930, and finally re-pulse the
// +0x60 list. If anything was refreshed, notify DAT_1420d68b0 (sub_14150cf20).
void TESObjectREFR::ResetAnimation() {
    SKD_FN(1402e2a50);
    if (IAnimationGraphManagerHolder_HasAnimationGraphManager(&static_cast<IAnimationGraphManagerHolder&>(*this)))
        return;
    NiAVObject* parent = nullptr;  // src: GUESS (medium)
    if (((char*)this) == tls_backgroundLoadingRef)
        parent = (NiAVObject*)tls_backgroundLoading3D;
    else if (this->loadedData)
        parent = (NiAVObject*)(*(char**)&this->loadedData->data3D);
    char refreshed = 0;  // src: GUESS (medium)
    if (parent) {
        bool activate = false;  // src: GUESS (medium)
        const char* nm = (const char*)ExtraDataList_GetLastFinishedSequence((TESObjectREFR*)&this->extraList);  // src: GUESS (medium)
        if (nm && !_stricmp(nm, g_pszUnequip)) {
            activate = true;
        } else {
            BSDismemberSkinInstance* childRaw = (BSDismemberSkinInstance*)parent->controllers;  // src: GUESS (medium)
            if (childRaw) {
                NiControllerManager* mgrObj = (NiControllerManager*)NiDynamicCast(NiControllerManager_ms_RTTI, childRaw);  // src: GUESS (medium)
                if (mgrObj) {
                    NiControllerSequence* namedRec;  // src: GUESS (medium)
                    {
                        FS fs;
                        namedRec = mgrObj->GetSequenceByName(BSFixedString_ctor_b0f90(&fs, g_pszUnequip));
                    }
                    if (namedRec && namedRec->state)
                        activate = true;
                }
            }
            if (!activate && BSUtilities_HasMorpherController(parent))
                activate = true;
        }
        if (activate) {
            TESBoundObject* bound = this->data.objectReference;  // src: GUESS (medium)
            NiAVObject* clone = bound->Clone3D_4A(this);  // src: GUESS (medium)
            TESObjectREFR_TrySet3D(this, clone, true);
            this->InitHavok();
            refreshed = 1;
            if (this->parentCell) {
                if (TES_IsCellLoaded(g_tes, this->parentCell, 0))
                    TESObjectCELL_AttachReference3D(this->parentCell, this, 0);
            }
        }
    }
    NiAVObject* parent2 = nullptr;  // src: GUESS (medium)
    if (((char*)this) == tls_backgroundLoadingRef) {
        parent2 = (NiAVObject*)tls_backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium)
        if (!loaded)
            goto LABEL_end;
        parent2 = loaded->data3D;
    }
    if (parent2) {
        char* kindChild = (char*)parent2->controllers;  // src: GUESS (medium)
        if (kindChild) {
            NiControllerManager* mgr = (NiControllerManager*)(IsKind(kindChild) ? kindChild : nullptr);  // src: GUESS (medium)
            if (mgr) {
                for (unsigned i = 0; i < mgr->sequenceArray.freeIdx; ++i) {  // src: GUESS (low)
                    Struct_1402e2a50_slot* slot = (Struct_1402e2a50_slot*)((char**)*(char**)&mgr->sequenceArray.data)[i];  // src: GUESS (medium)
                    if (slot && slot->state)
                        BGSOpenCloseForm_HandleAnimEndHavok(this, slot);
                }
                Pulse((char*)mgr);
                mgr->flags |= 8;
                Opaque_1402e2a50_first* first = (Opaque_1402e2a50_first*)*((char**)*(char**)&mgr->sequenceArray.data);  // src: GUESS (medium)
                if (first)
                    Seed((char*)parent2, (char*)first, false);
                Pulse((char*)mgr);
                mgr->flags &= 0xfff7;
                NiControllerSequence* seedA;  // src: GUESS (medium)
                NiControllerSequence* seedB;  // src: GUESS (medium)
                {
                    FS fs;
                    seedA = mgr->GetSequenceByName(BSFixedString_ctor_b0f90(&fs, animGroupInfo));
                }
                {
                    FS fs;
                    seedB = mgr->GetSequenceByName(BSFixedString_ctor_b0f90(&fs, g_pszSpecialIdle));
                }
                if (seedA || seedB) {
                    mgr->flags |= 8;
                    if (seedA)
                        Seed((char*)parent2, (char*)seedA, true);
                    if (seedB)
                        Seed((char*)parent2, (char*)seedB, true);
                }
            }
        }
        kindChild = (char*)parent2->controllers;
        if (kindChild) {
            NiTimeController* kindNode = (NiTimeController*)(IsKind(kindChild) ? kindChild : nullptr);  // src: GUESS (medium)
            if (kindNode)
                Pulse((char*)kindNode);
        }
    }
LABEL_end:
    if (refreshed && parent2)
        g_pMainShadowSceneNode->AddObject(parent2);
}

// sub_1402e2f00  name: TESObjectREFR::SetSequencePosition  // src: LE_MAP (?SetSequencePosition@TESObjectREFR@@QAE_NPAVNiControllerManager@@PBDM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e2f00: activates and updates a named controller sequence on an object
bool TESObjectREFR::SetSequencePosition(NiControllerManager* ctrlMgr /* src: GUESS (medium) */, const char* seqName /* src: GUESS (high) */, float time /* src: GUESS (medium) */) {
    SKD_FN(1402e2f00);
    BSFadeNode* updater = nullptr;  // src: GUESS (low) manager used for time updates
    float clampedTime = time;  // src: GUESS (low) time after clamping
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned int*)&_tls_index)];  // src: GUESS (medium) thread-local player/cache block
    if (((void*)this) == tlsData->backgroundLoadingRef) {
        updater = (BSFadeNode*)tlsData->backgroundLoading3D;
    } else {
        LOADED_REF_DATA* owner = (LOADED_REF_DATA*)*((char**)this + 13);  // src: GUESS (low) owner of the updater
        if (owner)
            updater = (BSFadeNode*)owner->data3D;
    }

    if (!ctrlMgr || !updater)
        return false;

    unsigned int count = ctrlMgr->sequenceArray.freeIdx;  // src: GUESS (high) number of sequence slots
    unsigned int idx = 0;
    if (!count)
        return false;

    char** seqArray = (char**)ctrlMgr->sequenceArray.data;  // src: GUESS (high) sequence pointer array
    NiControllerSequence* seq = nullptr;
    while (true) {
        seq = (NiControllerSequence*)seqArray[idx];
        if (seq) {
            const unsigned char* nameBuf = (const unsigned char*)seq->name.data;  // src: GUESS (medium) sequence name
            ptrdiff_t diff = (const unsigned char*)seqName - nameBuf;
            int c;
            int d;
            do {
                c = nameBuf[diff];
                d = *nameBuf - c;
                if (d != 0)
                    break;
                ++nameBuf;
            } while (c != 0);
            if (d == 0)
                break;
        }
        ++idx;
        if (idx >= count)
            return false;
    }

    for (unsigned int i = 0; i < ((Struct_1402e2f00_ctrlMgr*)ctrlMgr)->activeCount; ++i) {
        NiControllerSequence* item = (NiControllerSequence*)((void**)ctrlMgr->activeSequences.unk00)[i];  // src: GUESS (confidence: medium) (read off the code: item -> NiControllerSequence)
        ((void (*)(void*, float, void*))(*(const NiControllerSequence_vtbl**)item)->Deactivate)(item, 0.0f, nullptr);
    }

    ctrlMgr->flags |= 8u;

    if ((int)seq->state == 0) {
        seq->Activate(0, 0, 1.0f, 0.0f, nullptr, 0);
    }

    float tMin = seq->beginKeyTime;
    float val = time;
    if (time < tMin) {
        unsigned int bits = 0xFF7FFFFFu;  // -FLT_MAX, lower clamp sentinel
        val = *(float*)&bits;
        clampedTime = tMin;
    } else {
        float tMax = seq->endKeyTime;
        if (time > tMax) {
            val = tMax;
            clampedTime = tMax;
        }
    }

    seq->offset = val;
    bhkNiCollisionObject_ResetSim(updater, 1);

    TimeUpdateArg arg;
    arg.time = clampedTime;
    arg.flag = 1;
    NiAVObject_Update(updater, (NiUpdateData*)&arg);

    TESBoundObject* form = (TESBoundObject*)*((char**)this + 8);
    unsigned char formType = form->formType;
    if ((formType == 0x18 || formType == 0x1D) && _stricmp(seq->name.data, g_pszUnequip) == 0) {
        TESObjectCELL* world = (TESObjectCELL*)(*((void**)this + 12));  // src: GUESS (medium) cell's bhkWorld
        if (world && world->GetbhkWorld()) {
            NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium) 3D root of the reference
            bhkWorld_Activate(root3D, 1, 1, 1);
            if (TaskQueueInterface_ShouldUseTaskQueue()) {
                Struct_140667100* mapHandle = (Struct_140667100*)TaskQueueInterface_pInstance;  // src: GUESS (low) global passed to sub_1406684c0
                NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium) 3D object for the update
                TaskQueueInterface_QueueHavokMotionChange(mapHandle, (char*)obj3D, 1, 0);
            } else {
                ((TESObjectCELL*)*((void**)this + 12))->GetbhkWorld();
                NiAVObject* obj3D2 = this->Get3D2();  // src: GUESS (medium) 3D object for the update
                bhkWorld::SetMotion(obj3D2, 1, 1, 0, 1);
            }
            this->AddChange(4);
        }
    }

    ((void (*)(void*, float, void*))(*(const NiControllerSequence_vtbl**)seq)->Deactivate)(seq, 0.0f, nullptr);
    ctrlMgr->flags &= 0xFFF7u;
    return true;
}

// sub_1402e3690  name: TESObjectREFR::GetLightingObjectType  // src: FO4_PDB (TESObjectREFR::GetLightingObjectType, Diaphora partial match (Local affinity, ratio 0.667) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1402e3690: looks up node's object via sub_1402eece0, bumps its refcount, classifies its type byte into 0..6, then releases.
unsigned int TESObjectREFR::GetLightingObjectType() {
    SKD_FN(1402e3690);
    unsigned int result = 0;  // src: GUESS (high)
    if (this) {
        RefGuard g;
        TESObjectREFR* refr = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(this);  // src: GUESS (medium)
        g.p = (char*)refr;
        if (refr) {
            // hold a reference while the type byte is read
            _InterlockedIncrement((volatile long*)&refr->_refCount);
            unsigned char typeByte = *(unsigned char*)((char*)refr->data.objectReference + 0x1a);  // src: GUESS (medium)
            switch (typeByte) {
            case 0x18:
            case 0x1D:
            case 0x22:
            case 0x23:
                result = 1;
                break;
            case 0x1A:
            case 0x29:
            case 0x2A:
                result = 4;
                break;
            case 0x1C:
            case 0x28:
                result = 2;
                break;
            case 0x1E:
            case 0x20:
            case 0x21:
            case 0x2D:
            case 0x31:
                result = 5;
                break;
            case 0x2B:
                result = 3;
                break;
            default:
                result = 6;
                break;
            }
        }
    }
    return result;
}

// sub_1402e3b80  name: TESObjectREFR::SetLightOff  // src: GUESS (confidence: medium) (checks base form is kLight, toggles flag bit 0x200 from a bool parameter, touches extra list)
// sub_1402e3b80 -- if (p1->+0x40)->+0x1a == 0x1f: toggle bit 9 of p1->+0x10 (set when flag != 0, clear otherwise);
// when clearing and sub_140164450(p1+0x70) is non-null, call sub_1414ecc70(); store the flags word back.
void TESObjectREFR::SetLightOff(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1402e3b80);
    TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (high)
    if (baseForm->formType != FormType::kLight)
        return;
    // Bit 9 (0x200) indicates whether a light reference is turned off
    unsigned int flags = this->formFlags;  // src: GUESS (high)
    unsigned int withBit = flags | 0x200u;  // src: GUESS (medium)
    unsigned int withoutBit = flags & ~0x200u;  // src: GUESS (medium)
    unsigned int newFlags = (flag == 0) ? withoutBit : withBit;  // src: GUESS (high)
    Struct_1402ddd00* extra = ExtraDataList_GetLight(&this->extraList);  // src: GUESS (medium)
    if (extra && flag == 0)
        EmptyFunction_ecc70();
    this->formFlags = newFlags;
}

// sub_1402e3f50  name: TESObjectREFR::IsProceduralWater  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::IsProceduralWater: true if the reference is water and the base's flag bit 2 is set; stands behind IsWater; attaching such references takes another way)
// sub_1402e3f50 -- vcall 0x150 gate, then bit 2 of byte at (this+0x40)->+0xc0.
bool TESObjectREFR::IsProceduralWater() {
    SKD_FN(1402e3f50);
    if (this->IsWater()) return (((Struct_TESNPC_faceNPC*)(*(char**)&this->data.objectReference))->unkC0 >> 2) & 1;
    return false;
}

// sub_1402e4b20  name: TESObjectREFR::SetRefPersists  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 212, here 205)
// sub_1402e4b20 -- ref attach/detach sync: o = this->vfunc[0x4b8](); sub_1401e6450((TESForm*)this, b); then for b==0 (and o valid)
// sub_140310800(o->+0x128 or 0, this) + this->vfunc[0x120](1); for b!=0 and valid-but-unflagged, sub_1403106f0(...).
long long TESObjectREFR::SetRefPersists(char attachFlag /* src: GUESS (medium) (b selects attach vs detach path) */) {
    SKD_FN(1402e4b20);
    Struct_1402e4b20_target* target = (Struct_1402e4b20_target*)(((char* (*)(void*))(*(const TESObjectREFR_vtbl**)this)->GetSaveParentCell)(this));  // src: GUESS (medium) (result of vfunc slot 0x4b8, object being synced)
    long long ret = TESForm_SetPersistentFlag(this, attachFlag);  // src: GUESS (medium) (status from the base sync helper)
    if (target) {
        if (attachFlag == 0) {
            ret = TESObjectCELL_GetPersistentCell(target);  // src: GUESS (low)
            if ((char)ret) {
                // flag bit 0x40 set means the 0x128 link is not used
                Opaque_1402e4b20_linked* linked = (Opaque_1402e4b20_linked*)((target->cellFlags & 1) ? 0 : target->worldSpace);  // src: GUESS (low) (pointer at +0x128 of target)
                TESWorldSpace_RemovePersistentRef(linked, this);
                return ((long long (*)(void*, int))(*(const TESObjectREFR_vtbl**)this)->SetAltered)(this, 1);
            }
        } else if (!(target->cellFlags & 1)) {
            ret = TESObjectCELL_GetPersistentCell(target);  // src: GUESS (low)
            if (!(char)ret) {
                if (target->cellFlags & 1) return TESWorldSpace_AddPersistentRef(0, this);
                return TESWorldSpace_AddPersistentRef(target->worldSpace, this);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1402e5b20  name: TESObjectREFR::HasNonStartsEnabledAlias  // src: FO4_PDB (TESObjectREFR::HasNonStartsEnabledAlias, grow rv6 G1 (name deferred to rv7: file was in a READY batch))
// sub_1402e5b20: lock this+0x88, look up object via sub_1401571c0(this+0x70, 0x88), unlock, return validity check.
bool TESObjectREFR::HasNonStartsEnabledAlias() {
    SKD_FN(1402e5b20);
    try {
        BaseExtraList* extraList = (BaseExtraList*)&this->extraList;  // src: GUESS (high) (offset 0x70 is extraList)
        BSReadWriteLock_LockForRead((unsigned*)(&this->extraList._lock));
        void** obj = (void**)extraList->GetComponentByTypeId(0x88);  // src: GUESS (medium) (looked-up object handle)
        if ((&this->extraList._lock))
            BSReadWriteLock_UnlockForRead(&this->extraList._lock);
        return obj && ExtraAliasInstanceArray_HasNonStartsEnabledAlias(obj);
    } catch (...) {
        throw;
    }
}

// sub_1402e64a0  name: TESObjectREFR::GetOriginalOpenByDefaultState  // src: FO4_PDB (order: between 1402e6480 and 1402e6620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 72, here 71)
// sub_1402e64a0: calls sub_140616dc0(global, a1, 0x400000) and sub_140170940(a1+0x70, 8); returns result, inverted when the first flag is set.
char TESObjectREFR::GetOriginalOpenByDefaultState() {
    SKD_FN(1402e64a0);
    typedef bool (*Fn3)(void*, char*, unsigned);
    // first flag from the save/load change query; inverts the result when set
    unsigned char flagSet = reinterpret_cast<Fn3>(BGSSaveLoadGame_GetChange)(pSaveLoadGame, (char*)this, 0x400000u);  // src: GUESS (low)
    // extraList lookup with mask 8
    char hasMask8 = ExtraDataList_GetAction(&this->extraList, 8u);  // src: GUESS (medium)
    if (flagSet)
        return hasMask8 == 0;  // src: GUESS (low)
    return hasMask8;  // src: GUESS (low)
}

// sub_1402e64f0  name: TESObjectREFR::GetMapNameForLocation  // src: FO4_PDB (order: between 1402e6480 and 1402e6620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 225, here 262)
// Returns a BSFixedString pointer from extra data / base form or a static "Default" fallback.
void* TESObjectREFR::GetMapNameForLocation() {
    SKD_FN(1402e64f0);
    TagScope_1402e64f0 scope(0x46);
    // cell is untyped here: TESObjectCELL is incomplete, and fields are read by byte offset
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
    if (cell) {
        if (*(unsigned char*)&cell->cellFlags & 1)
            return &(*(unsigned char(*)[24])(&cell->fullName.data));
    } else {
        cell = this->GetSaveParentCell();
        if (!cell)
            goto default_label;
    }
    if ((*(unsigned char*)&cell->cellFlags & 1) == 0) {
        TESWorldSpace* navData = cell->worldSpace;  // src: GUESS (low)
        if (navData) {
            Point2D dummy = {0.0f, 0.0f};
            return TESWorldSpace_GetMapNameForLocation(navData, (float*)&this->data.location, dummy);
        }
    }
default_label:
    // static fallback string storage; guard is initialised once under the TLS lock
    Opaque_140191910_defaultObj* fallback = (Opaque_140191910_defaultObj*)&g_BGSLocalizedString;  // src: GUESS (medium)
    if (TESNPC_InitializeData_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&TESNPC_InitializeData_guard);
        if (TESNPC_InitializeData_guard == -1) {
            BGSLocalizedString_ctor_0d060(&g_BGSLocalizedString, str_Empty_19);
            crt_atexit(BSFixedString_Release_On_3dc30);
            crt_Init_thread_footer(&TESNPC_InitializeData_guard);
        }
    }
    return fallback;  // src: GUESS (low)
}

// sub_1402e7310  name: TESObjectREFR::EnsureStartingPosition  // src: FO4_PDB (order: between 1402e7200 and 1402e73a0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 151, here 138)
// sub_1402e7310 -- unless this is type 0x3e (or excluded by the base-object type), tail-call vcall 0x2a0(&DAT_14331c458) when not already flagged
void TESObjectREFR::EnsureStartingPosition() {
    SKD_FN(1402e7310);
    TESObjectREFR* actor = ((char)this->formType == FormType::kActorCharacter) ? this : 0;  // src: GUESS (medium) (actor-type gate)
    if (actor != 0) return;
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, this->formID) == 0) {
        TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium) (base object of the reference)
        char baseType = baseObj->formType;  // src: GUESS (medium) (form type byte of base object)
        if (baseType != 0x22) {
            if (baseType == 0x23) return;
            if ((unsigned char)(baseType - 0x26) < 3) return;
        } else {
            if (baseObj == 0) return;
            if (baseObj->IsMarker() == 0) return;
        }
    }
    // extraList sits at 0x70; BaseExtraList::HasExtraData checks it for flag 0xE
    if (ExtraDataList_HasExtra(&this->extraList, 0xE) != 0) return;
    this->SetStartingPosition(NiPoint3_ZERO);
}

// sub_1402e73a0  name: TESObjectREFR::CanBeMoved  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402e73a0 -- predicate: true if sub_1401c3680(DAT_14219ded8, this->+0x14); else by owner type (+0x40 obj, type byte +0x1a):
// 0x22 -> owner->vfunc[0x210](); 0x23, 0x26..0x28 -> false; everything else -> true.
bool TESObjectREFR::CanBeMoved() {
    SKD_FN(1402e73a0);
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, this->formID)) return true;
    TESBoundObject* owner = this->data.objectReference;  // src: GUESS (medium)
    unsigned char ownerType = owner->formType;  // src: GUESS (medium)
    // Type 0x22 owners defer to their own virtual check; others are decided by type alone.
    if (ownerType != 0x22) {
        if (ownerType == 0x23) return false;
        if ((unsigned char)(ownerType - 0x26) <= 2) return false;
        return true;
    }
    if (owner && ((char (*)(void*))(*(const TESBoundObject_vtbl**)owner)->IsMarker)(owner)) return true;  // class: RECORDED (receiver seen in the original game)
    return false;
}

// sub_1401d45b0  name: BGSDestructibleObjectForm::SpawnExplosionsAtBlastNodes  // src: LE_MAP (?SpawnExplosionsAtBlastNodes@BGSDestructibleObjectForm@@QAEIPAVNiAVObject@@PAVBGSExplosion@@IPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401d45b0 -- recursive scene walk: for each object whose type chain contains DAT_14332e180 and that passes sub_140fdd820,
// fill a transform/query record from the object (position +0xa0..a8, matrices +0x7c/+0x8c, +0x9c) and submit it with
// sub_1407e42b0; sums the submissions over the whole subtree.
int TESObjectREFR::SubmitSceneQueryRecords(void* node__p, void* userData__p, unsigned filter /* src: GUESS (low) */, TESObjectREFR* sceneState /* src: GUESS (low) */) {
    SKD_FN(1401d45b0);
    TESForm* self /* src: GUESS (low) */ = this;
    Struct_1401d45b0_node* node /* src: GUESS (medium) */ = (Struct_1401d45b0_node*)node__p;
    Opaque_1401d45b0_userData* userData /* src: GUESS (low) */ = (Opaque_1401d45b0_userData*)userData__p;  // src: GUESS (confidence: medium) (read off the code: sceneState -> TESObjectREFR)
    if (node == 0) return 0;
    int count = 0;  // src: GUESS (medium) -- number of submissions
    unsigned childIdx = 0;  // src: GUESS (medium) -- next child index
    for (Struct_1401d45b0_typeNode* typeNode = (Struct_1401d45b0_typeNode*)((NiObject*)node)->GetRTTI(); typeNode != 0; typeNode = (Struct_1401d45b0_typeNode*)typeNode->parentType) {  // src: GUESS (medium) -- type chain walk; class: GUESS (confidence: medium) (read, not recorded)
        if ((char*)typeNode == BSBlastNode_ms_RTTI) {
            count = 0;
            if (BSRangeNode_SetCurrent(node, filter)) {
                Rec_1401d45b0 rec;  // src: GUESS (medium) -- transform/query record
                rec.q38 = (long long)sceneState->parentCell;
                rec.d9c = node->rotationLast;
                rec.z0 = _mm_setzero_ps();
                rec.one = kFloat_1_copy10;
                rec.v[0] = node->posX;
                rec.v[2] = node->posZ;
                rec.z1 = _mm_setzero_ps();
                rec.v[1] = node->posY;
                _mm_storeu_ps((float*)rec.m2, _mm_loadu_ps(&node->rotationSecond));
                rec.p3 = userData;
                _mm_storeu_ps((float*)rec.m1, _mm_loadu_ps((float*)&node->rotationFirst));
                rec.q40 = (long long)sceneState;
                rec.q48 = (long long)sceneState;
                Explosion_SpawnExplosion(&rec);
                count = 1;
            }
            break;
        }
    }
    Struct_1401d45b0_childContainer* childContainer = (Struct_1401d45b0_childContainer*)((NiObject*)node)->AsNode();  // src: GUESS (medium) -- child array owner; class: GUESS (confidence: medium) (read, not recorded)
    if (childContainer != 0 && childIdx < childContainer->childCount) {
        do {
            count += BGSDestructibleObjectForm_SpawnExplosionsAtBlastNodes(self, (Struct_1401d45b0_node*)(((long long**)childContainer->children)[(unsigned long long)childIdx]), userData, filter, sceneState);  // src: GUESS (low)
            ++childIdx;
        } while (childIdx < childContainer->childCount);
    }
    return count;  // src: GUESS (low)
}

// sub_1402f3e00  name: TESObjectREFR::GetWorldSpace  // src: FO4_PDB (TESObjectREFR::GetWorldSpace, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1402f3e00 -- object accessor: gets a cached sub-object pointer at this+0x60, or asks the
// object via virtual slot 0x4b8/8 (vt[0x97]); if none or its flag (+0x40 bit0) is set returns 0,
// else returns the pointer stored at sub+0x128.
TESWorldSpace* TESObjectREFR::GetWorldSpace() {
    SKD_FN(1402f3e00);
    // +0x60 is cached as a raw pointer here, not as parentCell, so keep the void* read
    TESObjectCELL* subObject = (TESObjectCELL*)this->parentCell;  // src: GUESS (medium)
    if (!subObject) {
        // fall back to the virtual getter at slot 0x97 when nothing is cached
        subObject = (TESObjectCELL*)this->GetSaveParentCell();  // src: GUESS (medium)
        if (!subObject)
            return nullptr;
    }
    // flag bit0 at +0x40 means the object is not usable
    if (*(unsigned char*)&subObject->cellFlags & 1)
        return nullptr;
    return subObject->worldSpace;
}

// sub_1402f3fc0  name: TESObjectREFR::UpdateParentCell  // src: FO4_PDB (TESObjectREFR::UpdateParentCell, Diaphora partial match (Local affinity, ratio 0.798), agrees with candidate rank 1)
// Looks up a cell by a float triple at self+0x54..0x5c, then conditionally invokes sub_1402d7730 on the result.
char TESObjectREFR::UpdateParentCell() {
    SKD_FN(1402f3fc0);
    float pos[3];  // src: GUESS (medium)
    unsigned char created = 0;  // src: GUESS (medium)
    int key;  // src: GUESS (low)
    pos[0] = this->data.location.x;
    pos[1] = this->data.location.y;
    pos[2] = this->data.location.z;
    // Cell lookup keyed by the reference's position.
    TESObjectCELL* cell = TESDataHandler_SelectCell(((long long)g_pTESDataHandler), pos, &created, 0);  // src: GUESS (medium)
    if (cell && cell != this->parentCell) {
        // Refcount low bits select between the handle path and the global default.
        if ((this->_refCount & 0x3ff) != 0)
            CreateRefHandle((unsigned*)&key, this);
        else
            key = BSUntypedPointerHandle_16_10_hNull;
        return TESObjectCELL_AddReference_d7730(cell, &key, 0);
    }
    return (char)(long long)cell;
}

// sub_1402f4290  name: TESObjectREFR::GetDeltaForAngle  // src: LE_MAP (?GetDeltaForAngle@TESObjectREFR@@QAE?AVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Wraps angle (a1+0x50 + a3) into range, gets (x,y) from sub_1415a8050, normalizes into out {x,y,0}.
void* TESObjectREFR::GetDeltaForAngle(void* outVec__p, float offset /* src: GUESS (medium) */) {
    SKD_FN(1402f4290);
    Struct_1402f4290_outVec* outVec /* src: GUESS (medium) */ = (Struct_1402f4290_outVec*)outVec__p;
    float angle = offset + this->data.angle.z;  // src: GUESS (medium)
    while (angle < 0.0f)
        angle = angle + 6.2831855f;
    while (angle > 6.2831855f)
        angle = angle + -6.2831855f;
    __m128 sincosVec = sincosf_a8050(angle);  // src: GUESS (medium)
    float x = _mm_cvtss_f32(sincosVec);  // src: GUESS (medium)
    float y = _mm_cvtss_f32(_mm_shuffle_ps(sincosVec, sincosVec, 1));  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));  // src: GUESS (medium)
    float normX, normY;  // src: GUESS (medium)
    if (len <= 0.000001f) {
        // Degenerate vector: emit zero direction instead of dividing by ~0.
        normY = 0.0f;
        normX = 0.0f;
    } else {
        normY = y * (1.0f / len);
        normX = x * (1.0f / len);
    }
    outVec->normX = normX;
    outVec->normY = normY;
    outVec->unk08 = 0;
    return outVec;  // src: GUESS (low)
}

// sub_1402f56e0  name: TESObjectREFR::AddWaterRefToWaterSystem  // src: FO4_PDB (TESObjectREFR::AddWaterRefToWaterSystem, callerprop (fixpoint) sim 0.93)
// sub_1402f56e0 -- if enabled and target resolved and not flagged (bit 3 @ (this+0x68)+0x28): issue sub_14052af60(global, target, vcall1e8 of this+0x40, FLT_MAX, 0, flagbit, flag2) then set bit 3. (src: GUESS (low))
void TESObjectREFR::AddWaterRefToWaterSystem() {
    SKD_FN(1402f56e0);
    if (this->IsWater()) {
        if (this->Get3D2()) {
            LOADED_REF_DATA* loadedData = (LOADED_REF_DATA*)this->loadedData;  // src: GUESS (medium) (offset 0x68 loadedData)
            if (!loadedData || !((*(unsigned char*)&loadedData->flags >> 3) & 1)) {
                Struct_1402f56e0_baseRef* baseRef = (Struct_1402f56e0_baseRef*)this->data.objectReference;  // src: GUESS (low) (object at this+0x40)
                unsigned char flag2;  // src: GUESS (low)
                char resolved = this->IsWater();  // src: GUESS (low) (IsWater-slot check result)
                TESWaterSystem* globalMgr = TESWaterSystem_pInstance;  // src: GUESS (low) (global passed to sub_14052af60)
                if (resolved)
                    flag2 = (((Struct_1402f56e0_data_objectReference*)this->data.objectReference)->waterFlags >> 2) & 1;
                else
                    flag2 = 0;  // src: GUESS (low)
                unsigned char flagBit = baseRef->waterFlags & 1;  // src: GUESS (low) (bit 0 of base+0xc0)
                TESWaterForm* baseNode = (TESWaterForm*)(((TESBoundObject*)baseRef)->GetWaterType());  // src: GUESS (low) (vcall 0x1e8 on base ref); class: RECORDED (receiver seen in the original game)
                BSFadeNode* selfNode = (BSFadeNode*)(this->Get3D2());  // src: GUESS (low) (vcall 0x380 on this, likely 3D node)
                unsigned bits = 0x7F7FFFFFu;  // src: GUESS (high) (FLT_MAX bit pattern)
                TESWaterSystem_AddWaterRecurse(globalMgr, selfNode, baseNode, *(float*)&bits, 0, flagBit, flag2);  // src: GUESS (low)
                if (this->loadedData) this->loadedData->flags |= 8;
            }
        }
    }
}

// sub_1402f57f0  name: TESObjectREFR::RemoveWaterRefFromWaterSystem  // src: FO4_PDB (TESObjectREFR::RemoveWaterRefFromWaterSystem, obj order: same position between paired neighbours, sim 0.94)
// sub_1402f57f0 -- if virtual predicate [0x150] holds and the extra-data at +0x68 has flag bit3, notify and clear it
void TESObjectREFR::RemoveWaterRefFromWaterSystem() {
    SKD_FN(1402f57f0);
    bool isWater = this->IsWater();  // src: GUESS (medium) vtbl slot 0x150 = IsWater
    if (isWater && this->loadedData && (((*(unsigned char*)&this->loadedData->flags) >> 3) & 1)) {
        TESWaterSystem* g = TESWaterSystem_pInstance;  // src: GUESS (low) global passed to the notify call
        BSFadeNode* target = (BSFadeNode*)(this->Get3D2());  // src: GUESS (low) slot 0x380 not in header
        g->RemoveWaterRecurse(target);
        LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium) extra-data at +0x68
        if (loaded) loaded->flags &= 0xfff7;
    }
}

// sub_1402f60c0  name: TESObjectREFR::GetHandle  // src: FO4_PDB (TESObjectREFR::GetHandle, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_1402f60c0 -- fetch a handle/id out of `src` into *out: if src is non-null and its refcount
// field (low 10 bits at +0x28) is zero, use the global default (DAT_14219e55c); else copy via sub_14017e640.
unsigned* TESObjectREFR::GetHandle(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1402f60c0);
    if (this && (this->_refCount & 0x3ff) == 0) {
        *out = (BSUntypedPointerHandle_16_10_hNull);
        return out;
    }
    CreateRefHandle(out, this);
    return out;
}

// sub_1402f6180  name: TESObjectREFR::AttachEnchantmentVisuals  // src: LE_MAP (?AttachEnchantmentVisuals@TESObjectREFR@@QAEXPAVNiAVObject@@PAVTESForm@@PAVExtraDataList@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f6180 -- resolve a target (a3 or this+0x40, key a4 or this+0x70) via sub_1401e1fd0; if usable, find its anim object and dispatch sub_1402f7420.
void TESObjectREFR::AttachEnchantmentVisuals(BSFadeNode* targetHint /* src: GUESS (low) */, TESBoundObject* targetRef /* src: GUESS (medium) */, BaseExtraList* keyOverride /* src: GUESS (medium) */) {
    SKD_FN(1402f6180);
    // the vtable slot at 0x380 is not in the header; call through the raw slot
    if (targetHint != 0 || this->Get3D2() != 0) {
        BaseExtraList* key = ((BaseExtraList*)&this->extraList);  // src: GUESS (medium) (extraList is at 0x70)
        if (keyOverride) key = keyOverride;
        if (!targetRef) targetRef = (TESBoundObject*)this->data.objectReference;
        SpellItem* resolved = (SpellItem*)TESEnchantableForm_GetFormEnchanting(targetRef, key);  // src: GUESS (medium)
        if (resolved) {
            if (resolved->GetCastingType() == 0 || ExtraDataList_GetCurrentCharge(&this->extraList) != 0.0f) {
                EffectSetting* effect = (EffectSetting*)resolved->GetAVEffect();  // src: GUESS (medium)
                if (effect) {
                    TESEffectShader* shader;  // src: GUESS (medium)
                    if ((effect->data).enchantVisuals)
                        shader = (TESEffectShader*)((Struct_1402f6180_enchantVisuals*)((effect->data).enchantVisuals))->effectShader;
                    else
                        shader = (effect->data).enchantShader;  // src: GUESS (low)
                    if (shader) this->ApplyEffectShader(shader, -1.0f, 0, 0, 0, targetHint, targetHint != 0);  // src: GUESS (low)
                }
            }
        }
    }
}

// sub_1402f62a0  name: TESObjectREFR::IsSkyStaticRef  // src: FO4_PDB (TESObjectREFR::IsSkyStaticRef, Diaphora partial match (Local affinity, ratio 0.747), agrees with candidate rank 1)
// sub_1402f62a0 -- true if (this+0x40) is a type-0x22 node and sub_140287910 accepts it.
bool TESObjectREFR::IsSkyStaticRef() {
    SKD_FN(1402f62a0);
    TESBoundObject* base = this->data.objectReference;  // src: GUESS (medium) (base form pointer read from data)
    if (base) {
        if ((char)base->formType != 0x22) base = 0;
        if (base) {
            if (TESObjectSTAT_QIsSkyObject(base)) return true;
        }
    }
    return false;
}

// sub_1402f6310  name: TESObjectREFR::GetDisplayNameLength  // src: GUESS (confidence: low) (base form type check 0x1f, then calls BSFixedString::length on a name field; fallback returns base p)
// sub_1402f6310: if *(a1+0x40)->[0x1a]==0x1f, r=sub_1402eebe0(self_); if r return sub_140eb1380(r+8); else return the loaded pointer.
long long TESObjectREFR::GetDisplayNameLength() {
    SKD_FN(1402f6310);
    Struct_1402f6310_baseForm* baseForm = (Struct_1402f6310_baseForm*)this->data.objectReference;  // src: GUESS (medium) base form of the ref
    // 0x1a in the base form is its formType byte; 0x1f is checked here.
    if (*(signed char*)((char*)baseForm + 0x1A) == 0x1f) {
        baseForm = (Struct_1402f6310_baseForm*)this->GetTESModel();
        if (baseForm)
            return BSFixedString_length((char* const*)&baseForm->modelPath);
    }
    return (long long)baseForm;
}

// sub_1402f6340  name: TESObjectREFR::NotifyObstacleManagerOn3DChange  // src: LE_MAP (?NotifyObstacleManagerOn3DChange@TESObjectREFR@@IAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f6340 -- notify the global manager DAT_1421a05a8 about `self` (when self->+0x40 exists):
// if virtual(+0xe8) says so, call sub_1404c96a0 (flag set) or sub_1404c9730 (flag clear);
// when flag is clear and the base type byte is 0x1d, also call sub_1404c9c70.
void TESObjectREFR::NotifyObstacleManagerOn3DChange(BSFadeNode* registerFlag /* src: GUESS (low) */) {
    SKD_FN(1402f6340);
    if (NavMeshObstacleManager_pInstance == 0) return;
    if (this->data.objectReference == nullptr) return;
    // vtbl slot 0x1D (+0xE8) is GetObstacle
    char hasObstacle = this->GetObstacle();  // src: GUESS (medium)
    if (hasObstacle) {
        if (registerFlag == 0)
            NavMeshObstacleManager_RemoveObstacleForReference(NavMeshObstacleManager_pInstance, this);
        else
            NavMeshObstacleManager_AddObstacleForReference(NavMeshObstacleManager_pInstance, this);
    }
    if (registerFlag != 0) return;
    if ((char)this->data.objectReference->formType == 0x1d) NavMeshObstacleManager_OnDoorRemove(NavMeshObstacleManager_pInstance, this);
}

// sub_1402f6420  name: TESObjectREFR::AddMoveChangeFlag  // src: LE_MAP (?AddMoveChangeFlag@TESObjectREFR@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f6420: if this->+0x68 is null, tail-call vfunc[0x50](this,2); else if flag nibble bit0 clear, call vfunc and on success OR 0x10 into the 16-bit word at +0x28.
char TESObjectREFR::AddMoveChangeFlag() {
    SKD_FN(1402f6420);
    LOADED_REF_DATA* loadedData = this->loadedData;
    if (!loadedData) {
        return this->AddChange(2);
    }
    char ret = (*(unsigned char*)&loadedData->flags) >> 4;  // src: GUESS (low)
    if (!(ret & 1)) {
        ret = this->AddChange(2);
        if (ret) {
            // reload: the virtual call may have replaced loadedData
            loadedData = this->loadedData;
            loadedData->flags |= 0x10;
        }
    }
    return ret;
}

// sub_1402fcb40  name: TESObjectREFR::SetupAnimationUpdateDataForReference  // src: FO4_PDB (order: between 1402fc9e0 and 1402fd220; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 53, here 53)
// sub_1402fcb40: call sub_1402eeb00((TESObjectREFR*)a1), store its byte result at a2+0x2a, invoke a1's vfunc +0x3c8(a1,a2), return a2.
AnimationUpdateData* TESObjectREFR::SetupAnimationUpdateDataForReference(AnimationUpdateData* updateData /* src: GUESS (low) */) {
    SKD_FN(1402fcb40);
    // Flag byte at +0x2a is read by the vfunc below.
    updateData->isPlayerUpdate = this->GetHasMandatoryAnimUpdate();  // src: GUESS (low)
    // Vtbl slot 0x79 (offset 0x3C8) is ModifyAnimationUpdateData.
    this->ModifyAnimationUpdateData((BSAnimationUpdateData*)updateData);
    return updateData;  // src: GUESS (low)
}

// sub_1402fd480  name: TESObjectREFR::UpdateWeaponAnimations  // src: FO4_PDB (?UpdateWeaponAnimations@TESObjectREFR@@IEAA_NAEBV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@AEBUBSAnimationUpdateData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
// sub_1402fd480 -- if (*p2 == 0) return true; buf = sub_140217bd0(p3); then for i in 0..0x2a while the previous
// result is true: call sub_140217be0(buf, (*p2) + 0x10 + i*0x78). Always returns true.
bool TESObjectREFR::UpdateWeaponAnimations(Struct_14021f3b0* blockPtr /* src: GUESS (low) */, void* srcArg__p) {
    SKD_FN(1402fd480);
    Opaque_1402fd480_srcArg* srcArg /* src: GUESS (low) */ = (Opaque_1402fd480_srcArg*)srcArg__p;
    (void)((void*)this);
    if (!blockPtr->ptr)
        return true;
    unsigned char buf[24];  // src: GUESS (low) scratch buffer filled by sub_140217bd0
    UpdateAnimationBIPObjectVisitor_ctor(buf, srcArg);
    char* base = (char*)blockPtr->ptr;  // src: GUESS (medium) block base, elements at +0x10 with stride 0x78
    bool keepGoing = true;  // src: GUESS (high) loop continues while the last call returned true
    for (unsigned int i = 0; i < 0x2a && keepGoing; i++)  // src: GUESS (high) element index
        keepGoing = UpdateAnimationBIPObjectVisitor_call(buf, (char*)&((Struct_14021f3b0_unk00_el*)base)[(size_t)i].unk10[0]);
    return true;
}

// sub_1402fd880  name: TESObjectREFR::GetAnimationGraphPath  // src: FO4_PDB (order: between 1402fd800 and 1402fdba0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 179, here 159)
// sub_1402fd880: conditional lookup via sub_140549600 into a local, then sub_14019ebc0 on success; cleanup via sub_140eb1100 on exit.
unsigned char TESObjectREFR::GetAnimationGraphPath(NiNode* lookupKey /* src: GUESS (low) */, char* out /* src: GUESS (low) */) {
    SKD_FN(1402fd880);
    // base form pointer stored at REFR+0x40 (data member slot)
    TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (medium)
    bool useAltLookup = false;  // src: GUESS (low)
    if (baseForm) {
        unsigned char formTypeId = baseForm->formType;  // src: GUESS (medium)
        if (formTypeId <= 0x33) {
            u64 typeMask = 0xC001031000000ULL;  // src: GUESS (low)
            if (_bittest64((__int64*)&typeMask, formTypeId))
                useAltLookup = true;
        }
    }
    Guard g;
    g.ctx = nullptr;
    Opaque_1402fc9e0_ownerParam* altCtx = 0;  // src: GUESS (low)
    unsigned char found = 0;  // src: GUESS (medium)
    if (useAltLookup)
        altCtx = (Opaque_1402fc9e0_ownerParam*)((void* (*)(TESObjectREFR*))TESObjectREFR_GetModel)(this);
    if (AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(lookupKey, altCtx, &g.ctx)) {
        found = 1;
        BSString_Assign_9ebc0(out, g.ctx, 0);
    }
    return found;  // src: GUESS (low)
}

// sub_140300810  name: TESObjectREFR::SetGlobal  // src: FO4_PDB (order: between 140300740 and 140300ab0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 174, here 188)
// sub_140300810: calls on this+0x70 subobject, reads a global id, resolves a child via sub_140304ae0, then cleans up and releases the child's refcount.
__int64 TESObjectREFR::SetGlobal(TESObjectCELL* extraPtr /* src: GUESS (medium) */) {
    SKD_FN(140300810);
    unsigned int globalHandle;  // src: GUESS (medium)
    char* resolvedRef;  // src: GUESS (medium)
    Struct_140300810_child* child;  // src: GUESS (medium)
    s64 retval;  // src: GUESS (low)
    ExtraDataList_SetGlobal((char*)&this->extraList, extraPtr);
    this->AddChange(0x40);
    void* owner = ExtraDataList_GetTeleport(&this->extraList);  // src: GUESS (medium)
    globalHandle = (BSUntypedPointerHandle_16_10_hNull);
    resolvedRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&globalHandle, &resolvedRef);
    BSPointerHandle_AssignSmartPointer((unsigned*)owner, (long long*)&resolvedRef);
    retval = 0;
    child = (Struct_140300810_child*)resolvedRef;
    if (child) {
        ExtraDataList_SetGlobal((char*)&child->extraList, 0);
        (*(void (**)(char*, int))(*(char**)child + 0x50))((char*)child, 0x40);
    }
    if (child) {
        unsigned refCountAfter = (unsigned)_InterlockedExchangeAdd((volatile long*)&child->handleRefCount, -1) - 1;  // src: GUESS (medium)
        retval = refCountAfter;
        if ((refCountAfter & 0x3ff) == 0)
            ((NiRefObject*)&child->handleRefObject)->DeleteThis();
    }
    return retval;  // src: GUESS (low)
}
