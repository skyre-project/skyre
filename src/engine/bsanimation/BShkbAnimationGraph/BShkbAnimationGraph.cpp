// BShkbAnimationGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbAnimationGraph.h
#include "types/bhkSerializable.h"
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/hkbVariableValueSet.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiObject.h"
#include "types/hkpMotion.h"
#include "types/Struct_140bca010.h"
#include "types/GraphVariableKey.h"
#include "types/hkpEntity.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkaSkeleton.h"
#include "types/ShkbGraphVariableStore.h"
#include "types/BShkbGraphVariableValueTable.h"
#include "types/MemoryManager.h"
#include "types/BShkbAnimationGraph.h"
#include "types/ahkpWorld.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <new>
#include <windows.h>
#include <intrin.h>
#include "types/hkbBehaviorGraph.h"
#include <string.h>
#include "types/hkaRagdollInstance.h"
#include "types/bhkWorld.h"
#include <stddef.h>
#include "types/NiAVObject.h"
#include "types/hkpWorld.h"
#include "types/bhkConstraint.h"
#include <emmintrin.h>
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/AnimationStreamSaveGame.h"
#include "types/Struct_140bcd150.h"

namespace {
// Struct_140bd4870_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd4870_unk40 {
    unsigned char _pad_0[0x28];
    unsigned long long constraintStates;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140bd5520_bucketTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd5520_bucketTable_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_BShkbAnimationGraph_140bc9cf0_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_BShkbAnimationGraph_140bc9cf0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_Obj58_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Obj58_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_Obj58_tls_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Obj58_tls_b {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_Obj70_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Obj70_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_Obj70_tls_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Obj70_tls_b {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_BShkbAnimationGraph_unk1C0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BShkbAnimationGraph_unk1C0_data_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x14];         // 04
};
}

namespace {
// Struct_140bca490_dataBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bca490_dataBase {
    int sortKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char tagRecord[0x8];  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140bca620_elems_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bca620_elems_el {
    unsigned int key;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long boundValue;           // 08  src: GUESS (low)
    int tag;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140bca010_unk10_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140bca010_unk10_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_140bd4870_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd4870_i {
    unsigned char _pad_0[0x28];
    void* targetBody;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140bd4870_x28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd4870_x28_el {
    unsigned char _pad_0[0x8];
    unsigned char isEnabled;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];          // 09
};
}

namespace {
// Struct_140bd4cb0_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd4cb0_entries {
    unsigned char _pad_0[0x8];
    signed char isLocked;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140bd0690_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd0690_off {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140bd0690_off_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bd0690_off_b {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140bd0690_off_c: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140bd0690_off_c {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0xC];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
};
}

namespace {
// Struct_140bd0690_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd0690_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140bd0690_off_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd0690_off_d {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140bd55e0_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd55e0_unk20_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_140bd55e0_unk20_el) == 0x10, "Struct_140bd55e0_unk20_el layout");
}

namespace {
// Struct_140ba4310_M1F8_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ba4310_M1F8_base {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140ba4310_M1F8_base) == 0x22C, "Struct_140ba4310_M1F8_base layout");
}

namespace {
// Struct_140bca620_firstElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bca620_firstElem {
    unsigned char _pad_0[0x10];
    int tag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bca620_firstElem) == 0x14, "Struct_140bca620_firstElem layout");
}

namespace {
// Struct_140bd6920_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd6920_unk20_el {
    unsigned char quad[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bd6920_unk20_el) == 0x10, "Struct_140bd6920_unk20_el layout");
}

namespace {
// Struct_140ba4350_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba4350_unk48 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140ba4350_unk48) == 0x18, "Struct_140ba4350_unk48 layout");
}

namespace {
// Struct_140ba4350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba4350_self {
    unsigned char _pad_0[0x38];
    char* unregisterEntries;                        // 38  src: GUESS (medium)
    int unregisterCount;                          // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    Struct_140ba4350_unk48* worldHolder;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba4350_self) == 0x50, "Struct_140ba4350_self layout");
}

namespace {
// Struct_140bc9aa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc9aa0_self {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char sinks[0x58];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned char unk68[0x18];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    unsigned long long unkB0;           // B0
    char unkB8;                         // B8
    unsigned char _pad_B9[0x7];
    unsigned char characterInstance[0xA0];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned char boneNodes[0x18];         // 160  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned char fadeControllers[0x18];         // 178  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned char boneDetailLevels[0x18];         // 190  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned char unk1A8[0x18];         // 1A8  src: SHAPE (embedded object: address only)
    unsigned char stateTags[0x28];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned int interpolationTimeOffsets;                // 1E8  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned int unk1EC;                // 1EC
    unsigned long long projectName;          // 1F0  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned long long projectHandle;          // 1F8  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned long long projectDBData;          // 200  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned long long behaviorGraph;          // 208  src: GUESS (low) (field of BShkbAnimationGraph)
    char* holder;                       // 210  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned long long rootNode;          // 218  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned long long generatorOutputs;          // 220  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned long long unk228;          // 228
    unsigned long long interpolationAmounts;          // 230  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned long long physicsWorld;          // 238  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned int poseBoneCount;                // 240  src: GUESS (low) (field of BShkbAnimationGraph)
    unsigned short numAnimBones;              // 244  src: GUESS (low) (field of BShkbAnimationGraph)
    char unk246;                        // 246
    char unk247;                        // 247
    unsigned short unk248;              // 248
    unsigned char _pad_24A[0x6];
};
static_assert(sizeof(Struct_140bc9aa0_self) == 0x250, "Struct_140bc9aa0_self layout");
}

namespace {
// Struct_140bc9aa0_subobjs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc9aa0_subobjs {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    char unk50;                         // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140bc9aa0_subobjs) == 0x58, "Struct_140bc9aa0_subobjs layout");
}

namespace {
// Struct_140bca490_curData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bca490_curData {
    unsigned char _pad_0[0x10];
    int firstTag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bca490_curData) == 0x14, "Struct_140bca490_curData layout");
}

namespace {
// Struct_140bca490_notifyArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bca490_notifyArg {
    unsigned char _pad_0[0x10];
    unsigned char firstTag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bca490_notifyArg) == 0x18, "Struct_140bca490_notifyArg layout");
}

namespace {
struct Struct_140bd36a0_cur0;
}
namespace {
// Struct_140bd4cb0_constraintData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd4cb0_constraintData {
    unsigned char _pad_0[0x28];
    Struct_140bd36a0_cur0* ragdoll;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd4cb0_constraintData) == 0x30, "Struct_140bd4cb0_constraintData layout");
}

namespace {
// Struct_140bd3d20_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3d20_elemPtr {
    void* rigidBody;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd3d20_elemPtr) == 0x8, "Struct_140bd3d20_elemPtr layout");
}

// Opaque_140bd3660_ragdollObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd3660_ragdollObj;

namespace {
struct Struct_140bd3040_node;
struct Struct_140bd3a00_ragdollSub;
struct Struct_140bd3a00_ragdollSubChild;
struct Struct_140bd3a00_refreshNode;
struct Struct_140bd4700_cur;
struct Struct_140bd36a0_cur0;
}

// Opaque_140ba4350_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ba4350_owner;

// Opaque_140bd3a00_ragdollObjSync: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd3a00_ragdollObjSync;

// Opaque_140bd3d20_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd3d20_target;

// Opaque_140bd44a0_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd44a0_items;

// Opaque_140bd4870_obj58: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd4870_obj58;

// Opaque_140bd4870_obj70: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd4870_obj70;

// Opaque_140bd4870_raw58: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd4870_raw58;

// Opaque_140bd4870_raw70: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd4870_raw70;

// Opaque_140bd4870_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd4870_target;

namespace {
// Struct_140bca490_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bca490_slot {
    unsigned char _pad_0[0x10];
    int firstTag;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bca490_slot) == 0x18, "Struct_140bca490_slot layout");
}

namespace {
// Struct_140bd3040_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3040_node {
    long long key;                    // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_140bd3040_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd3040_node) == 0x18, "Struct_140bd3040_node layout");
}

namespace {
// Struct_140bd36a0_cur0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd36a0_cur0 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140bd36a0_cur0) == 0x18, "Struct_140bd36a0_cur0 layout");
}

namespace {
// Struct_140bd3a00_ragdollObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3a00_ragdollObj {
    unsigned char _pad_0[0x10];
    Struct_140bd3a00_ragdollSub* ragdollSub;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd3a00_ragdollObj) == 0x18, "Struct_140bd3a00_ragdollObj layout");
}

namespace {
// Struct_140bd3a00_ragdollSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3a00_ragdollSub {
    Struct_140bd3a00_ragdollSubChild* ragdollSubChild;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd3a00_ragdollSub) == 0x8, "Struct_140bd3a00_ragdollSub layout");
}

namespace {
// Struct_140bd3a00_ragdollSubChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3a00_ragdollSubChild {
    unsigned char _pad_0[0x10];
    Struct_140bd3a00_refreshNode* havokWorld;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd3a00_ragdollSubChild) == 0x18, "Struct_140bd3a00_ragdollSubChild layout");
}

namespace {
// Struct_140bd3a00_refreshNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3a00_refreshNode {
    unsigned char _pad_0[0x430];
    void* physicsWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd3a00_refreshNode) == 0x438, "Struct_140bd3a00_refreshNode layout");
}

namespace {
struct Struct_140bd3d20_sub;
}
namespace {
// Struct_140bd3d20_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3d20_elem {
    unsigned char _pad_0[0x18];
    Struct_140bd3d20_sub* constraintOwner;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd3d20_elem) == 0x20, "Struct_140bd3d20_elem layout");
}

namespace {
// Struct_140bd4700_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd4700_cur {
    unsigned char _pad_0[0x8];
    Struct_140bd4700_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd4700_cur) == 0x10, "Struct_140bd4700_cur layout");
}

namespace {
// Struct_140bd4cb0_constraintInstance: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd4cb0_constraintInstance {
    unsigned char _pad_0[0x58];
    void* constraintWrapper;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd4cb0_constraintInstance) == 0x60, "Struct_140bd4cb0_constraintInstance layout");
}

namespace {
// Struct_140bd4f20_rbList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd4f20_rbList {
    Struct_140bd36a0_cur0* firstRigidBody;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd4f20_rbList) == 0x8, "Struct_140bd4f20_rbList layout");
}

namespace {
// Struct_140bca490_arrHdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bca490_arrHdr {
    int capacityAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140bca490_curData* notify;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140bca490_arrHdr) == 0x10, "Struct_140bca490_arrHdr layout");
}

namespace {
// Struct_140bd34e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd34e0_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (low)
    Struct_140bd34e0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd34e0_entry) == 0x18, "Struct_140bd34e0_entry layout");
}

namespace {
// Struct_140bd36a0_sub1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd36a0_sub1 {
    unsigned char _pad_0[0x10];
    void* scanPtr;                        // 10  src: GUESS (low)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd36a0_sub1) == 0x20, "Struct_140bd36a0_sub1 layout");
}

namespace {
// Struct_140bd3d20_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd3d20_sub {
    unsigned char _pad_0[0x28];
    void* constraints;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int subCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bd3d20_sub) == 0x40, "Struct_140bd3d20_sub layout");
}

namespace {
// Struct_140bca620_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bca620_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    int variableIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bca620_entry) == 0x18, "Struct_140bca620_entry layout");
}

namespace {
// Struct_140bd3100_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd3100_node {
    long long key;                    // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd3100_node) == 0x18, "Struct_140bd3100_node layout");
}

namespace {
// Struct_140bd4870_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd4870_v3 {
    unsigned char _pad_0[0x10];
    void* bodyCursor;                        // 10  src: GUESS (low)
    int bodyCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* cList;                        // 20  src: GUESS (low)
    int numConstraints;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* indexCursor;                        // 30  src: GUESS (low)
    int indexCount;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_140bd4870_v3) == 0x48, "Struct_140bd4870_v3 layout");
}
extern "C" void hkpWorld_addWorldPostSimulationListener(ahkpWorld* self, void* v);  // 140b59140
extern "C" void hkpWorldExtension_requireExtension_hkpCollisionCallbackUtil(ahkpWorld* owner);  // 140b5c5c0
struct RefObj;
extern "C" void sub_140ba4820(Opaque_140ba4350_owner* p);
#include "types/_nested.h"
#include "global_names.h"  // global names
struct hkpRigidBody;
extern "C" void hkpWorld_removeWorldPostSimulationListener(void* p, void* q);  // 140b591a0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a07d00[];
extern "C" char DAT_141a07d78[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void* hkbCharacter_ctor_d72f0(char* self);  // 140ad72f0
namespace {
struct Tail {
    char d[8];
    __forceinline Tail() { BSTArrayBase_ctor((char*)this); }
    ~Tail() {}
};
struct Head {
    char d[0x10];
    __forceinline Head() { BSTArrayHeapAllocator_ctor((char*)this); }
    ~Head() {}
};
struct Slot {
    Head h;
    Tail t;
};
struct DSlot {
    unsigned v;
    char pad[0xC];
    Tail t;
    __forceinline DSlot(unsigned x) : v(x) {}
    ~DSlot() {}
};
struct DSlot2 {
    unsigned v;
    char pad[0x1C];
    Tail t;
    __forceinline DSlot2(unsigned x) : v(x) {}
    ~DSlot2() {}
};
}
namespace {
struct RefObj_140bc9cf0;
}
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, void* text);  // 140aa3a70
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkbCharacter_dtor_d7500(char* self);  // 140ad7500
extern "C" void BSResource_EntryQueue_Push_c8620(char* base, long long node, unsigned int selector);  // 140bc8620
extern "C" void BShkbAnimationGraph_KillNonTransControllers(char* self);  // 140bcbea0
extern "C" void BSTSmallArray_hkRefPtr_hkReferencedObject_1_dtor(int* self);  // 140bd7e80
extern "C" long long BSTEventSource_dtor(char* self);  // 140bd7fd0
extern "C" void ThreeArrays0x48_dtor(char* self);  // 140bd8090
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a1);  // 140ce0f30
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_141a07d00[];
extern "C" char vtbl_141a07d78[];
extern "C" char* DAT_1432045f0;
extern "C" unsigned int DAT_14325a844;
namespace {

struct BaseRagdoll {
    void* vtbl;
    char pad08[8];
    __forceinline ~BaseRagdoll() {
        vtbl = vtbl_141a07d00;
    }
};

struct M010 {
    char data[0x58];
    __forceinline ~M010() {
        ThreeArrays0x48_dtor(data);
    }
};

struct M068 {
    char data[0x58];
    __forceinline ~M068() {
        BSTEventSource_dtor(data);
    }
};

struct M0C0 {
    char data[0xa0];
    __forceinline ~M0C0() {
        hkbCharacter_dtor_d7500(data);
    }
};

struct ArrAlloc {
    void* data;
    void* unk8;
    __forceinline ~ArrAlloc() {
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct Arr {
    ArrAlloc alloc;
    unsigned int size;
    unsigned int pad;
    __forceinline ~Arr() {
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct M1A8 {
    int data[6];
    __forceinline ~M1A8() {
        BSTSmallArray_hkRefPtr_hkReferencedObject_1_dtor(data);
    }
};

struct SmallArr {
    int cap;
    int pad04;
    void* data;
    char inline_buf[0x10];
    unsigned int size;
    unsigned int pad24;
    char pad28[8];  // retail object is 0x30 (next member at +0x1F0): at 0x28 every later member sat 8 low
    __forceinline ~SmallArr() {
        void* p = &data;
        if (cap >= 0)
            p = data;
        if (p) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct M1F0 {
    void* data;
    __forceinline ~M1F0() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct Node1F8 {
    char pad0[0xc];
    volatile long rc;
};

struct M1F8 {
    Node1F8* ptr;
    __forceinline ~M1F8() {
        Node1F8* node = ptr;  // src: GUESS (medium)
        if (node) {
            Struct_140ba4310_M1F8_base* base = (Struct_140ba4310_M1F8_base*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium)
            long observed = node->rc;  // src: GUESS (medium)
            for (;;) {
                long prev = observed;  // src: GUESS (medium)
                if (observed == 0x30000001) {
                    observed = _InterlockedCompareExchange(&node->rc, 0x40000000, 0x30000001);
                    if (observed == 0x30000001) {
                        BSResource_EntryQueue_Push_c8620((char*)base->unk1F8, (long long)node, *(unsigned int*)&base->unk228 + 1);
                        break;
                    }
                } else {
                    observed = _InterlockedCompareExchange(&node->rc, observed - 1, observed);
                    if (observed == prev)
                        break;
                }
            }
        }
    }
};

struct Ref218 {
    void** vtbl;
    volatile long rc;
};

struct Ptr218 {
    Ref218* p;
    __forceinline ~Ptr218() {
        Ref218* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct Sub220 {
    void* p0;
    unsigned char b8;
};

struct BShkbAnimationGraph_140bc9cf0 : BaseRagdoll {
    M010 m010;
    M068 m068;
    M0C0 m0c0;
    Arr m160;
    Arr m178;
    Arr m190;
    M1A8 m1a8;
    SmallArr m1c0;
    M1F0 m1f0;
    M1F8 m1f8;
    char pad200[8];
    RefObj_140bc9cf0* m208;
    char pad210[8];
    Ptr218 m218;
    Sub220* m220;
    Sub220* m228;

    __forceinline ~BShkbAnimationGraph_140bc9cf0() {
        vtbl = vtbl_141a07d78;
        if (m208) {
            char stackBuf[80];  // src: GUESS (low)
            hkbContext_ctor(stackBuf, m0c0.data, 0, 0, 0);
            ((void (*)(RefObj_140bc9cf0*, char*))(*(const hkbBehaviorGraph_vtbl**)m208)->Deactivate)(m208, stackBuf);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        Sub220* anim220 = m220;  // src: GUESS (medium)
        if (anim220) {
            if (anim220->b8) {
                void* owner220 = anim220->p0;  // src: GUESS (medium)
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator_SizedHeaderFree(((Struct_BShkbAnimationGraph_140bc9cf0_tls*)tls)->unk58, owner220);
            }
            void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            ((hkMemoryAllocator*)tls[0xb])->blockFree(anim220, 0x10);
        }
        Sub220* anim228 = m228;  // src: GUESS (medium)
        if (anim228) {
            if (anim228->b8) {
                void* owner228 = anim228->p0;  // src: GUESS (medium)
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator_SizedHeaderFree(((Struct_BShkbAnimationGraph_140bc9cf0_tls*)tls)->unk58, owner228);
            }
            void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            ((hkMemoryAllocator*)tls[0xb])->blockFree(anim228, 0x10);
        }
        m228 = 0;
        m220 = 0;
        BShkbAnimationGraph_KillNonTransControllers((char*)this);
        m218.~Ptr218();
        m218.p = nullptr;  // (fix: the implicit member destructor ran ~Ptr218 a second time -> double release of +0x218)
        RefObj_140bc9cf0* refToRelease = m208;  // src: GUESS (medium)
        if (refToRelease)
            hkReferencedObject_RemoveReference((RefObj*)refToRelease);
        m208 = 0;
    }
};

}
extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(hkbBehaviorGraph* self);  // 140bdf360
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BShkbVisitor_SetTarget(void*, void*);  // 140bdc870
extern "C" void BShkbVisitor_VisitChildren(void*, void*);  // 140bdc8b0
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" long long BShkbAnimationGraph_SetVariableInt(BShkbAnimationGraph* self, char* g, char* p, long long n);  // 140bd69e0
extern "C" char DAT_1418de258[];
extern "C" char DAT_14326fb40[];
namespace {
__declspec(align(16)) struct Pair {
    unsigned long long q;
    unsigned int d;
    unsigned int pad;
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void NiTransform_FromHkQsTransform(void* a, void* b);  // 140551c60
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
struct Lifo {
    char pad0[0x10];
    int maxAlloc;
    int pad14;
    char* cur;
    char* end;
    char* base;
};
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, char* ptr, int size);  // 140aa3430
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void hkpRigidBody_setPosition_4cef0(hkpRigidBody* entity, clib::hkVector4f* position, void* rotation);  // 140b4cef0
extern "C" void BShkbAnimationGraph_ResetRagdollState(BShkbAnimationGraph* self);  // 140bcd150
extern "C" int hkaRagdollInstance_InitRagdollInstance(hkaRagdollInstance* self, ahkpWorld* a2, char a3);  // 140bf4c20
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
namespace {

struct LockGuard {
    char* obj;
    int flag;

    __forceinline LockGuard(char* p) : obj(p), flag(1) {
        if (p) {
            char* lock = (char*)((ahkpWorld*)p)->userData;
            if (lock) {
                bhkWorld_LockForWrite(lock);
            }
        }
    }

    __forceinline ~LockGuard() {
        if (obj) {
            char* lock = *(char**)(obj + 0x430);
            if (lock) {
                bhkWorld_UnlockForWrite(lock);
            }
        }
    }
};

struct ScrapEntry {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
};

struct ScrapArray {
    ScrapEntry* data;
    int count;
    int allocBytes;

    __forceinline ScrapArray(int n, int& savedBytes) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int bytes = ((n << 6) + 0x7F) & ~0x7F;
        savedBytes = bytes;
        allocBytes = bytes;
        char* p = lifo->cur;
        char* next = p + bytes;
        if (bytes > lifo->maxAlloc || (uintptr_t)next > (uintptr_t)lifo->end) {
            p = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
        } else {
            lifo->cur = next;
        }
        data = (ScrapEntry*)p;
        count = n;
    }

    __forceinline ~ScrapArray() {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (allocBytes + 0xF) & ~0xF;
        char* p = (char*)data;
        if (allocBytes > lifo->maxAlloc || p + aligned != lifo->cur || lifo->base == p) {
            hkLifoAllocator_slowBlockFree(lifo, p, aligned);
        } else {
            lifo->cur = p;
        }
    }
};

__forceinline char* GetSubObj(char* a1) {
    char* p = *(char**)(a1 + 0xF0);
    return p ? (char*)hkbRagdollDriver_getRagdoll(p) : nullptr;
}

}
extern "C" int hkaRagdollInstance_removeFromWorld(long long ragdoll);  // 140bf4cf0
namespace {
struct RefObj_140bd3d20;
}
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* bhkConstraint_GetWorld1(void** self);  // 141091870
extern "C" char DAT_143337a70[];
namespace {
struct DataObj {
    char pad00[0x10];
    void** arr10;
    int count18;
    int pad1C;
    char** arr20;
    char pad28[0x08];
    int* arr30;
    int count38;
};

// Resolves the data object stored at +0xF0 of the owner, or null if absent.
__forceinline DataObj* GetObj(char* owner /* src: GUESS (medium) */) {
    char* p = *(char**)(owner + 0xF0);
    return p ? (DataObj*)hkbRagdollDriver_getRagdoll(p) : nullptr;
}

// Walks the RTTI parent chain of obj looking for rtti.
__forceinline bool IsKindOf(void* obj, const void* rtti) {
    const void* cur = ((const void* (*)(void*))(*(const NiObject_vtbl**)obj)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
    while (cur) {
        if (cur == rtti)
            return true;
        cur = *((const void* const*)cur + 1);
    }
    return false;
}
}
namespace {
struct Lifo_140bd44a0 {
    char pad0[0x10];
    int32_t field_10;
    int32_t pad14;
    char* cur;
    char* end;
    char* base;
};
}
extern "C" void* off_1420bce08;
extern "C" unsigned char* hkpWorld_RemoveEntity(char* s, unsigned char* out, char* o);  // 140b54d10
extern "C" void CollectHavokRefObjectsRecursive_53330(NiAVObject* self, char* a2);  // 141053330
namespace {
struct ScrapArray_140bd44a0 {
    uint64_t* data;
    int32_t size;
    int32_t cap;
    void* stack_buf;
    int32_t stack_cap;
    int32_t pad;

    __forceinline ScrapArray_140bd44a0() : data(nullptr), size(0), cap((int32_t)0x80000000), stack_cap(0x1E) {
        Lifo_140bd44a0* lifo = (Lifo_140bd44a0*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
        char* p = lifo->cur;
        char* next = p + 0x100;
        if (lifo->field_10 < 0x100 || (uintptr_t)next > (uintptr_t)lifo->end) {
            p = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, 0x100);
        } else {
            lifo->cur = next;
        }
        data = (uint64_t*)p;
        cap = 0x8000001E;
        stack_buf = p;
    }

    __forceinline ~ScrapArray_140bd44a0() {
        char* p = (char*)stack_buf;
        if (p == (char*)data)
            size = 0;
        int32_t sc = stack_cap;
        Lifo_140bd44a0* lifo = (Lifo_140bd44a0*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
        int32_t v22 = (8 * sc + 0x7F) & 0xFFFFFF80;
        uint32_t v23 = (v22 + 0xF) & 0xFFFFFFF0;
        if (v22 > lifo->field_10 || (p + (int32_t)v23) != lifo->cur || lifo->base == p) {
            hkLifoAllocator_slowBlockFree((Lifo*)lifo, p, v23);
        } else {
            lifo->cur = p;
        }
        size = 0;
        int32_t c = cap;
        if (c >= 0) {
            uint32_t bytes = (c & 0x3FFFFFFF) * 8;
            ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)&off_1420bce08)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
                &off_1420bce08, data, bytes);
        }
    }
};

struct LockGuard_140bd44a0 {
    char* obj;
    int32_t state;

    __forceinline LockGuard_140bd44a0(char* o) : obj(o), state(1) {
        char* lock = *(char**)(o + 0x430);
        if (lock)
            bhkWorld_LockForWrite(lock);
    }

    __forceinline ~LockGuard_140bd44a0() {
        if (obj) {
            char* lock = *(char**)(obj + 0x430);
            if (lock)
                bhkWorld_UnlockForWrite(lock);
            obj = nullptr;
            state = 2;
        }
    }
};
}
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" char DAT_143337690[];
namespace {
struct RefObj_140bd4870;
struct Lifo_140bd4870 {
    void* f0;
    void* f8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};
struct ArrData {
    char** data;
    int size;
    int capAndFlags;
};
}
extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void* hkpWorld_addConstraint(hkpWorld* self, char* item);  // 140b55940
extern "C" long long* hkpWorld_addAction(hkpWorld* self, long long* o);  // 140b55c00
extern "C" __int64 hkpConstraintInstance_setEnabled(hkpConstraintInstance* self, bool flag);  // 140b64290
extern "C" void* hkpConstraintInstance_isEnabled(void* constr, unsigned char* outFlag);  // 140b642c0
extern "C" void sub_140c40e30(char* a);
extern "C" void hkpEaseConstraintsAction_restoreConstraints(char* a, float b);  // 140c40e50
extern "C" void* hkpEasePenetrationAction_ctor(char* self, char* entity, float duration);  // 140c42200
extern "C" void* hkpSafeEaseConstraintsAction_ctor(void* self, ArrData* a2, unsigned int a3);  // 1410a0350
namespace {

struct WorldLockGuard {
    char* obj;
    int flag;

    __forceinline WorldLockGuard(char* a1) {
        flag = 1;
        void* v7 = ((BShkbAnimationGraph*)a1)->physicsWorld;
        if (v7) {
            char* v8 = (char*)((bhkSerializable*)v7)->GetWorld2();
            obj = v8;
            if (v8) {
                char* v11 = (char*)((ahkpWorld*)v8)->userData;
                if (v11) {
                    bhkWorld_LockForWrite(v11);
                }
            }
        } else {
            obj = nullptr;
        }
    }

    __forceinline ~WorldLockGuard() {
        if (obj) {
            char* v46 = (char*)((ahkpWorld*)obj)->userData;
            if (v46) {
                bhkWorld_UnlockForWrite(v46);
            }
        }
    }
};

struct LocalArray : ArrData {
    char** localMemory;
    int initialCapacity;

    __forceinline LocalArray(int capacity) {
        data = nullptr;
        size = 0;
        capAndFlags = 0x80000000;
        initialCapacity = capacity;
        if (capacity) {
            Lifo_140bd4870* val = (Lifo_140bd4870*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int aligned = (capacity * 8 + 0x7F) & ~0x7F;
            char* cur = val->cur;
            char* next = cur + aligned;
            if (aligned > val->slabSize || (uintptr_t)next > (uintptr_t)val->end) {
                data = (char**)hkLifoAllocator_allocateFromNewSlab((Lifo*)val, aligned);
            } else {
                val->cur = next;
                data = (char**)cur;
            }
        } else {
            data = nullptr;
        }
        capAndFlags = capacity | 0x80000000;
        localMemory = data;
    }

    __forceinline ~LocalArray() {
        int sz = size;
        char** loc = localMemory;
        if (loc == data) {
            sz = 0;
        }
        size = sz;
        int initCap = initialCapacity;
        Lifo_140bd4870* val = (Lifo_140bd4870*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (initCap * 8 + 0x7F) & ~0x7F;
        int aligned16 = (aligned + 0xF) & ~0xF;
        if (aligned > val->slabSize || (char*)loc + aligned16 != val->cur || val->firstNonLifo == (char*)loc) {
            hkLifoAllocator_slowBlockFree((Lifo*)val, (char*)loc, aligned16);
        } else {
            val->cur = (char*)loc;
        }
        size = 0;
        int cap = capAndFlags;
        if (cap >= 0) {
            int byteSize = (cap & 0x3FFFFFFF) * 8;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, (unsigned int)byteSize);
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};

struct Obj58 {
    char pad[0x58];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mgr = ((Struct_Obj58_tls*)tls)->unk58;
        hkReferencedObject* p = (hkReferencedObject*)((hkMemoryAllocator*)mgr)->blockAlloc((unsigned int)sz);
        p->memSizeAndFlags = sz;
        return p;
    }
    static void operator delete(void* p) noexcept {
        if (p) {
            uint16_t sz = *(uint16_t*)&((hkReferencedObject*)p)->memSizeAndFlags;
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkContainerHeapAllocator_Allocator_bufFree(((Struct_Obj58_tls_b*)tls)->unk58, p, sz);
        }
    }
};

struct Obj70 {
    char pad[0x70];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mgr = ((Struct_Obj70_tls*)tls)->unk58;
        hkReferencedObject* p = (hkReferencedObject*)((hkMemoryAllocator*)mgr)->blockAlloc((unsigned int)sz);
        p->memSizeAndFlags = sz;
        return p;
    }
    static void operator delete(void* p) noexcept {
        if (p) {
            uint16_t sz = ((hkReferencedObject*)p)->memSizeAndFlags;
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkContainerHeapAllocator_Allocator_bufFree(((Struct_Obj70_tls_b*)tls)->unk58, p, sz);
        }
    }
};

}
extern "C" void* sub_140bdc7a0(hkaRagdollInstance* self);
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void sub_141091af0(bhkConstraint* a, bool b);
namespace {

struct LockGuard_140bd4cb0 {
    char* p;
    int mode;

    __forceinline LockGuard_140bd4cb0() : p(nullptr), mode(2) {}

    __forceinline explicit LockGuard_140bd4cb0(char* a_p) : p(a_p), mode(1) {
        if (p) {
            char* lock = (char*)((ahkpWorld*)p)->userData;
            if (lock) {
                bhkWorld_LockForWrite(lock);
            }
        }
    }

    __forceinline void Release() {
        if (p) {
            char* lock = (char*)((ahkpWorld*)p)->userData;
            if (mode == 0) {
                if (lock) {
                    bhkWorld_UnlockForRead(lock);
                }
            } else {
                if (lock) {
                    bhkWorld_UnlockForWrite(lock);
                }
            }
        }
    }

    __forceinline ~LockGuard_140bd4cb0() {
        Release();
        p = nullptr;
        mode = 2;
    }

    __forceinline LockGuard_140bd4cb0& operator=(LockGuard_140bd4cb0&& rhs) {
        if (p != rhs.p) {
            Release();
            p = rhs.p;
            mode = rhs.mode;
            rhs.p = nullptr;
            rhs.mode = 2;
        }
        return *this;
    }
};

}
extern "C" int hkaRagdollInstance_FindBoneIndexForRigidBody(hkaRagdollInstance* a, void* key);  // 140acad50
namespace {
// RAII lock around the object's mutex at +0x430; released on scope exit.
struct Guard {
    char* obj;
    explicit Guard(char* o) : obj(o) {
        if (obj) {
            char* m = *(char**)(obj + 0x430);
            if (m) bhkWorld_LockForWrite(m);
        }
    }
    ~Guard() {
        if (obj) {
            char* m = *(char**)(obj + 0x430);
            if (m) bhkWorld_UnlockForWrite(m);
        }
    }
};
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
// Struct_140bd0690_mapPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd0690_mapPtr {
    unsigned char _pad_0[0x10];
    unsigned long long mappedIds;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd0690_mapPtr) == 0x18, "Struct_140bd0690_mapPtr layout");
}
namespace {
// Struct_140bd0690_p28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd0690_p28 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140bd0690_p28) == 0x18, "Struct_140bd0690_p28 layout");
}
namespace {
struct HashTable;
struct Container;
struct ScrapArray_140bd0690;
struct Cont23;
struct IAllocatorFunctor;
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const HashTable* table, uint64_t key, uint64_t defaultVal);  // 140aa6960
extern "C" unsigned long long* hkStringPtr_ctor_a76e0(unsigned long long* self, unsigned long long v, __int64 aw3);  // 140aa76e0
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src, __int64 aw3);  // 140aa7740
extern "C" void hkStringPtr_dtor(unsigned long long* self, unsigned long long a2, int a3);  // 140aa77d0
extern "C" void hkbEventQueue_enqueueAll(char* dest, char* source, long long a3);  // 140afdba0
extern "C" void SaveGraphVariables(char* names, void* target);  // 140bd5300
extern "C" void* AnimationSaveData_ctor(Container* storage, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned int a10, unsigned int a11, unsigned int a12, unsigned int a13);  // 140bd74b0
extern "C" void* BSScrapArray_16_byte_named_items_dtor(char* self);  // 140bd7950
extern "C" void* BSScrapArray_NamedRecord0x48_dtor(char* self);  // 140bd79d0
extern "C" void* BSScrapArray_32_byte_named_items_dtor(ScrapArray_140bd0690* self);  // 140bd7a60
extern "C" void* BSScrapArray_NamePairRecord0x20_dtor(char* self);  // 140bd7ae0
extern "C" void* BSScrapArray_160_byte_named_items_dtor(char* self);  // 140bd7b70
extern "C" void* BSTArray_dtor_d7bf0(char* self);  // 140bd7bf0
extern "C" void BSScrapArray_NamedValue0x10_dtor(char* self);  // 140bd7c70
extern "C" void BSScrapArray_Record0x28_dtor(Cont23* s);  // 140bd7d50
extern "C" void sub_140c3d8c0(char* character, char includeTiming, char* output);
extern "C" char BSTArrayBase_InitialReserve(void* self, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_140bd0690* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_141b58020[];
extern "C" uint64_t DAT_14326fb48;
namespace {

struct ArrEntry {
    uint64_t pad0;
    uint64_t data;
    uint64_t pad10;
    uint32_t size;
    uint32_t pad1c;
};

struct Container {
    ArrEntry e[12];

    __forceinline Container() {
        AnimationSaveData_ctor(this, 0x20, 0x10, 4, 8, 0x20, 8, 8, 8, 8, 8, 2, 2);
    }
    __forceinline ~Container() {
        BSScrapArray_32_byte_named_items_dtor((ScrapArray_140bd0690*)&e[11]);
        BSScrapArray_160_byte_named_items_dtor((char*)&e[10]);
        BSTArray_dtor_d7bf0((char*)&e[9]);
        BSScrapArray_NamedValue0x10_dtor((char*)&e[8]);
        BSScrapArray_NamedRecord0x48_dtor((char*)&e[7]);
        BSScrapArray_16_byte_named_items_dtor((char*)&e[6]);
        BSScrapArray_16_byte_named_items_dtor((char*)&e[5]);
        BSScrapArray_Record0x28_dtor((Cont23*)&e[4]);
        BSScrapArray_NamedValue0x10_dtor((char*)&e[3]);
        BSScrapArray_16_byte_named_items_dtor((char*)&e[2]);
        BSScrapArray_16_byte_named_items_dtor((char*)&e[1]);
        BSScrapArray_NamePairRecord0x20_dtor((char*)&e[0]);
    }
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapPairArray {
    uint64_t allocator;
    uint64_t data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1c;

    __forceinline ScrapPairArray() : allocator(0), data(0), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapPairArray() {
        char* p = (char*)data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    ((void (*)(char** str))BSFixedString_Release)((char**)(p + 8));
                    ((void (*)(char** str))BSFixedString_Release)((char**)p);
                    p += 0x10;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray_140bd0690*)&allocator);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct QueueBuf {
    uint64_t data;
    uint32_t cap;
    uint32_t head;
    uint32_t tail;
    uint32_t count;
    uint64_t mapPtr;
    uint8_t flag;
    uint8_t pad21[15];
};

struct Block48 {
    __m128i v0;
    __m128i v1;
    __m128i v2;
};

}
struct BShkbAnimationGraph;
// Opaque_140bd2f20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd2f20_ctx;
extern "C" unsigned int DAT_14369a278;
// 140acae30
namespace {
struct TagGuard {
    int* p;  // src: GUESS (medium)
    int saved;  // src: GUESS (medium)
    __forceinline TagGuard(int* q /* src: GUESS (medium) */) : p(q), saved(*q) { *q = 0x3a; }
    __forceinline ~TagGuard() { *p = saved; }
};
}
namespace {
// Struct_140bd3fe0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3fe0_ent {
    unsigned char _pad_0[0x150];
    unsigned char motion[0xE0];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpRigidBody)
    float linearVelocity;                       // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd3fe0_ent) == 0x234, "Struct_140bd3fe0_ent layout");
}
namespace {
// Struct_140bd3fe0_matchedObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd3fe0_matchedObj {
    unsigned char _pad_0[0x18];
    unsigned short flags;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd3fe0_matchedObj) == 0x1A, "Struct_140bd3fe0_matchedObj layout");
}
namespace {
// Struct_140bd3fe0_typeInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd3fe0_typeInfo {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd3fe0_typeInfo) == 0x10, "Struct_140bd3fe0_typeInfo layout");
}
namespace {
// Struct_140bd3fe0_listObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd3fe0_listObj {
    unsigned char _pad_0[0x10];
    void* listData;                        // 10  src: GUESS (low)
    int listCount;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd3fe0_listObj) == 0x20, "Struct_140bd3fe0_listObj layout");
}
namespace {
struct Lifo_140bd3fe0 {
    char pad0[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};
typedef Lifo_140bd3fe0 Arena;
struct hkpRigidBody_140bd3fe0;
}
extern "C" __int64 hkpRigidBody_setMotionType(char* entity, int newMotionType, int extraFlag, int a4);  // 140b4d3f0
extern "C" bool IsDynamicMotionType(int* a1);  // 14105a590
extern "C" __m128 DAT_14326fb60;
extern "C" float DAT_14326fb70;
namespace {

struct WorldLock {
    char* world;
    int mode;

    __forceinline WorldLock() : world(nullptr), mode(2) {}

    __forceinline explicit WorldLock(char* w) : world(w), mode(1) {
        if (w) {
            char* lock = *(char**)(w + 0x430);
            if (lock)
                bhkWorld_LockForWrite(lock);
        }
    }

    __forceinline ~WorldLock() {
        if (world) {
            char* lock = *(char**)(world + 0x430);
            if (mode == 0) {
                if (lock)
                    bhkWorld_UnlockForRead(lock);
            } else {
                if (lock)
                    bhkWorld_UnlockForWrite(lock);
            }
        }
    }

    __forceinline void assignFrom(WorldLock& rhs) {
        if (world != rhs.world) {
            if (world) {
                char* lock = *(char**)(world + 0x430);
                if (mode == 0) {
                    if (lock)
                        bhkWorld_UnlockForRead(lock);
                } else {
                    if (lock)
                        bhkWorld_UnlockForWrite(lock);
                }
            }
            world = rhs.world;
            mode = rhs.mode;
            rhs.world = nullptr;
            rhs.mode = 2;
        }
    }

    __forceinline void clearAfterAssign() {
        if (world) {
            char* lock = *(char**)(world + 0x430);
            if (lock)
                bhkWorld_UnlockForWrite(lock);
            world = nullptr;
            mode = 2;
        }
    }
};

struct LocalArray_140bd3fe0 {
    char** data;
    int size;
    int capacityAndFlags;
    char* localMemory;
    int initialCapacity;
    int pad;

    __forceinline LocalArray_140bd3fe0()
        : data(nullptr),
          size(0),
          capacityAndFlags(0x80000000),
          initialCapacity(0x1E) {
        Lifo_140bd3fe0* lifo = (Lifo_140bd3fe0*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = lifo->cur;
        char* next = cur + 0x100;
        if (lifo->slabSize < 0x100 || next > lifo->end)
            cur = (char*)((void* (*)(Lifo_140bd3fe0* self, int n0))hkLifoAllocator_allocateFromNewSlab)(lifo, 0x100);
        else
            lifo->cur = next;
        data = (char**)cur;
        capacityAndFlags = 0x8000001E;
        localMemory = cur;
    }

    __forceinline ~LocalArray_140bd3fe0() {
        int sz = size;
        char* loc = localMemory;
        if (loc == (char*)data)
            sz = 0;
        size = sz;
        int initCap = initialCapacity;
        Arena* lifo = (Arena*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned1 = (initCap * 8 + 0x7F) & ~0x7F;
        int aligned2 = (aligned1 + 0xF) & ~0xF;
        if (aligned1 > lifo->slabSize || loc + aligned2 != lifo->cur || lifo->firstNonEmpty == loc)
            ((void (*)(Arena* self, char* ptr, int size))hkLifoAllocator_slowBlockFree)(lifo, loc, aligned2);
        else
            lifo->cur = loc;
        size = 0;
        int cap = capacityAndFlags;
        if (cap >= 0) {
            unsigned int byteSize = (cap & 0x3FFFFFFF) * 8;
            ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)(&(*(void**)&hkContainerHeapAllocator_s_alloc)))->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
                &(*(void**)&hkContainerHeapAllocator_s_alloc), data, byteSize);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }
};

}

// sub_140ba4310  name: BShkbAnimationGraph::SetGraphVariableFloat  // src: COMMONLIB (CommonLibSSE-NG)
// sub_140ba4310: calls sub_140b59140(world, a1 ? a1+0x18 : 0) then tail-calls sub_140b5c5c0(world).
void BShkbAnimationGraph::SetGraphVariableFloat(ahkpWorld* world /* src: GUESS (high) */) {
    SKD_FN(140ba4310);
    hkpWorld_addWorldPostSimulationListener(world, this ? (void*)&this->sinks.capacity : nullptr);
    hkpWorldExtension_requireExtension_hkpCollisionCallbackUtil(world);
}

// sub_140ba4350  name: BShkbAnimationGraph::SetGraphVariableInt  // src: COMMONLIB (CommonLibSSE-NG)
// Tears down the object's ref lists: unbinds the owner, calls vfunc 0x20 and releases each entry, then zeroes both counts.
void BShkbAnimationGraph::SetGraphVariableInt() {
    SKD_FN(140ba4350);
    Struct_140ba4350_self* self = (Struct_140ba4350_self*)this;
    Opaque_140ba4350_owner* owner = (Opaque_140ba4350_owner*)(self->worldHolder)->unk10;  // src: GUESS (low)
    hkpWorld_removeWorldPostSimulationListener(owner, &this->sinks.capacity);
    sub_140ba4820(owner);
    int registerCount = (this->pendingRegisters.capacity);  // src: GUESS (medium)
    for (int i = 0; i < registerCount; ++i) {
        (*(void (**)(void*, void*, int))(*(char**)self + 0x20))(
            self, *(void**)(((char*)this->pendingRegisters.data) + 8 * (long long)i), 6);
        hkReferencedObject_RemoveReference(*(RefObj**)(((char*)this->pendingRegisters.data) + 8 * (long long)i));
    }
    int unregisterCount = self->unregisterCount;  // src: GUESS (medium)
    if (unregisterCount > 0) {
        long long entryOffset = 0;  // src: GUESS (low)
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)(entryOffset + self->unregisterEntries + 8));
            entryOffset += 0x18;
            --unregisterCount;
        } while (unregisterCount);
    }
    self->unregisterCount = 0;
    this->pendingRegisters.capacity = 0;
}

// sub_140bc9aa0  name: BShkbAnimationGraph::BShkbAnimationGraph  // src: EXE (stores the vtables BSIRagdollDriver -> BShkbAnimationGraph into its object in this order (RTTI))
// sub_140bc9aa0: BSIRagdollDriver constructor (member pair init via placement-new sub-objects, vtable stores, trailing field zeroing)
BShkbAnimationGraph* BShkbAnimationGraph::Construct(TESObjectREFR* parent /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140bc9aa0);
    Struct_140bc9aa0_self* self /* src: GUESS (high) */ = (Struct_140bc9aa0_self*)this;
    Struct_140bc9aa0_subobjs* subobjs;  // src: GUESS (medium)
    // first vtable; replaced by the derived one further down
    self->vtbl = BSIRagdollDriver_vftable;
    self->unk08 = 0;
    subobjs = (Struct_140bc9aa0_subobjs*)&self->sinks;
    __assume(subobjs != 0);
    new ((char*)subobjs) Slot;
    new ((char*)&subobjs->unk18) Slot;
    new ((char*)&subobjs->unk30) Slot;
    subobjs->unk48 = 0;
    subobjs->unk50 = 0;
    new ((char*)&self->unk68) Slot;
    new ((char*)&self->unk80) Slot;
    new ((char*)&self->unk98) Slot;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->vtbl = BShkbAnimationGraph_vftable;
    hkbCharacter_ctor_d72f0((char*)&self->characterInstance);
    new ((char*)&self->boneNodes) Slot;
    new ((char*)&self->fadeControllers) Slot;
    new ((char*)&self->boneDetailLevels) Slot;
    new ((char*)&self->unk1A8) DSlot(0x80000000u);
    new ((char*)&self->stateTags) DSlot2(0x80000000u);
    self->projectName = 0;
    self->projectHandle = 0;
    self->projectDBData = 0;
    self->behaviorGraph = 0;
    self->holder = (char*)parent;
    self->rootNode = 0;
    self->generatorOutputs = 0;
    self->unk228 = 0;
    self->interpolationAmounts = 0;
    self->physicsWorld = 0;
    self->poseBoneCount = 0;
    self->numAnimBones = 0;
    self->unk246 = 0;
    self->unk247 = flag;
    self->unk248 = 0;
    self->interpolationTimeOffsets = 0xFF7FFFFFu;
    self->unk1EC = 0xFF7FFFFFu;
    return (BShkbAnimationGraph*)self;
}

// sub_140bc9cf0  name: BShkbAnimationGraph::~BShkbAnimationGraph  // src: FO4_PDB (order: between 140bc9aa0 and 140bca010; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 757, here 785)
// sub_140bc9cf0: BShkbAnimationGraph::~BShkbAnimationGraph
void BShkbAnimationGraph::Destruct() {
    SKD_FN(140bc9cf0);
    BShkbAnimationGraph_140bc9cf0* self = (BShkbAnimationGraph_140bc9cf0*)this;
    self->BShkbAnimationGraph_140bc9cf0::~BShkbAnimationGraph_140bc9cf0();
}

// sub_140bca010  name: BShkbAnimationGraph::GetVariableSlot  // src: FO4_PDB (order: between 140bc9680 and 140bcb290; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 215, here 180)
// sub_140bca010 -- look up key in a hash map (24-byte nodes) -> index, then return &array[index] (4-byte elems) from owner.
int* BShkbAnimationGraph::GetVariableSlot(long long* key /* src: GUESS (medium) */) {
    SKD_FN(140bca010);
    BShkbGraphVariableValueTable* entries = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (low) array of 4-byte indices, header at +0x10/+0x18
    if (entries) {
        ShkbGraphVariableStore* dbData = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium) hash map + array owner
        unsigned hash[2];  // src: GUESS (high) output of SizeOf64
        BSCRC32_CRC_8Bytes(hash, *key);
        char* buckets = (char*)dbData->valueArray;  // src: GUESS (medium) bucket array of 24-byte nodes
        if (buckets) {
            unsigned long long bucketIdx = (dbData->entryCount - 1u) & hash[0];  // src: GUESS (medium) mask = bucketCount - 1
            Struct_140bd34e0_entry* node = &((Struct_140bd34e0_entry*)buckets)[bucketIdx];  // src: GUESS (medium) node: key, index, next
            if (node->next != 0) {
                do {
                    if (node->key == *key) {
                        int index = node->index;  // src: GUESS (medium) stored index into entries
                        if (index < 0) return 0;
                        if (entries->count <= index) return 0;  // bounds check against element count
                        return (int*)(&((unsigned int*)entries->data)[(long long)index]);
                    }
                    node = node->next;
                } while ((long long*)node != (long long*)dbData->entries);  // sentinel end node
            }
        }
    }
    return 0;
}

// sub_140bca0d0  name: BShkbAnimationGraph::UpdateSubsystems  // src: GUESS (confidence: low) (forwards arg to characterInstance and behaviorGraph helpers; the exact action is unclear)
// sub_140bca0d0 -- forward arg to two helpers (second is a tail call)
void BShkbAnimationGraph::UpdateSubsystems(void* context /* src: GUESS (low) */) {
    SKD_FN(140bca0d0);
    BShkbVisitor_SetTarget(context, &this->characterInstance);  // characterInstance is at +0xC0
    BShkbVisitor_VisitChildren(this->behaviorGraph, context);
}

// sub_140bca490  name: InsertSortedRecord  // src: GUESS (confidence: medium) (binary search by key into descending small array at +0x1c0, grows via allocator, then notifies on fi)
// sub_140bca490 -- insert (tag a2, key a3, value a4) into the sorted (descending key) 0x18-byte small array at +0x1c0 (size +0x1e0) by binary search, then notify via sub_140bd69e0 when the array was empty or the first record's tag changed.
long long BShkbAnimationGraph::InsertSortedRecord(int tag /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, unsigned long long value /* src: GUESS (medium) */) {
    SKD_FN(140bca490);
    int lo = 0;  // src: GUESS (medium)
    int prevFirstTag;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    long long hi;  // src: GUESS (medium)
    long long mid;  // src: GUESS (medium)
    Struct_140bca490_notifyArg* notifyArg;  // src: GUESS (low)
    char* data;  // src: GUESS (medium)
    char* dataBase;  // src: GUESS (medium)
    char* dataPtr;  // src: GUESS (medium)
    void* allocArgs[3];  // src: GUESS (medium)
    Pair rec;  // src: GUESS (medium)
    Struct_140bca490_curData* curData;  // src: GUESS (medium)
    Struct_140bca490_arrHdr* arrHdr;  // src: GUESS (medium)
    Struct_140bca490_slot* slot;  // src: GUESS (medium)

    if (this->stateTagCount) {
        slot = (Struct_140bca490_slot*)&this->stateTags.data;
        if ((*(int*)&this->stateTags.capacity) >= 0)
            slot = (Struct_140bca490_slot*)(*(char**)&this->stateTags.data);
        prevFirstTag = slot->firstTag;
    } else {
        prevFirstTag = 0;
    }
    rec.d = tag;
    rec.q = value;
    arrHdr = (Struct_140bca490_arrHdr*)&this->stateTags;
    index = 0xFFFFFFFF;
    count = this->stateTagCount;
    if (count) {
        hi = (unsigned)(count - 1);
        if ((int)hi < 0)
            goto LABEL_19;
        while (index == 0xFFFFFFFF) {
            mid = (unsigned)(lo + (((int)hi - lo) >> 1));
            data = (char*)&this->stateTags.data;
            if (arrHdr->capacityAndFlags >= 0)
                data = ((char*)this->stateTags.data);
            if (key < ((Struct_BShkbAnimationGraph_unk1C0_data_el*)data)[mid].unk00) {
                lo = (int)mid + 1;
            } else if (key <= ((Struct_BShkbAnimationGraph_unk1C0_data_el*)data)[mid].unk00) {
                index = lo + (((int)hi - lo) >> 1);
            } else {
                hi = (unsigned)((int)mid - 1);
            }
            if (lo > (int)hi) {
                if (index != 0xFFFFFFFF)
                    break;
                goto LABEL_19;
            }
        }
        goto INSERT;
    LABEL_19:
        index = lo;
        if (lo == -1)
            goto LABEL_26;
    } else {
        index = 0;
    }
INSERT:
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_24_vftable;
    allocArgs[1] = &this->stateTags;
    dataBase = (char*)&this->stateTags.data;
    dataPtr = (char*)&this->stateTags.data;
    if (arrHdr->capacityAndFlags >= 0)
        dataPtr = *(char**)dataBase;
    if (BSTArrayBase_InsertUninitialized(&this->stateTagCount, allocArgs, dataPtr,
                                         (unsigned int)arrHdr->capacityAndFlags & 0x7FFFFFFFu, index, 0x18)) {
        if (arrHdr->capacityAndFlags >= 0)
            dataBase = *(char**)dataBase;
        unsigned long long byteOff = 3ull * index;  // src: GUESS (low)
        ((Struct_140bca490_dataBase*)(&((unsigned long long*)dataBase)[byteOff]))->sortKey = key;
        _mm_storeu_si128((__m128i*)&((Struct_140bca490_dataBase*)(&((unsigned long long*)dataBase)[byteOff]))->tagRecord[0],
                         _mm_loadu_si128((__m128i*)&rec));
    }
LABEL_26:
    if (this->stateTagCount == 1)
        goto LABEL_30;
    curData = (Struct_140bca490_curData*)&this->stateTags.data;
    if (arrHdr->capacityAndFlags >= 0)
        curData = arrHdr->notify;
    if (prevFirstTag != curData->firstTag) {
    LABEL_30:
        notifyArg = 0;
        notifyArg = (Struct_140bca490_notifyArg*)&arrHdr->notify;
        if (arrHdr->capacityAndFlags >= 0)
            notifyArg = (Struct_140bca490_notifyArg*)arrHdr->notify;
        return BShkbAnimationGraph_SetVariableInt(this, g_striState, (char*)&notifyArg->firstTag, hi);
    }
    return (long long)curData;
}

// sub_140bca620  name: BShkbAnimationGraph::RemoveVariableBinding  // src: GUESS (confidence: medium) (removes matching 0x18-byte record from self's sorted array, notifies on first-record change, clears )
// sub_140bca620 -- remove the record (tag a2, key a3, value a4) from the sorted 0x18-byte small array at +0x1c0 (size +0x1e0); notify via sub_140bd69e0 when the first record changed, and when the array became empty clear the matching slot of the looked-up record (hash lookup of the qword at DAT_14326fb40).
void BShkbAnimationGraph::RemoveVariableBinding(int tag /* src: GUESS (high) */, unsigned key /* src: GUESS (high) */, unsigned long long value /* src: GUESS (high) */) {
    SKD_FN(140bca620);
    int dataTag;  // src: GUESS (low) -- sign selects inline vs heap storage at +0x1c8
    Struct_140bca490_slot* dataBase;  // src: GUESS (medium) -- element base of the small array
    int firstTag;  // src: GUESS (medium) -- tag of the first record before removal
    unsigned long long scanIdx;  // src: GUESS (medium) -- loop index over records
    unsigned recCount;  // src: GUESS (medium) -- record count at +0x1e0
    int foundIdx;  // src: GUESS (medium) -- index of the matching record, -1 if none
    unsigned curIdx;  // src: GUESS (low)
    char* elems;  // src: GUESS (low)
    bool matched;  // src: GUESS (low)
    int tailCount;  // src: GUESS (low) -- records after the removed one
    int curTag;  // src: GUESS (low)
    Struct_140bca490_slot* firstRec;  // src: GUESS (low)
    Struct_140bca620_firstElem* firstElem;  // src: GUESS (low)
    BShkbGraphVariableValueTable* graphData;  // src: GUESS (low) -- result of sub_140bdf360
    ShkbGraphVariableStore* dbData;  // src: GUESS (medium) -- projectDBData
    unsigned hashLo;  // src: GUESS (low) -- hash output of sub_140ce25f0
    char* bucket;  // src: GUESS (low)
    Struct_140bca620_entry* entry;  // src: GUESS (low)
    int slotIdx;  // src: GUESS (low)

    if ((int)this->stateTagCount == 0)
        return;
    dataTag = (this->stateTags.capacity);
    dataBase = (Struct_140bca490_slot*)((dataTag >= 0) ? ((char*)this->stateTags.data) : ((char*)&this->stateTags.data));
    firstTag = dataBase->firstTag;
    scanIdx = 0;
    recCount = this->stateTagCount;
    foundIdx = -1;
    if (recCount) {
        for (;;) {
            curIdx = scanIdx;
            if (foundIdx != -1)
                break;
            elems = (dataTag >= 0) ? ((char*)this->stateTags.data) : ((char*)&this->stateTags.data);
            matched = *(unsigned*)&((Struct_140bca620_elems_el*)elems)[scanIdx].key == key && ((Struct_140bca620_elems_el*)elems)[scanIdx].tag == tag && ((Struct_140bca620_elems_el*)elems)[scanIdx].boundValue == value;
            scanIdx++;
            foundIdx = matched ? (int)curIdx : -1;
            if (scanIdx >= recCount) {
                if (foundIdx == -1)
                    goto LABEL26;
                break;
            }
        }
        if (recCount == 1) {
            elems = (dataTag >= 0) ? ((char*)this->stateTags.data) : ((char*)&this->stateTags.data);
            if (elems)
                this->stateTagCount = 0;
        } else {
            tailCount = (int)recCount - foundIdx - 1;
            elems = (dataTag >= 0) ? ((char*)this->stateTags.data) : ((char*)&this->stateTags.data);
            BSTArrayBase_MoveItems(&this->stateTagCount, elems, foundIdx, foundIdx + 1, tailCount, 0x18);
            --*(int*)&this->stateTagCount;
        }
    }
LABEL26:
    if ((int)this->stateTagCount != 0) {
        curTag = (this->stateTags.capacity);
        firstRec = (Struct_140bca490_slot*)((curTag >= 0) ? ((char*)this->stateTags.data) : ((char*)&this->stateTags.data));
        if (firstTag != firstRec->firstTag) {
            firstElem = (Struct_140bca620_firstElem*)((curTag >= 0) ? ((char*)this->stateTags.data) : ((char*)&this->stateTags.data));
            this->SetVariableInt((unsigned long long*)g_striState, &firstElem->tag, (void*)scanIdx);
        }
        return;
    }
    graphData = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);
    if (!graphData)
        return;
    dbData = (ShkbGraphVariableStore*)this->projectDBData;
    BSCRC32_CRC_8Bytes(&hashLo, *(unsigned long long*)g_striState);
    bucket = (char*)dbData->valueArray;
    if (!bucket)
        return;
    entry = &((Struct_140bca620_entry*)bucket)[(hashLo & (unsigned)((int)dbData->entryCount - 1))];
    if (entry->next == nullptr)
        return;
    while (entry->key != *(unsigned long long*)g_striState) {
        entry = (Struct_140bca620_entry*)entry->next;
        if ((char*)entry == (char*)dbData->entries)
            return;
    }
    slotIdx = entry->variableIndex;
    if (slotIdx >= 0 && slotIdx < graphData->count)
        ((int*)graphData->data)[slotIdx] = 0;
}

// sub_140bd3000  name: BShkbAnimationGraph::GetRootTransformImpl  // src: FO4_PDB (order: between 140bcfdb0 and 140bd35f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 29)
// sub_140bd3000: forwards a2 and the pointer at this+0x148 to sub_140551c60, returns 1
char BShkbAnimationGraph::GetRootTransformImpl(void* arg /* src: GUESS (low) */) {
    SKD_FN(140bd3000);
    // 0x148 falls inside the untyped characterInstance blob, so no member is available.
    NiTransform_FromHkQsTransform(arg, this->characterInstance.unk88);
    return 1;
}

// sub_140bd3040  name: BShkbAnimationGraph::SetGraphVariableBool  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140bd3040 -- bool: obj = sub_140bdf360((hkbBehaviorGraph*)(self->+0x208)); hash-map (self->+0x200: buckets @+0x98, mask count @+0x7c, end @+0x88, 0x18-byte nodes
// {key@0, idx@8, next@0x10}) lookup of *key (hash via sub_140ce25f0); if found with 0 <= idx < obj->+0x18: obj->data(+0x10)[idx] = (u32)val, return true.
bool BShkbAnimationGraph::SetGraphVariableBool(long long* key /* src: GUESS (medium) */, unsigned char val /* src: GUESS (medium) */) {
    SKD_FN(140bd3040);
    // graph data block of the behavior graph; its slot array is written below
    BShkbGraphVariableValueTable* behaviorData = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (medium)
    if (behaviorData != nullptr) {
        ShkbGraphVariableStore* projectDB = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, *key);
        char* buckets = (char*)projectDB->valueArray;  // src: GUESS (medium)
        if (buckets != nullptr) {
            unsigned long long bucket = (unsigned long long)(projectDB->entryCount - 1u) & hash;  // src: GUESS (medium)
            Struct_140bd3040_node* node = (Struct_140bd3040_node*)&((Struct_140bca010_unk10_el*)buckets)[bucket];  // src: GUESS (medium)
            if (((Struct_140bca010_unk10_el*)buckets)[bucket].unk10 != 0) {
                do {
                    if (node->key == *key) {
                        int index = node->index;  // src: GUESS (medium)
                        if (index >= 0 && index < behaviorData->count) {
                            ((unsigned*)behaviorData->data)[(long long)index] = val;
                            return true;
                        }
                        break;
                    }
                    node = node->next;
                } while ((char*)node != (char*)projectDB->entries);
            }
        }
    }
    return false;
}

// sub_140bd3100  name: BShkbAnimationGraph::SetGraphVariableFloat  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140bd3100 -- look up key in the hash map at (self+0x200) (bucket stride 24, chain via +0x10,
// end sentinel at map+0x88); if the stored index is within the array object's range, set that float.
bool BShkbAnimationGraph::SetGraphVariableFloat(long long* key /* src: GUESS (medium) */, float val /* src: GUESS (medium) */) {
    SKD_FN(140bd3100);
    float floatValue = val;  // src: GUESS (medium)
    BShkbGraphVariableValueTable* graphArray = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (medium)
    if (graphArray == 0) return false;
    ShkbGraphVariableStore* projectDB = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* bucketTable = (char*)projectDB->valueArray;  // src: GUESS (medium)
    if (bucketTable == 0) return false;
    unsigned long long bucketIndex = (projectDB->entryCount - 1u) & (unsigned long long)hash;  // src: GUESS (low)
    Struct_140bd3100_node* node = &((Struct_140bd3100_node*)bucketTable)[bucketIndex];  // src: GUESS (medium)
    if (node->next == nullptr) return false;
    for (;;) {
        if (node->key == *key) break;
        node = (Struct_140bd3100_node*)node->next;
        if ((char*)node == (char*)projectDB->entries) return false;
    }
    long long index = node->index;  // src: GUESS (medium)
    if (index < 0 || (int)index >= graphArray->count) return false;
    ((unsigned*)graphArray->data)[index] = *(unsigned*)&floatValue;
    return true;
}

// sub_140bd31d0  name: BShkbAnimationGraph::SetGraphVariableInt  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140bd31d0 -- set an int value in the array of the resource resolved from this+0x208: look
// the key up in the hash map of the helper at this+0x200 (buckets +0x98, mask size +0x7c,
// sentinel +0x88; node {key, index, next}) and, if the stored index is within the array bounds,
// write `val` at that index. Returns whether it was written.
bool BShkbAnimationGraph::SetGraphVariableInt(long long* key, int val) {
    SKD_FN(140bd31d0);
    BShkbGraphVariableValueTable* resolvedArray = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (medium)
    if (!resolvedArray) return false;
    ShkbGraphVariableStore* dbHelper = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned hash[2];  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(hash, *key);
    char* buckets = (char*)dbHelper->valueArray;  // src: GUESS (medium)
    if (!buckets) return false;
    unsigned long long bucketIndex = ((int)dbHelper->entryCount - 1u) & hash[0];  // src: GUESS (low)
    Struct_140bd3100_node* node = &((Struct_140bd3100_node*)buckets)[bucketIndex];  // src: GUESS (medium)
    if (node->next == nullptr) return false;
    do {
        if (node->key == *key) {
            long long slot = node->index;  // src: GUESS (low)
            if (slot >= 0 && (int)slot < resolvedArray->count) {
                ((int*)resolvedArray->data)[slot] = val;
                return true;
            }
            return false;
        }
        node = (Struct_140bd3100_node*)node->next;
    } while ((char*)node != (char*)dbHelper->entries);
    return false;
}

// sub_140bd3350  name: BShkbAnimationGraph::GetGraphVariableBool  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140bd3350: hash-table lookup of key *a2 under a1->0x200, sets *a3 = (value != 0), returns found.
char BShkbAnimationGraph::GetGraphVariableBool(unsigned long long* key__p /* src: GUESS (high) */, bool* outValue /* src: GUESS (high) */, __int64 unused /* src: GUESS (low) */) {
    Struct_140bca010* key = (Struct_140bca010*)key__p;
    SKD_FN(140bd3350);
    hkbVariableValueSet* behaviorState = (hkbVariableValueSet*)BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (low)
    if (!behaviorState)
        return 0;
    ShkbGraphVariableStore* projectDB = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, key->variableName);
    char* bucketArray = (char*)projectDB->valueArray;  // src: GUESS (medium)
    if (!bucketArray)
        return 0;
    unsigned bucketMask = projectDB->entryCount - 1;  // src: GUESS (medium)
    u64 bucketIndex = hash & bucketMask;  // src: GUESS (medium)
    Struct_140bca620_entry* entry = &((Struct_140bca620_entry*)bucketArray)[bucketIndex];  // src: GUESS (medium)
    if (!entry->next)
        return 0;
    while (entry->key != key->variableName) {
        entry = (Struct_140bca620_entry*)entry->next;
        if ((char*)entry == (char*)projectDB->entries)
            return 0;
    }
    int valueIndex = entry->variableIndex;  // src: GUESS (medium)
    if (valueIndex < 0 || valueIndex >= behaviorState->wordVariableValues.size)
        return 0;
    *outValue = ((int*)behaviorState->wordVariableValues.data)[(__int64)valueIndex] != 0;
    return 1;
}

// sub_140bd3420  name: BShkbAnimationGraph::GetGraphVariableFloat  // src: COMMONLIB (CommonLibSSE-po3)
// Hash-table lookup of key *a2 in a1->[0x200]->[0x98] chain; on hit writes stored index to *a3.
char BShkbAnimationGraph::GetGraphVariableFloat(unsigned long long* key__p /* src: GUESS (medium) */, unsigned* outIndex /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */) {
    GraphVariableKey* key = (GraphVariableKey*)key__p;
    SKD_FN(140bd3420);
    hkbVariableValueSet* graphCtx = (hkbVariableValueSet*)BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (low)
    if (!graphCtx)
        return 0;
    ShkbGraphVariableStore* dbData = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned key_out;  // src: GUESS (medium) hashed key
    BSCRC32_CRC_8Bytes(&key_out, key->hash);
    char* bucketTable = (char*)dbData->valueArray;  // src: GUESS (medium)
    if (!bucketTable)
        return 0;
    // bucket count is a power of two, so count-1 works as a mask
    unsigned long long bucketIndex = key_out & (unsigned)(dbData->entryCount - 1);  // src: GUESS (medium)
    Struct_140bca620_entry* entry = &((Struct_140bca620_entry*)bucketTable)[bucketIndex];  // src: GUESS (medium)
    if (!entry->next)
        return 0;
    // walk the chain until the key matches or we return to the sentinel at dbData+0x88
    while (entry->key != (unsigned long long)key->hash) {
        entry = (Struct_140bca620_entry*)entry->next;
        if ((char*)entry == (char*)dbData->entries)
            return 0;
    }
    int index = entry->variableIndex;  // src: GUESS (medium)
    if (index < 0 || index >= graphCtx->wordVariableValues.size)
        return 0;
    *outIndex = ((unsigned*)graphCtx->wordVariableValues.data)[index];
    return 1;
}

// sub_140bd34e0  name: BShkbAnimationGraph::GetGraphVariableInt  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140bd34e0 -- resolve key -> index through the hash map (buckets +0x98, mask +0x7c, sentinel +0x88) of the object at +0x200, then
// read the int at that index from the array of the object returned by sub_140bdf360((hkbBehaviorGraph*)(this->+0x208)) when the index is in range.
bool BShkbAnimationGraph::GetGraphVariableInt(long long* key__p /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    Struct_140bca010* key = (Struct_140bca010*)key__p;
    SKD_FN(140bd34e0);
    BShkbGraphVariableValueTable* graphVars = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (low)
    if (graphVars != 0) {
        unsigned hash;  // src: GUESS (medium)
        ShkbGraphVariableStore* hashMap = (ShkbGraphVariableStore*)*(long long*)&this->projectDBData;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, (long long)key->variableName);
        long long buckets = (long long)hashMap->valueArray;  // src: GUESS (medium)
        if (buckets != 0) {
            unsigned long long bucketIndex = (hashMap->entryCount - 1u) & hash;  // src: GUESS (medium)
            Struct_140bd34e0_entry* entry = (Struct_140bd34e0_entry*)&((Struct_140bca010_unk10_el*)buckets)[bucketIndex];  // src: GUESS (medium)
            if (((Struct_140bca010_unk10_el*)buckets)[bucketIndex].unk10 != 0) {
                do {
                    if (entry->key == (long long)key->variableName) {
                        int index = entry->index;  // src: GUESS (medium)
                        if (-1 < index && index < graphVars->count) {
                            *out = ((int*)graphVars->data)[(long long)index];
                            return true;
                        }
                        break;
                    }
                    entry = entry->next;
                } while ((long long*)entry != (long long*)hashMap->entries);  // sentinel node ends the bucket chain
            }
        }
    }
    return false;
}

// sub_140bd3660  name: BShkbAnimationGraph::HasRagdoll  // src: COMMONLIB (vtable slot 0x1: bool HasRagdoll() override)
// sub_140bd3660: returns (a1->[+0xF0] != null) && sub_140ac6cb0(that) != 0
bool BShkbAnimationGraph::HasRagdoll() {
    SKD_FN(140bd3660);
    // +0xF0 lies inside the characterInstance blob (C0..15F), so it stays a raw offset
    Opaque_140bd3660_ragdollObj* ragdollObj = (Opaque_140bd3660_ragdollObj*)this->characterInstance.unk30;  // src: SHAPE (opaque placeholder)
    return ragdollObj && hkbRagdollDriver_getRagdoll((char*)ragdollObj) != 0;
}

// sub_140bd36a0  name: BShkbAnimationGraph::AddRagdollToWorld  // src: COMMONLIB (vtable slot 0x2: bool AddRagdollToWorld() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140bd36a0: updates character/actor transforms across a scrap array and switches state
bool BShkbAnimationGraph::AddRagdollToWorld() {
    SKD_FN(140bd36a0);
    int savedBytes;

    if (this->physicsWorld) {
        char* ragdollDriver = (char*)this->characterInstance.unk30;
        if (ragdollDriver && hkbRagdollDriver_getRagdoll(ragdollDriver)) {
            BShkbAnimationGraph_ResetRagdollState(this);
            *(uint16_t*)(*(char**)this->generatorOutputs[0] + 0x32) = 0;
            *(uint32_t*)(*(char**)this->generatorOutputs[0] + 0x38) = 0x3F800000;

            bhkWorld* physWorld = this->physicsWorld;  // src: GUESS (high) (physics world at +0x238)
            ahkpWorld* ahkWorld = physWorld->GetWorld2();  // src: GUESS (medium) (GetWorld2 result)

            LockGuard guard((char*)ahkWorld);

            Struct_140bd36a0_cur0* sub0 = (Struct_140bd36a0_cur0*)GetSubObj((char*)this);
            Struct_140bd36a0_cur0* cur0 = (Struct_140bd36a0_cur0*)*(char**)sub0->unk10;
            char* curTarget = cur0 ? (char*)cur0->unk10 : nullptr;

            if (curTarget != (char*)ahkWorld) {
                Struct_140bd36a0_sub1* sub1 = (Struct_140bd36a0_sub1*)GetSubObj((char*)this);
                int count = sub1->count;

                ScrapArray scrap(count, savedBytes);
                ScrapEntry* arr = scrap.data;

                for (int i = 0; i < sub1->count; ++i) {
                    char* elem = ((char**)sub1->scanPtr)[(ptrdiff_t)i];
                    arr[i].v0 = _mm_loadu_ps((const float*)(elem + 0x230));
                    elem = ((char**)sub1->scanPtr)[(ptrdiff_t)i];
                    arr[i].v1 = _mm_loadu_ps((const float*)(elem + 0x240));
                    elem = ((char**)sub1->scanPtr)[(ptrdiff_t)i];
                    arr[i].v2 = _mm_loadu_ps((const float*)(elem + 0x1A0));
                    elem = ((char**)sub1->scanPtr)[(ptrdiff_t)i];
                    arr[i].v3 = _mm_loadu_ps((const float*)(elem + 0x1E0));
                }

                this->InitRagdollImpl();

                for (int i = 0; i < sub1->count; ++i) {
                    char* elem = ((char**)sub1->scanPtr)[(ptrdiff_t)i];
                    hkpEntity_Activate(elem);
                    hkpMotion* ifc = (hkpMotion*)(elem + 0x150);
                    ifc->setLinearVelocity(&arr[i].v0);

                    elem = ((char**)sub1->scanPtr)[(ptrdiff_t)i];
                    hkpEntity_Activate(elem);
                    ifc = (hkpMotion*)(elem + 0x150);
                    ifc->setAngularVelocity(&arr[i].v1);

                    elem = ((char**)sub1->scanPtr)[(ptrdiff_t)i];
                    hkpRigidBody_setPosition_4cef0((hkpRigidBody*)elem, (clib::hkVector4f*)&arr[i].v2, &arr[i].v3);
                }
            }

            hkaRagdollInstance* sub2 = (hkaRagdollInstance*)GetSubObj((char*)this);
            hkaRagdollInstance_InitRagdollInstance(sub2, ahkWorld, 1);
            this->ToggleSyncOnUpdate(true);
        }
    }

    char* ragdollDriver = (char*)this->characterInstance.unk30;
    if (ragdollDriver && hkbRagdollDriver_getRagdoll(ragdollDriver)) {
        Struct_140bd36a0_cur0* sub3 = (Struct_140bd36a0_cur0*)GetSubObj((char*)this);
        Struct_140bd36a0_cur0* p = (Struct_140bd36a0_cur0*)*(char**)sub3->unk10;
        if (p && p->unk10) {
            return true;
        }
    }
    return false;
}

// sub_140bd3a00  name: BShkbAnimationGraph::RemoveRagdollFromWorld  // src: COMMONLIB (vtable slot 0x3: bool RemoveRagdollFromWorld() override)
// sub_140bd3a00: conditional sub-object refresh via vtable+0x50, then validity check on this->+0xf0 chain.
bool BShkbAnimationGraph::RemoveRagdollFromWorld() {
    SKD_FN(140bd3a00);
    Struct_140bd3a00_refreshNode* refreshNode = 0;  // src: GUESS (low)
    if (this->physicsWorld) {
        // +0xF0 falls inside characterInstance; no typed member exists for it
        char* ragdollInst = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
        if (ragdollInst && hkbRagdollDriver_getRagdoll(ragdollInst)) {
            char* ragdollInstRefresh = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
            Struct_140bd3a00_ragdollObj* ragdollObj = (Struct_140bd3a00_ragdollObj*)(ragdollInstRefresh ? (char*)hkbRagdollDriver_getRagdoll(ragdollInstRefresh) : 0);  // src: GUESS (medium)
            Struct_140bd3a00_ragdollSub* ragdollSub = ragdollObj->ragdollSub;  // src: GUESS (low)
            Struct_140bd3a00_ragdollSubChild* ragdollSubChild = ragdollSub->ragdollSubChild;  // src: GUESS (low)
            refreshNode = (Struct_140bd3a00_refreshNode*)(ragdollSubChild ? (char*)ragdollSubChild->havokWorld : 0);
            if (refreshNode) {
                char* refreshTarget = (char*)refreshNode->physicsWorld;  // src: GUESS (low)
                if (refreshTarget) bhkWorld_LockForWrite(refreshTarget);
            }
            char* ragdollInstSync = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
            Opaque_140bd3a00_ragdollObjSync* ragdollObjSync = (Opaque_140bd3a00_ragdollObjSync*)(ragdollInstSync ? (char*)hkbRagdollDriver_getRagdoll(ragdollInstSync) : 0);  // src: GUESS (medium)
            hkaRagdollInstance_removeFromWorld((long long)ragdollObjSync);
            this->ToggleSyncOnUpdate(false);
            if (refreshNode) {
                char* refreshTargetEnd = (char*)refreshNode->physicsWorld;  // src: GUESS (low)
                if (refreshTargetEnd) bhkWorld_UnlockForWrite(refreshTargetEnd);
            }
        }
    }
    char* ragdollHandle = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
    if (!ragdollHandle || !hkbRagdollDriver_getRagdoll(ragdollHandle))
        return false;
    char* ragdollInstCheck = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
    Struct_140bd36a0_cur0* ragdollObjCheck = (Struct_140bd36a0_cur0*)(ragdollInstCheck ? (char*)hkbRagdollDriver_getRagdoll(ragdollInstCheck) : 0);  // src: GUESS (medium)
    Struct_140bd36a0_cur0* chainTail = (Struct_140bd36a0_cur0*)*(char**)(ragdollObjCheck->unk10);  // src: GUESS (low)
    return !chainTail || !chainTail->unk10;
}

// sub_140bd3d20  name: BShkbAnimationGraph::SetRagdollConstraintsFromBhkConstraints  // src: COMMONLIB (vtable slot 0x7: void SetRagdollConstraintsFromBhkConstraints() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd3d20: iterates node array and updates associated entries from matching child controllers
void BShkbAnimationGraph::SetRagdollConstraintsFromBhkConstraints() {
    SKD_FN(140bd3d20);
    if (!GetObj((char*)this))
        return;

    DataObj* base = GetObj((char*)this);  // src: GUESS (medium)
    for (int i = 0; i < base->count18; ++i) {
        Struct_140bd3d20_elemPtr* elemPtr = (Struct_140bd3d20_elemPtr*)&base->arr10[i];  // src: GUESS (low)
        DataObj* lookup = GetObj((char*)this);  // src: GUESS (medium)

        int idx1 = 0;
        s64 scanCount = 0;
        intptr_t lookupCount = lookup->count18;
        if (lookupCount <= 0)
            continue;
        void** cursor = lookup->arr10;  // src: GUESS (low)
        Opaque_140bd3d20_target* target = (Opaque_140bd3d20_target*)elemPtr->rigidBody;  // src: GUESS (low)
        while (*cursor != target) {
            ++idx1;
            ++scanCount;
            ++cursor;
            if (scanCount >= lookupCount) {
                idx1 = -1;
                break;
            }
        }
        if (idx1 == -1)
            continue;

        intptr_t indexCount = lookup->count38;
        s64 idx2 = 0;
        if (indexCount <= 0)
            continue;
        int* indexCursor = lookup->arr30;  // src: GUESS (low)
        while (*indexCursor != idx1) {
            ++idx2;
            ++indexCursor;
            if (idx2 >= indexCount) {
                idx2 = -1;
                break;
            }
        }
        if (idx2 == -1)
            continue;

        DataObj* secondary = GetObj((char*)this);  // src: GUESS (medium)
        intptr_t val = secondary->arr30[idx2];  // src: GUESS (low)
        char* curItem = ((int)val - 1 >= 0) ? secondary->arr20[val - 1] : nullptr;  // src: GUESS (low)

        Struct_140bd3d20_elem* elem = (Struct_140bd3d20_elem*)base->arr10[i];  // src: GUESS (low)
        if (!elem)
            continue;
        Struct_140bd3d20_sub* sub = elem->constraintOwner;  // src: GUESS (low)
        if (!sub || !curItem)
            continue;

        uint32_t subCount = sub->subCount;  // src: GUESS (low)
        for (uint32_t j = 0; j < subCount; ++j) {
            void** child = ((void***)sub->constraints)[j];  // src: GUESS (low)
            if (!child)
                continue;

            bhkConstraint* casted = (bhkConstraint*)(IsKindOf(child, g_strbhkConstraint) ? child : nullptr);  // src: GUESS (low)
            // Re-point the matched entry at the child's controller when it differs.
            if (casted && bhkConstraint_GetWorld1((void**)casted) && curItem != (char*)casted->referencedObject) {
                intptr_t slot = GetObj((char*)this)->arr30[i];  // src: GUESS (low)
                if ((int)slot > 0) {
                    hkReferencedObject_RemoveReference((RefObj*)GetObj((char*)this)->arr20[slot - 1]);
                    hkReferencedObject* newVal = casted->referencedObject;  // src: GUESS (low)
                    GetObj((char*)this)->arr20[slot - 1] = (char*)newVal;
                    hkReferencedObject_AddReference(GetObj((char*)this)->arr20[slot - 1]);
                }
            }
        }
    }
}

// sub_140bd44a0  name: BShkbAnimationGraph::RemoveAttachmentsFromWorldImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of BSIRagdollDriver; the LE vtable of the class has the same number of slots and this function there)
// Iterates collected items not present in the owner's array and invokes sub_140b54d10 under lock
void BShkbAnimationGraph::RemoveAttachmentsFromWorldImpl() {
    SKD_FN(140bd44a0);
    unsigned char outFlag;  // src: GUESS (low) (out-param passed to sub_140b54d10, never read)
    char* owner = (char*)this->characterInstance.unk30;  // src: GUESS (low) (pointer at +0xF0, inside characterInstance)
    if (!owner)
        return;
    if (!hkbRagdollDriver_getRagdoll(owner))
        return;

    ScrapArray_140bd44a0 arr;
    CollectHavokRefObjectsRecursive_53330((NiAVObject*)this->rootNode, (char*)&arr);

    char* ownerAgain = (char*)this->characterInstance.unk30;  // src: GUESS (low) (re-read of owner after collection)
    Struct_140bd36a0_sub1* ownerData = (Struct_140bd36a0_sub1*)(ownerAgain ? (char*)hkbRagdollDriver_getRagdoll(ownerAgain) : nullptr);  // src: GUESS (low) (owner's array holder, read at +0x10/+0x18)

    int32_t index = 0;  // src: GUESS (medium) (outer loop counter over arr)
    int32_t itemCount = arr.size;  // src: GUESS (medium) (re-read after each iteration)
    Opaque_140bd44a0_items* items = (Opaque_140bd44a0_items*)arr.data;  // src: GUESS (medium) (collected item array)
    if (itemCount > 0) {
        size_t offset = 0;
        do {
            int32_t matchIdx = 0;  // src: GUESS (low) (index of match in owner array, -1 if none)
            int64_t scanIdx = 0;  // src: GUESS (low) (loop counter while scanning owner array)
            int64_t count = ownerData->count;
            if (count > 0) {
                uint64_t target = *(uint64_t*)((char*)items + offset);
                uint64_t* scanPtr = (uint64_t*)ownerData->scanPtr;  // src: GUESS (low) (cursor into owner array)
                while (*scanPtr != target) {
                    ++matchIdx;
                    ++scanIdx;
                    ++scanPtr;
                    if (scanIdx >= count)
                        goto not_found;
                }
                if (matchIdx == -1)
                    goto not_found;
            } else {
            not_found:
                Struct_140bd36a0_cur0* itemObj = (Struct_140bd36a0_cur0*)*(char**)((char*)items + offset);  // src: GUESS (low) (collected entry, its +0x10 holds a lock owner)
                if (itemObj) {
                    char* itemLock = (char*)itemObj->unk10;  // src: GUESS (low) (object guarded by LockGuard_140bd44a0)
                    if (itemLock) {
                        LockGuard_140bd44a0 lg(itemLock);
                        Struct_140bd36a0_cur0* item = (Struct_140bd36a0_cur0*)*(char**)((char*)arr.data + offset);
                        hkpWorld_RemoveEntity((char*)item->unk10, &outFlag, (char*)item);
                    }
                }
                itemCount = arr.size;
                items = (Opaque_140bd44a0_items*)arr.data;
            }
            ++index;
            offset += 8;
        } while (index < itemCount);
    }
}

// sub_140bd4700  name: BShkbAnimationGraph::ToggleSyncOnUpdate  // src: COMMONLIB (vtable slot 0xa: void ToggleSyncOnUpdate(bool a_disable) override)
// sub_140bd4700: walks a node list, toggles flag 0x80 on matching entries, and sets two float fields on each returned object.
void BShkbAnimationGraph::ToggleSyncOnUpdate(bool disable /* src: GUESS (medium) */) {
    SKD_FN(140bd4700);
    char* listHead = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
    if (listHead && hkbRagdollDriver_getRagdoll(listHead)) {
        unsigned floatBits = disable ? 0u : 0x3F800000u;  // 1.0f or 0.0f, selected by the toggle (src: GUESS (low))
        float fadeValue = *(float*)&floatBits;  // src: GUESS (medium)
        char* entryListHead = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
        hkaRagdollInstance* entryList = (hkaRagdollInstance*)(entryListHead ? (char*)hkbRagdollDriver_getRagdoll(entryListHead) : 0);  // src: GUESS (medium)
        int loopIndex = 0;  // src: GUESS (medium)
        if (entryList->rigidBodies.size > 0) {
            unsigned long long offset = 0;  // src: GUESS (medium)
            do {
                u64 buf;
                void** entryPtr = (void**)hkpWorldObject_GetProperty_47d80(&buf, *(char**)((char*)entryList->rigidBodies.data + offset), 2);  // src: GUESS (medium)
                char* entry = (char*)(*entryPtr);  // src: GUESS (medium)
                if (entry) {
                    Struct_140bd4700_cur* cur = (Struct_140bd4700_cur*)((NiObject*)entry)->GetRTTI();  // src: GUESS (low)
                    bool found = false;
                    if (cur) {
                        for (;;) {
                            if ((char*)cur == fBS2HkScaleSC) {
                                found = true;
                                break;
                            }
                            cur = cur->next;
                            if (!cur) break;
                        }
                    }
                    bhkNiCollisionObject* match = (bhkNiCollisionObject*)(found ? entry : 0);  // src: GUESS (medium)
                    if (match) {
                        unsigned short flags = *(unsigned short*)&match->flags;  // src: GUESS (medium)
                        unsigned short newFlags = disable ? (unsigned short)(flags & 0xFF7F) : (unsigned short)(flags | 0x80);  // src: GUESS (medium)
                        *(unsigned short*)&match->flags = newFlags;
                        bhkBlendCollisionObject* obj = ((NiObject*)match)->AsBhkBlendCollisionObject();  // src: GUESS (low)
                        if (obj) {
                            obj->velGain = fadeValue;
                            obj->heirGain = fadeValue;
                        }
                    }
                }
                ++loopIndex;
                offset += 8;
            } while (loopIndex < entryList->rigidBodies.size);
        }
    }
}

// sub_140bd4870  name: BShkbAnimationGraph::EaseInConstraintsImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of BSIRagdollDriver; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
// Reconstruct sub_140bd4870 - Havok physics entities/constraints world registration and action setup
void BShkbAnimationGraph::EaseInConstraintsImpl(float dt /* src: GUESS (low) */) {
    SKD_FN(140bd4870);
    char* driverPtr = (char*)this->characterInstance.unk30;
    Struct_140bd4870_v3* ragdoll = (Struct_140bd4870_v3*)(driverPtr ? (char*)hkbRagdollDriver_getRagdoll(driverPtr) : nullptr);  // src: GUESS (confidence: high)

    bhkWorld* world = this->physicsWorld;  // src: GUESS (high)
    ahkpWorld* havokWorld = (ahkpWorld*)(world ? (char*)world->GetWorld2() : nullptr);  // src: GUESS (medium)

    if (!ragdoll || !havokWorld)
        return;

    Struct_140bd36a0_cur0* firstBody = (Struct_140bd36a0_cur0*)*(char**)ragdoll->bodyCursor;
    if (!firstBody || !firstBody->unk10)
        return;

    WorldLockGuard lock((char*)this);

    int count = ragdoll->bodyCount;
    LocalArray arr(count);

    s64 bodyCount = count;
    if (count > 0) {
        intptr_t bodyIndex = 0;
        int cap = arr.capAndFlags;
        while (true) {
            char* item = ((char**)ragdoll->bodyCursor)[bodyIndex];
            if (arr.size == (cap & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 8);
            }
            arr.data[arr.size++] = item;

            Struct_140bd36a0_cur0* elem = (Struct_140bd36a0_cur0*)arr.data[bodyIndex];
            char* owner = (char*)elem->unk10;
            if (((char*)havokWorld) != owner) {
                if (owner) {
                    unsigned char tmpOut[8];
                    hkpWorld_RemoveEntity(owner, tmpOut, (char*)elem);
                }
                havokWorld->addEntity((long long*)arr.data[bodyIndex], 1);
            }

            Opaque_140bd4870_raw58* raw58 = (Opaque_140bd4870_raw58*)Obj58::operator new(0x58);
            Opaque_140bd4870_obj58* obj58 = (Opaque_140bd4870_obj58*)hkpEasePenetrationAction_ctor((char*)raw58, arr.data[bodyIndex], dt);
            hkpWorld_addAction(havokWorld, (long long*)obj58);
            hkReferencedObject_RemoveReference((RefObj*)obj58);

            if (++bodyIndex >= bodyCount)
                break;
            cap = arr.capAndFlags;
        }
    }

    intptr_t numConstraints = ragdoll->numConstraints;
    if (numConstraints > 0) {
        for (intptr_t i = 0; i < numConstraints; ++i) {
            char** cList = (char**)ragdoll->cList;
            Struct_140bd36a0_cur0* cItem = (Struct_140bd36a0_cur0*)cList[i];
            if (!cItem->unk10) {
                hkpWorld_addConstraint(havokWorld, (char*)cItem);
                cList = (char**)ragdoll->cList;
            }
            Opaque_140bd4870_target* target = (Opaque_140bd4870_target*)((Struct_140bd4870_i*)cList[i])->targetBody;
            int idx1 = 0;
            s64 j = 0;
            intptr_t searchCount = ragdoll->bodyCount;
            intptr_t foundIdx = -1;
            if (searchCount > 0) {
                void** bodyCursor = (void**)ragdoll->bodyCursor;
                while (*bodyCursor != target) {
                    ++idx1;
                    ++j;
                    ++bodyCursor;
                    if (j >= searchCount)
                        goto not_found;
                }
                if (idx1 != -1) {
                    intptr_t indexCount = ragdoll->indexCount;
                    if (indexCount > 0) {
                        foundIdx = 0;
                        int* indexCursor = (int*)ragdoll->indexCursor;
                        while (*indexCursor != idx1) {
                            ++foundIdx;
                            ++indexCursor;
                            if (foundIdx >= indexCount) {
                                foundIdx = -1;
                                break;
                            }
                        }
                    }
                }
            }
        not_found:
            unsigned char flagOut[8];
            if (!*(unsigned char*)hkpConstraintInstance_isEnabled(cList[i], flagOut) &&
                foundIdx != -1 &&
                ((Struct_140bd4870_x28_el*)(*(uintptr_t*)&((Struct_140bd4870_unk40*)ragdoll->unk40)->constraintStates))[foundIdx].isEnabled) {
                hkpConstraintInstance_setEnabled((hkpConstraintInstance*)((void**)ragdoll->cList)[i], true);
            }
        }
    }

    Opaque_140bd4870_raw70* raw70 = (Opaque_140bd4870_raw70*)Obj70::operator new(0x70);
    Opaque_140bd4870_obj70* obj70 = (Opaque_140bd4870_obj70*)hkpSafeEaseConstraintsAction_ctor(raw70, &arr, 0);
    hkpWorld_addAction(havokWorld, (long long*)obj70);
    sub_140c40e30((char*)obj70);
    hkpEaseConstraintsAction_restoreConstraints((char*)obj70, dt);
    hkReferencedObject_RemoveReference((RefObj*)obj70);
}

// sub_140bd4cb0  name: BShkbAnimationGraph::ToggleConstraints  // src: COMMONLIB (vtable slot 0xc: void ToggleConstraints(bool a_disable) override)
// sub_140bd4cb0: updates Ragdoll/Havok constraint data and synchronizes world lock state
void BShkbAnimationGraph::ToggleConstraints(bool disable /* src: COMMONLIB (vtable slot 0xc: ToggleConstraints(bool a_disable)) */) {
    SKD_FN(140bd4cb0);
    char* ragdollOwner = (char*)this->characterInstance.unk30;  // src: GUESS (low)
    if (!ragdollOwner) {
        return;
    }
    hkaRagdollInstance* ragdoll = (hkaRagdollInstance*)hkbRagdollDriver_getRagdoll(ragdollOwner);  // src: GUESS (medium)
    if (!ragdoll) {
        return;
    }
    BShkbHkxDB__ProjectDBData* projectDB = this->projectDBData;  // src: GUESS (medium)
    Struct_140bd4cb0_constraintData* constraintData = (Struct_140bd4cb0_constraintData*)projectDB->unconstrainedCharacterSetup;  // src: GUESS (low)
    if (!constraintData) {
        return;
    }
    char* constraintDataAlt = (char*)projectDB->constrainedCharacterSetup;  // src: GUESS (low)
    if (!constraintDataAlt) {
        return;
    }
    if (!disable) {
        constraintData = (Struct_140bd4cb0_constraintData*)constraintDataAlt;
    }
    if (constraintData) {
        hkReferencedObject_AddReference((char*)constraintData);
    }
    RefObj* prevConstraintData = (RefObj*)this->characterInstance.unk50;  // src: GUESS (medium)
    if (prevConstraintData) {
        hkReferencedObject_RemoveReference(prevConstraintData);
    }
    this->characterInstance.unk50 = constraintData;

    Struct_140bd36a0_cur0* constraintInfo = constraintData->ragdoll;  // src: GUESS (low)
    char* constraintLink = (char*)constraintInfo->unk10;  // src: GUESS (low)
    if (constraintLink) {
        hkReferencedObject_AddReference(constraintLink);
    }
    RefObj* prevSkeleton = (RefObj*)ragdoll->skeleton;  // src: GUESS (medium)
    if (prevSkeleton) {
        hkReferencedObject_RemoveReference(prevSkeleton);
    }
    hkaSkeleton* newSkeleton = (hkaSkeleton*)constraintInfo->unk10;  // src: GUESS (medium)
    ragdoll->skeleton = newSkeleton;
    if (!newSkeleton) {
        return;
    }

    LockGuard_140bd4cb0 guard;
    int i = 0;  // src: GUESS (medium)
    if (newSkeleton->bones.size > 0) {
        ptrdiff_t idxOffset = 0;  // src: GUESS (medium)
        int64_t entryOffset = 0;  // src: GUESS (medium)
        do {
            char* entries = (char*)newSkeleton->bones.data;  // src: GUESS (medium)
            if (*(char*)&((Struct_140bd4cb0_entries*)((char*)entries + entryOffset))->isLocked == 0) {
                char* boneMap = (char*)ragdoll->boneToRigidBodyMap.data;  // src: GUESS (medium)
                int64_t boneIndex = *(int*)(boneMap + idxOffset);  // src: GUESS (medium)
                if ((int)boneIndex - 1 >= 0) {
                    char* constraintArray = (char*)ragdoll->constraints.data;  // src: GUESS (medium)
                    Struct_140bd4cb0_constraintInstance* constraintInstance = (Struct_140bd4cb0_constraintInstance*)((char**)constraintArray)[boneIndex - 1];  // src: GUESS (medium)
                    if (constraintInstance) {
                        bhkConstraint* constraintHandle = (bhkConstraint*)constraintInstance->constraintWrapper;  // src: GUESS (medium)
                        if (constraintHandle) {
                            guard = LockGuard_140bd4cb0((char*)sub_140bdc7a0(ragdoll));
                            sub_141091af0(constraintHandle, disable);
                        }
                    }
                }
            }
            ++i;
            entryOffset += 0x10;
            idxOffset += 4;
        } while (i < newSkeleton->bones.size);
    }
}

// sub_140bd4f20  name: BShkbAnimationGraph::UpdateRagdollConstraintStateImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of BSIRagdollDriver; the LE vtable of the class has the same number of slots and this function there)
// Lock-guarded pass over the item table at self+0xF0: resolves and dispatches each entry.
void BShkbAnimationGraph::UpdateRagdollConstraintStateImpl() {
    SKD_FN(140bd4f20);
    char* itemTable = (char*)this->characterInstance.unk30;  // src: GUESS (medium)
    if (!itemTable) return;
    hkaRagdollInstance* ragdoll = (hkaRagdollInstance*)hkbRagdollDriver_getRagdoll(itemTable);  // src: GUESS (medium)
    if (!ragdoll) return;
    Struct_140bd4f20_rbList* rbList = (Struct_140bd4f20_rbList*)*(char**)&ragdoll->rigidBodies.data;  // src: GUESS (low)
    Struct_140bd36a0_cur0* rb = rbList->firstRigidBody;  // src: GUESS (low)
    if (!rb) return;
    char* guardObj = (char*)rb->unk10;  // src: GUESS (low)
    if (!guardObj) return;
    Guard guard(guardObj);  // src: GUESS (medium) holds the lock for the whole pass
    int i = 0;  // src: GUESS (high)
    long long offset = 0;  // src: GUESS (high)
    if (ragdoll->constraints.size > 0) {
        do {
            hkpConstraintInstance* entry = (hkpConstraintInstance*)*(char**)(offset + (char*)ragdoll->constraints.data);  // src: GUESS (medium)
            if (!entry->owner) {
                hkpWorld* owner = (hkpWorld*)sub_140bdc7a0(ragdoll);  // src: GUESS (low)
                hkpWorld_addConstraint(owner, (char*)entry);
            }
            hkpEntity* key = entry->entities[0];  // src: GUESS (low)
            if ((unsigned char)(key->motion.type - 4) > 1u ||
                (unsigned char)(*(unsigned char*)((char*)entry->entities[1] + 0x160) - 4) > 1u) {
                long long idx = hkaRagdollInstance_FindBoneIndexForRigidBody(ragdoll, key);  // src: GUESS (medium) retail 0x140bd4fe2: rdx = entry+0x28
                unsigned char flag17;  // src: GUESS (low)
                if (*(unsigned char*)hkpConstraintInstance_isEnabled(entry, &flag17) ||
                    (int)idx == -1 ||
                    !*(unsigned char*)(*(char**)((char*)ragdoll->skeleton + 0x28) + 0x10 * idx + 8)) {
                    goto next;
                }
                hkpConstraintInstance_setEnabled(entry, true);
                goto next;
            }
            {
                unsigned char flag16;  // src: GUESS (low)
                if (*(unsigned char*)hkpConstraintInstance_isEnabled(entry, &flag16)) {
                    hkpConstraintInstance_setEnabled(entry, false);
                }
            }
        next:
            ++i;
            offset += 8;
        } while (i < ragdoll->constraints.size);
    }
}

// sub_140bd5520  name: BShkbAnimationGraph::GetVariableValue  // src: GUESS (confidence: medium) (hashes key via CRC32, probes project DB hash table, copies 16-byte graph variable value to out)
char BShkbAnimationGraph::GetVariableValue(unsigned long long* keyPtr /* src: GUESS (high) */, void* outValue__p) {
    SKD_FN(140bd5520);
    __m128i* outValue /* src: GUESS (high) */ = (__m128i*)outValue__p;
    unsigned keyHash;  // src: GUESS (medium)
    BShkbGraphVariableValueTable* graphData = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (medium)
    if (!graphData)
        return 0;
    ShkbGraphVariableStore* projectDB = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *keyPtr);
    char* bucketTable = (char*)projectDB->valueArray;  // src: GUESS (low)
    if (!bucketTable)
        return 0;
    unsigned long long bucketIndex = (unsigned long long)(projectDB->entryCount - 1) & (unsigned long long)keyHash;  // src: GUESS (low)
    Struct_140bca620_entry* bucketEntry = (Struct_140bca620_entry*)&((Struct_140bd5520_bucketTable_el*)bucketTable)[(bucketIndex * 3)];  // src: GUESS (medium)
    if (!bucketEntry->next)
        return 0;
    unsigned long long keyValue = *keyPtr;  // src: GUESS (medium)
    while (bucketEntry->key != keyValue) {
        bucketEntry = (Struct_140bca620_entry*)bucketEntry->next;
        if ((char*)bucketEntry == (char*)projectDB->entries)
            return 0;
    }
    int valueIndex = bucketEntry->variableIndex;  // src: GUESS (low)
    char* indexTable = (char*)graphData->data;  // src: GUESS (low)
    int valueSlot = ((int*)indexTable)[(long long)valueIndex];  // src: GUESS (low)
    char* valueTable = (char*)graphData->quadValues;  // src: GUESS (low)
    __m128i value = _mm_loadu_si128(&((__m128i*)valueTable)[(long long)valueSlot]);  // src: GUESS (low)
    _mm_storeu_si128(outValue, value);
    return 1;
}

// sub_140bd55e0  name: BShkbAnimationGraph::FindVariableValue  // src: GUESS (confidence: medium) (hashes a 64-bit key into project DB buckets, walks the chain, copies a 16-byte value record out)
char BShkbAnimationGraph::FindVariableValue(unsigned long long* key /* src: GUESS (medium) */, void* outRecord /* src: GUESS (medium) */, void* a4 /* src: GUESS (low) */) {
    SKD_FN(140bd55e0);
    BShkbGraphVariableValueTable* graphCache = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (low)
    if (!graphCache)
        return 0;
    ShkbGraphVariableStore* dbData = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)dbData->valueArray;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // 0x18-byte bucket entries; index is hash masked by (count - 1)
    Struct_140bca620_entry* entry = &((Struct_140bca620_entry*)buckets)[(unsigned long long)(hash & (unsigned)((int)dbData->entryCount - 1))];  // src: GUESS (medium)
    if (!entry->next)
        return 0;
    while (entry->key != *key) {
        entry = (Struct_140bca620_entry*)entry->next;
        if ((char*)entry == (char*)dbData->entries)
            return 0;
    }
    _mm_storeu_ps((float*)outRecord, _mm_loadu_ps((const float*)&((Struct_140bd55e0_unk20_el*)graphCache->quadValues)[((int*)graphCache->data)[entry->variableIndex]]));
    return 1;
}

// sub_140bd6920  name: BShkbAnimationGraph::LookupAndStoreValue  // src: GUESS (confidence: low) (hash lookup then 16-byte store)
char BShkbAnimationGraph::LookupAndStoreValue(unsigned long long* key /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    SKD_FN(140bd6920);
    BShkbGraphVariableValueTable* behaviorData = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (medium)
    if (!behaviorData)
        return 0;
    ShkbGraphVariableStore* projectDB = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned hashOut;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    char* bucketArray = (char*)projectDB->valueArray;  // src: GUESS (medium)
    if (!bucketArray)
        return 0;
    Struct_140bca620_entry* entry = &((Struct_140bca620_entry*)bucketArray)[(hashOut & (unsigned long long)(unsigned)((int)projectDB->entryCount - 1))];  // src: GUESS (medium)
    if (!entry->next)
        return 0;
    while (entry->key != *key) {
        entry = (Struct_140bca620_entry*)entry->next;
        if ((char*)entry == (char*)projectDB->entries)
            return 0;
    }
    __m128i val = _mm_loadu_si128((__m128i*)value);  // src: GUESS (medium)
    int slotIndex = ((int*)behaviorData->data)[entry->variableIndex];  // src: GUESS (medium)
    _mm_storeu_si128((__m128i*)((Struct_140bd6920_unk20_el*)behaviorData->quadValues)[slotIndex].quad, val);
    return 1;
}

// sub_140bd69e0  name: BShkbAnimationGraph::SetVariableInt  // src: GUESS (confidence: medium) (resolves a 64-bit key via projectDB hash table, then writes an int into the graph's variable value s)
// sub_140bd69e0: resolve key *a2 through two hash tables, store *a3 into the indexed slot, return success flag
char BShkbAnimationGraph::SetVariableInt(unsigned long long* key /* src: GUESS (medium) */, int* valuePtr /* src: GUESS (medium) */, void* extraArg /* src: GUESS (low) */) {
    SKD_FN(140bd69e0);
    int value = *valuePtr;  // src: GUESS (medium)
    BShkbGraphVariableValueTable* hashTable = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (medium)
    if (!hashTable)
        return 0;
    ShkbGraphVariableStore* db = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* entries = (char*)db->valueArray;  // src: GUESS (medium)
    if (!entries)
        return 0;
    unsigned long long idx = (unsigned long long)(unsigned)((int)db->entryCount - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_140bca620_entry* node = &((Struct_140bca620_entry*)entries)[idx];  // src: GUESS (medium)
    if (!node->next)
        return 0;
    while (node->key != *key) {
        node = (Struct_140bca620_entry*)node->next;
        if ((char*)node == (char*)db->entries)
            return 0;
    }
    int slotIndex = node->variableIndex;  // src: GUESS (medium)
    if (slotIndex < 0 || slotIndex >= hashTable->count)
        return 0;
    ((int*)hashTable->data)[slotIndex] = value;
    return 1;
}

// sub_140bd9970  name: BShkbAnimationGraph::~BShkbAnimationGraph  // src: COMMONLIB (vtable slot 0x0: ~BShkbAnimationGraph() override)
// sub_140bd9970: flag-driven release/dispatch on object a1 (calls via mm singleton at DAT_14369a810)
BShkbAnimationGraph* BShkbAnimationGraph::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140bd9970);
    try {
        this->Destruct();
        if ((deleteFlags & 1) == 0)
            return this;
        if ((deleteFlags & 4) != 0) {
            crt_global_delete(this, 0x250);
            return this;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(this, true);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140bd0690  name: BShkbAnimationGraph::SaveImpl  // src: FO4_PDB (?SaveImpl@BShkbAnimationGraph@@AEBA_NAEAVIAnimationStreamWrite@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd0690: serializes animation graph / behavior state and variable tables to a stream visitor
// fkmwfix: in the last (e[11]) loop the 3rd visitor call used vtable slot `+0xc + off` (a garbage slot that
// moves with the element index) instead of retail `call [r8+0x48]` on elem+0xc.
// flags: /MD
char BShkbAnimationGraph::SaveImpl(AnimationStreamSaveGame* stream /* src: GUESS (medium) */, uint8_t includeTiming /* src: GUESS (medium) */) {
    SKD_FN(140bd0690);
    int stateBits = 0;
    uint64_t tmp200 = 0;
    uint64_t tmp208;
    uint64_t tmp218;

    Container cont;
    sub_140c3d8c0((char*)&((BShkbAnimationGraph*)((uint64_t*)this))->characterInstance, includeTiming, (char*)&cont);

    uint32_t count0 = cont.e[0].size;
    *(uint32_t*)&tmp208 = count0;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[0].size; ++i) {
        uint64_t off = (uint64_t)i << 5;
        tmp208 = *(uint64_t*)(cont.e[0].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_9)(stream, cont.e[0].data + 0x10 + off);
        tmp208 = *(uint64_t*)&((Struct_140bd0690_off*)((char*)off + cont.e[0].data))->unk08;
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, cont.e[0].data + 0x14 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, cont.e[0].data + 0x18 + off);
    }

    *(uint32_t*)&tmp208 = cont.e[1].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[1].size; ++i) {
        uint64_t off = (uint64_t)i << 4;
        tmp208 = *(uint64_t*)(cont.e[1].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[1].data + 8 + off);
    }

    *(uint32_t*)&tmp208 = cont.e[2].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[2].size; ++i) {
        uint64_t off = (uint64_t)i << 4;
        tmp208 = *(uint64_t*)(cont.e[2].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[2].data + 8 + off);
    }

    hkbBehaviorGraph* graph = this->behaviorGraph;
    if (graph) {
        hkbBehaviorGraphData* graphData = graph->data;
        if (graphData && graphData->variableInitialValues && graph->variableValueSet.unk00) {
            void* pair[2] = {(void*)graph, ((void*)stream)};
            SaveGraphVariables((char*)&this->projectDBData->variableIndexMap[0], pair);
        }
    }

    tmp208 = g_strNoMoreVariables;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);

    *(uint32_t*)&tmp208 = cont.e[3].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[3].size; ++i) {
        uint64_t off = (uint64_t)i << 4;
        tmp208 = *(uint64_t*)(cont.e[3].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_6)(stream, cont.e[3].data + 8 + off);
    }

    *(uint32_t*)&tmp208 = cont.e[4].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[4].size; ++i) {
        uint64_t off = (uint64_t)i * 0x28;
        tmp208 = *(uint64_t*)(cont.e[4].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        tmp208 = *(uint64_t*)&((Struct_140bd0690_off_b*)((char*)off + cont.e[4].data))->unk08;
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        tmp208 = *(uint64_t*)&((Struct_140bd0690_off_b*)((char*)off + cont.e[4].data))->unk10;
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[4].data + 0x1c + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_9)(stream, cont.e[4].data + 0x18 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_7)(stream, cont.e[4].data + 0x20 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_7)(stream, cont.e[4].data + 0x24 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_8)(stream, cont.e[4].data + 0x22 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_6)(stream, cont.e[4].data + 0x26 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_6)(stream, cont.e[4].data + 0x27 + off);
    }

    *(uint32_t*)&tmp208 = cont.e[5].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[5].size; ++i) {
        uint64_t off = (uint64_t)i << 4;
        tmp208 = *(uint64_t*)(cont.e[5].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[5].data + 8 + off);
    }

    *(uint32_t*)&tmp208 = cont.e[6].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[6].size; ++i) {
        uint64_t off = (uint64_t)i << 4;
        tmp208 = *(uint64_t*)(cont.e[6].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[6].data + 8 + off);
    }

    *(uint32_t*)&tmp208 = cont.e[7].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[7].size; ++i) {
        uint64_t off = (uint64_t)i * 0x48;
        uint64_t base = cont.e[7].data;
        uint64_t tmp30 = *(uint64_t*)(base + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp30);
        *(uint32_t*)&tmp208 = *(uint32_t*)&((Struct_140bd0690_off_c*)((char*)off + cont.e[7].data))->unk20;
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
        *(uint32_t*)&tmp218 = *(uint32_t*)&((Struct_140bd0690_off_c*)((char*)off + cont.e[7].data))->unk40;
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp218);

        for (uint32_t j = 0; j < *(uint32_t*)&((Struct_140bd0690_off_c*)((char*)off + cont.e[7].data))->unk20; ++j) {
            __m128i v;
            const __m128i* src = (const __m128i*)(*(uint64_t*)&((Struct_140bd0690_off_c*)((char*)off + cont.e[7].data))->unk10 + ((uint64_t)j << 4));
            if (src) {
                v = _mm_loadu_si128(src);
            } else {
                v = _mm_setzero_si128();
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            ((void (*)(void*, __m128i*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_3)(stream, &v);
        }

        for (uint32_t j = 0; j < *(uint32_t*)&((Struct_140bd0690_off_c*)((char*)off + cont.e[7].data))->unk40; ++j) {
            __m128i v;
            const __m128i* src = (const __m128i*)(*(uint64_t*)&((Struct_140bd0690_off_c*)((char*)off + cont.e[7].data))->unk30 + ((uint64_t)j << 4));
            if (src) {
                v = _mm_loadu_si128(src);
            } else {
                v = _mm_setzero_si128();
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            ((void (*)(void*, __m128i*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_3)(stream, &v);
        }
    }

    *(uint32_t*)&tmp208 = cont.e[8].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[8].size; ++i) {
        uint64_t off = (uint64_t)i << 4;
        tmp208 = *(uint64_t*)(cont.e[8].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_6)(stream, cont.e[8].data + 8 + off);
    }

    *(uint32_t*)&tmp208 = cont.e[9].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[9].size; ++i) {
        uint64_t off = (uint64_t)i << 6;
        tmp208 = *(uint64_t*)(cont.e[9].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);
        Block48 blk;
        const Block48* src = (const Block48*)(cont.e[9].data + 8 + off);
        if (src) {
            blk = *src;
        } else {
            memset(&blk, 0, sizeof(blk));
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        ((void (*)(void*, Block48*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl)(stream, &blk);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[9].data + 0x38 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[9].data + 0x3c + off);
    }

    *(uint32_t*)&tmp208 = cont.e[10].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp208);
    for (uint32_t i = 0; i < cont.e[10].size; ++i) {
        uint64_t off = (uint64_t)i * 0xA0;
        tmp208 = *(uint64_t*)(cont.e[10].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp208);

        Block48 blk;
        const Block48* src1 = (const Block48*)(cont.e[10].data + 8 + off);
        if (src1) {
            blk = *src1;
        } else {
            memset(&blk, 0, sizeof(blk));
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        ((void (*)(void*, Block48*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl)(stream, &blk);

        const Block48* src2 = (const Block48*)(cont.e[10].data + 0x38 + off);
        if (src2) {
            blk = *src2;
        } else {
            memset(&blk, 0, sizeof(blk));
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        ((void (*)(void*, Block48*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl)(stream, &blk);

        const Block48* src3 = (const Block48*)(cont.e[10].data + 0x68 + off);
        if (src3) {
            blk = *src3;
        } else {
            memset(&blk, 0, sizeof(blk));
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        ((void (*)(void*, Block48*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl)(stream, &blk);

        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[10].data + 0x98 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_6)(stream, cont.e[10].data + 0x9c + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_6)(stream, cont.e[10].data + 0x9d + off);
    }

    Struct_140bd0690_p28* eventSource = (Struct_140bd0690_p28*)((*(unsigned long long*)&this->characterInstance.unk80));
    ScrapPairArray scrapArr;
    {
        IAllocatorFunctor func;
        func.vtbl = vtbl_1417efb40;
        func.alloc = &scrapArr.allocator;
        BSTArrayBase_InitialReserve(&scrapArr.size, (void***)&func, 0x10, 0x10);
        func.vtbl = vtbl_1417e1408;
    }

    if (eventSource && eventSource->unk14 && this->projectDBData) {
        QueueBuf q;
        q.data = 0;
        q.cap = 0;
        q.head = 0;
        q.tail = 0;
        q.count = 0;
        q.mapPtr = 0;
        q.flag = 0;
        hkbEventQueue_enqueueAll((char*)&q, (char*)eventSource, 0);

        BShkbHkxDB__ProjectDBData* projectData = this->projectDBData;
        void* eventKey = 0;
        void* eventText = 0;
        BSFixedString_ctor_b1040(&eventKey, (void* const*)InputEvent_QUserEvent_7eed0());
        BSFixedString_ctor_b1040(&eventText, (void* const*)InputEvent_QUserEvent_7eed0());

        if (q.count) {
            uint32_t h = q.head;
            do {
                struct {
                    int32_t id;
                    int32_t pad;
                    uint64_t ptr;
                } item;
                *(__m128i*)&item = _mm_loadu_si128((const __m128i*)&((Struct_140bd0690_data_el*)q.data)[(int32_t)h]);
                ++h;
                if (h == q.cap)
                    h = 0;
                q.head = h;
                --q.count;

                int32_t mappedId;
                if (q.mapPtr) {
                    if (q.flag) {
                        mappedId = item.id;
                        if (mappedId < 0)
                            goto skip_item;
                        mappedId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const HashTable*)(q.mapPtr + 0x20), (int64_t)(mappedId + 1), ~0ULL);
                        h = q.head;
                    } else {
                        mappedId = item.id;
                        if (mappedId < 0)
                            goto skip_item;
                        mappedId = ((int32_t*)(((Struct_140bd0690_mapPtr*)q.mapPtr)->mappedIds))[mappedId];
                    }
                } else {
                    mappedId = item.id;
                }

                if (mappedId > 0 && (uint32_t)mappedId < projectData->eventNames.size) {
                    BSFixedString_assign_b11e0((char**)&eventKey, &((char**)projectData->eventNames.data)[(uint32_t)mappedId]);

                    u64 handleTmp1;
                    unsigned long long* hPtr;
                    if (item.ptr) {
                        hPtr = (unsigned long long*)hkStringPtr_ctor_a7740(&handleTmp1, (unsigned long long*)(item.ptr + 0x10), h);
                        stateBits |= 1;
                    } else {
                        hPtr = hkStringPtr_ctor_a76e0(&tmp218, (unsigned long long)str_Empty_19, h);
                        stateBits |= 2;
                    }
                    *(int*)&tmp200 = stateBits;

                    const char* rawStr = (const char*)(*hPtr & ~1ULL);
                    BSFixedString_ctor_b0f90((char**)&tmp208, rawStr);
                    if (!rawStr) {
                        BSFixedString_assign_b11e0((char**)&tmp208, (char**)InputEvent_QUserEvent_7eed0());
                    }
                    BSFixedString_assign_b11e0((char**)&eventText, (char**)&tmp208);
                    ((void (*)(char** str))BSFixedString_Release)((char**)&tmp208);

                    if (stateBits & 2) {
                        stateBits &= ~2;
                        *(int*)&tmp200 = stateBits;
                        hkStringPtr_dtor(&tmp218, 0, 0);
                    }
                    if (stateBits & 1) {
                        stateBits &= ~1;
                        *(int*)&tmp200 = stateBits;
                        hkStringPtr_dtor(&handleTmp1, 0, 0);
                    }

                    IAllocatorFunctor func2;
                    func2.vtbl = vtbl_1417efb40;
                    func2.alloc = &scrapArr.allocator;
                    unsigned idx = BSTArrayBase_AddUninitialized(&scrapArr.size, &func2, scrapArr.capacity, 0x10);
                    func2.vtbl = vtbl_1417e1408;

                    if (idx != 0xFFFFFFFF) {
                        void** slot = (void**)(scrapArr.data + ((uint64_t)idx << 4));
                        BSFixedString_ctor_b1040(slot, &eventKey);
                        BSFixedString_ctor_b1040(slot + 1, &eventText);
                    }
                    h = q.head;
                }
            skip_item:;
            } while (q.count);
        }

        ((void (*)(char** str))BSFixedString_Release)((char**)&eventText);
        ((void (*)(char** str))BSFixedString_Release)((char**)&eventKey);

        q.mapPtr = 0;
        q.flag = 0;
        if (q.cap) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            uint64_t scrapHeap = (uint64_t)tls->heap;
            ((void (*)(unsigned long long, unsigned long long, unsigned int))(*(const hkMemoryAllocator_vtbl**)scrapHeap)->blockFree)(scrapHeap, q.data, q.cap * 0x18);
        }
    }

    *(uint32_t*)&tmp200 = scrapArr.size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp200);
    for (uint32_t i = 0; i < scrapArr.size; ++i) {
        uint64_t off = (uint64_t)i << 4;
        tmp200 = *(uint64_t*)(scrapArr.data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp200);
        tmp200 = *(uint64_t*)&((Struct_140bd0690_off_d*)((char*)off + scrapArr.data))->unk08;
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp200);
    }

    *(uint32_t*)&tmp200 = cont.e[11].size;
    ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_A)(stream, &tmp200);
    for (uint32_t i = 0; i < cont.e[11].size; ++i) {
        uint64_t off = (uint64_t)i << 5;
        tmp200 = *(uint64_t*)(cont.e[11].data + off);
        ((void (*)(void*, uint64_t*))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_B)(stream, &tmp200);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_7)(stream, cont.e[11].data + 0x18 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_9)(stream, cont.e[11].data + 0xc + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_9)(stream, cont.e[11].data + 8 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[11].data + 0x14 + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_6)(stream, cont.e[11].data + 0x1a + off);
        ((void (*)(void*, uint64_t))(*(AnimationStreamSaveGame_vtbl**)(stream))->WriteImpl_5)(stream, cont.e[11].data + 0x10 + off);
    }

    return 1;
}

// sub_140bd2f20  name: BShkbAnimationGraph::DeactivateImpl  // src: FO4_PDB (?DeactivateImpl@BShkbAnimationGraph@@AEAA_NPEAV?$BSScrapArray@U?$BSTTuple@VBSFixedString@@V1@@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.2)
// sub_140bd2f20: sets TLS tag 0x3a, runs sub_140bcd150 + vcall-chain + sub_140acae30 + vfunc+0x38 when a1+0x208 is set, restores tag, returns 1.
char BShkbAnimationGraph::DeactivateImpl() {
    SKD_FN(140bd2f20);
    Struct_140bcd150* self /* src: GUESS (medium) */ = (Struct_140bcd150*)this;
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagGuard tagRestore(tagSlot);  // restores the TLS tag on return (src: GUESS (low))
    if (self->unk208) {
        BShkbAnimationGraph_ResetRagdollState((BShkbAnimationGraph*)self);
        char* linked = (char*)self->unk238;  // src: GUESS (low)
        Opaque_140bd2f20_ctx* ctx;  // src: GUESS (low)
        if (linked)
            ctx = (Opaque_140bd2f20_ctx*)(*(char* (**)(char*))(*(char**)linked + 0x140))(linked);
        else
            ctx = 0;
        char buf[80];  // src: GUESS (low)
        ((char* (*)(void* a, void* b, void* c, void* d, unsigned long long e))hkbContext_ctor)(buf, &self->unkC0[0], ctx, 0, 0);
        char* target = (char*)self->unk208;  // src: GUESS (medium)
        (*(void (**)(char*, char*))(*(char**)target + 0x38))(target, buf);
    }
    return 1;
}

// sub_140bd3b40  name: BShkbAnimationGraph::SetWorld  // src: COMMONLIB (vtable slot 0x4)
void BShkbAnimationGraph::SetWorld_140bd3b40(unsigned long long b) {
    SKD_FN(140bd3b40);
    *(unsigned long long*)&this->physicsWorld = b;
}

// sub_140bd3fe0  name: BShkbAnimationGraph::SetMotionType  // src: COMMONLIB (vtable slot 0x8: void SetMotionType(hkpMotion::MotionType a_motionType) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140bd3fe0: Havok rigid body / character proxy activation and velocity update over world entities
void BShkbAnimationGraph::SetMotionType_140bd3fe0(int motionKind /* src: GUESS (medium) */) {
    SKD_FN(140bd3fe0);
    BShkbAnimationGraph* const self_ = this;
    char* ragdollDriver = ((char*)this->characterInstance.unk30);
    if (!ragdollDriver || !hkbRagdollDriver_getRagdoll(ragdollDriver))
        return;

    WorldLock mainLock;
    LocalArray_140bd3fe0 arr;

    CollectHavokRefObjectsRecursive_53330((NiAVObject*)self_->rootNode, (char*)&arr);

    char* driverPtr = ((char*)this->characterInstance.unk30);
    Struct_140bd3fe0_listObj* listObj = (Struct_140bd3fe0_listObj*)(driverPtr ? (char*)hkbRagdollDriver_getRagdoll(driverPtr) : nullptr);

    for (int i = 0; i < arr.size; ++i) {
        int listCount = listObj->listCount;
        int foundIdx = 0;
        ptrdiff_t j = 0;
        if (listCount <= 0) {
            foundIdx = -1;
        } else {
            char* target = arr.data[i];
            char** listData = (char**)listObj->listData;
            while (*listData != target) {
                ++foundIdx;
                ++j;
                ++listData;
                if (j >= listCount) {
                    foundIdx = -1;
                    break;
                }
            }
        }

        if (foundIdx == -1) {
            {
                WorldLock tempLock(*(char**)(arr.data[i] + 0x10));
                mainLock.assignFrom(tempLock);
                tempLock.clearAfterAssign();
            }

            u64 propOut = 0;
            char* prop = (char*)*hkpWorldObject_GetProperty_47d80(&propOut, arr.data[i], 2);
            Struct_140bd3fe0_matchedObj* matchedObj = nullptr;
            if (prop) {
                Struct_140bd3fe0_typeInfo* typeInfo = (Struct_140bd3fe0_typeInfo*)(*(char*(__fastcall**)(char*))(*(char**)prop + 0x10))(prop);
                bool isMatch = false;
                while (typeInfo) {
                    if ((char*)typeInfo == fBS2HkScaleSC) {
                        isMatch = true;
                        break;
                    }
                    typeInfo = (Struct_140bd3fe0_typeInfo*)typeInfo->next;
                }
                if (isMatch)
                    matchedObj = (Struct_140bd3fe0_matchedObj*)prop;
            }

            if (matchedObj) {
                int flagVal = *(unsigned char*)(arr.data[i] + 0x160);
                bool ok = IsDynamicMotionType(&flagVal) && IsDynamicMotionType(&motionKind);
                (*(void(__fastcall**)(char*, int, __int64, __int64))(*(char**)matchedObj + 0x170))(
                    (char*)matchedObj, motionKind, 0, 0);
                if (!ok)
                    matchedObj->flags |= 0x40;
                (*(void(__fastcall**)(char*))(*(char**)matchedObj + 0x158))((char*)matchedObj);

                {
                    WorldLock tempLock2(*(char**)(arr.data[i] + 0x10));
                    mainLock.assignFrom(tempLock2);
                    tempLock2.clearAfterAssign();
                }
            } else {
                hkpRigidBody_setMotionType(arr.data[i], motionKind, 1, 0);
            }

            if (motionKind == 1) {
                int flagVal2 = *(unsigned char*)(arr.data[i] + 0x160);
                if (IsDynamicMotionType(&flagVal2)) {
                    Struct_140bd3fe0_ent* ent = (Struct_140bd3fe0_ent*)arr.data[i];
                    __m128 v = _mm_loadu_ps(&ent->linearVelocity);
                    __m128 v2 = _mm_mul_ps(v, v);
                    __m128 y = _mm_shuffle_ps(v2, v2, 0x55);
                    __m128 xy = _mm_add_ss(y, v2);
                    __m128 z = _mm_shuffle_ps(v2, v2, 0xAA);
                    __m128 lenSq = _mm_add_ss(z, xy);
                    if (_mm_comilt_ss(lenSq, _mm_load_ss(&g_BShkbAnimationGraph_SetMotionType_float))) {
                        __m128 newVel = _mm_add_ps(v, g_BShkbAnimationGraph_SetMotionType_vector);
                        ((void (*)(hkpRigidBody_140bd3fe0* self))hkpEntity_Activate)((hkpRigidBody_140bd3fe0*)ent);
                        char* motion = (char*)&ent->motion;
                        (*(void(__fastcall**)(char*, __m128*))(*(char**)motion + 0x80))(motion, &newVel);
                    }
                }
            }
        }
    }
}
