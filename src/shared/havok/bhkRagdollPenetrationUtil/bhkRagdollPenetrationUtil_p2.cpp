// bhkRagdollPenetrationUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollPenetrationUtil.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkRagdollPenetrationUtil.cpp.
#include "types/ahkpWorld.h"
#include "types/hkpMotion.h"
#include "types/bhkRigidBody.h"
#include "types/hkLifoAllocator.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkSerializable.h"
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/hkpBroadPhase.h"
#include "types/MemoryManager.h"
#include "types/BSFadeNode.h"
#include "field_vcall_dyn_cast.h"
#include <emmintrin.h>
#include <stddef.h>
#include "types/bhkWorldObject.h"
#include "types/HavokCollidableRecord.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "types/hkpConstraintData.h"
#include "types/_nested.h"
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"
namespace {
// Struct_bhkRagdollPenetrationUtil_p2_system: the fields this code uses; src: SHAPE (class not known)
struct Struct_bhkRagdollPenetrationUtil_p2_system {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_14105f590_i_c: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14105f590_i_c {
    unsigned char _pad_0[0x8];
    char* ragdollInstance;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    char* penetrations;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_14105e8f0_unk10_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14105e8f0_unk10_b {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_14105e8f0_unk10_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14105e8f0_unk10_c {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_bhkRagdollPenetrationUtil_activeSystems_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_bhkRagdollPenetrationUtil_activeSystems_data {
    unsigned char _pad_0[0x430];
    long long unk430;  // 430
};
}

namespace {
// Struct_14105f590_i: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14105f590_i {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    void* unk18;                        // 18
};
}

namespace {
// Struct_14105f590_x8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14105f590_x8 {
    unsigned char _pad_0[0x10];
    char** unk10;  // 10
    unsigned char _pad_18[0x28];
    char* unk40;  // 40
};
}

namespace {
// Struct_14105f590_i_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14105f590_i_b {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];
    char* unk20;  // 20
};
}

namespace {
// Struct_14105f590_x20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14105f590_x20_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_14105f590_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14105f590_unk20_el {
    unsigned char _pad_0[0x20];
    unsigned char direction[0x10];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_141060470_byteOff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141060470_byteOff {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_141060470_elemOff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141060470_elemOff {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141060470_unk110: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141060470_unk110 {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14105e870_FreePoseArr_DAT_1420bce08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14105e870_FreePoseArr_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_14105e870_FreePoseArr_DAT_1420bce08) == 0x28, "Struct_14105e870_FreePoseArr_DAT_1420bce08 layout");
}

namespace {
// Struct_14105f590_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_inner {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14105f590_inner) == 0x28, "Struct_14105f590_inner layout");
}

namespace {
// Struct_14105f590_targets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_targets {
    short unk00;  // 00
    unsigned char _pad_2[0xE];
    float unk10;  // 10
};
static_assert(sizeof(Struct_14105f590_targets) == 0x14, "Struct_14105f590_targets layout");
}

namespace {
// Struct_14105e8f0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105e8f0_unk08 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_14105e8f0_unk08) == 0x1C, "Struct_14105e8f0_unk08 layout");
}

namespace {
// Struct_14105e8f0_lVar7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105e8f0_lVar7 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14105e8f0_lVar7) == 0x18, "Struct_14105e8f0_lVar7 layout");
}

namespace {
// Struct_14105e8f0_ph: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105e8f0_ph {
    unsigned char _pad_0[0x28];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_14105e8f0_ph) == 0x29, "Struct_14105e8f0_ph layout");
}

namespace {
// Struct_14105e8f0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105e8f0_unk10 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14105e8f0_unk10) == 0x18, "Struct_14105e8f0_unk10 layout");
}

namespace {
// Struct_14105f590_skel: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105f590_skel {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x2C];
    int floatCount;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105f590_skel) == 0x64, "Struct_14105f590_skel layout");
}

namespace {
// Struct_14105f590_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105f590_referencedObject {
    unsigned char _pad_0[0x430];
    char* ownerWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105f590_referencedObject) == 0x438, "Struct_14105f590_referencedObject layout");
}

namespace {
// Struct_14105f590_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105f590_unk40 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_14105f590_unk40) == 0x34, "Struct_14105f590_unk40 layout");
}

namespace {
// Struct_14105f590_rb_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105f590_rb_2 {
    unsigned char _pad_0[0x1C0];
    unsigned char centerOfMass[0x70];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x8];          // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105f590_rb_2) == 0x238, "Struct_14105f590_rb_2 layout");
}

namespace {
// Struct_14105f590_unk150: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105f590_unk150 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105f590_unk150) == 0xA8, "Struct_14105f590_unk150 layout");
}

namespace {
// Struct_14105e8f0_sh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e8f0_sh {
    unsigned char _pad_0[0x20];
    long long shape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x1C];
    unsigned char broadPhaseHandle[0x4];  // 44  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14105e8f0_sh) == 0x48, "Struct_14105e8f0_sh layout");
}

namespace {
// Struct_14105f590_curE: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_curE {
    unsigned char _pad_0[0x18];
    void* detector;                        // 18  src: GUESS (medium)
    unsigned char penetrations[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14105f590_curE) == 0x28, "Struct_14105f590_curE layout");
}

namespace {
// Struct_14105f590_inner20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_inner20 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105f590_inner20) == 0x30, "Struct_14105f590_inner20 layout");
}

namespace {
// Struct_141060470_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060470_refr {
    unsigned char _pad_0[0x430];
    char* cell;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_141060470_refr) == 0x438, "Struct_141060470_refr layout");
}

namespace {
// Struct_14105f590_flagArrPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_flagArrPtr {
    void* items;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14105f590_flagArrPtr) == 0x8, "Struct_14105f590_flagArrPtr layout");
}

// Opaque_14105e8f0_local_178: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105e8f0_local_178;

// Opaque_14105f590_w1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105f590_w1;

// Opaque_141060470_cell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141060470_cell;

namespace {
// Struct_14105e8f0_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e8f0_alloc {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14105e8f0_alloc) == 0x10, "Struct_14105e8f0_alloc layout");
}

namespace {
// Struct_14105e8f0_lVar7b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e8f0_lVar7b {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x28];
    long long cbOwner;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14105e8f0_lVar7b) == 0x48, "Struct_14105e8f0_lVar7b layout");
}

namespace {
// Struct_14105e8f0_plVar8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e8f0_plVar8 {
    long long sourceObject;                    // 00  src: GUESS (low)
    Struct_14105e8f0_unk08* ragdoll;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105e8f0_plVar8) == 0x10, "Struct_14105e8f0_plVar8 layout");
}

namespace {
// Struct_14105e8f0_shapeIt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e8f0_shapeIt {
    unsigned char _pad_0[0x88];
    long long broadPhase;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105e8f0_shapeIt) == 0x90, "Struct_14105e8f0_shapeIt layout");
}

namespace {
// Struct_14105f590_b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_b0 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14105f590_b0) == 0x18, "Struct_14105f590_b0 layout");
}

namespace {
// Struct_14105f590_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_body {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_14105f590_body) == 0x168, "Struct_14105f590_body layout");
}

namespace {
// Struct_14105f590_curE2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_curE2 {
    unsigned char _pad_0[0x20];
    void* penetrations;                        // 20  src: GUESS (low)
    int numTargets;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14105f590_curE2) == 0x30, "Struct_14105f590_curE2 layout");
}

namespace {
// Struct_14105f590_e4_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14105f590_e4::unk18; class not known)
struct Struct_14105f590_e4_unk18 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105f590_e4_unk18) == 0x38, "Struct_14105f590_e4_unk18 layout");
}

namespace {
// Struct_14105f590_e4_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14105f590_e4::unk08; class not known)
struct Struct_14105f590_e4_unk08 {
    unsigned char _pad_0[0x40];
    Struct_14105f590_unk40* unk40;  // 40
};
static_assert(sizeof(Struct_14105f590_e4_unk08) == 0x48, "Struct_14105f590_e4_unk08 layout");
}

namespace {
// Struct_14105f590_e4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_e4 {
    unsigned char _pad_0[0x8];
    Struct_14105f590_e4_unk08* ragdoll;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    Struct_14105f590_e4_unk18* detector;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char isPenetrating;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14105f590_e4) == 0x38, "Struct_14105f590_e4 layout");
}

namespace {
// Struct_14105f590_o3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_o3 {
    unsigned char _pad_0[0x28];
    unsigned char flags;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_14105f590_o3) == 0x30, "Struct_14105f590_o3 layout");
}

namespace {
// Struct_14105f590_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_rb {
    unsigned char _pad_0[0x18];
    void* wrapper;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x130];
    Struct_14105f590_unk150* motion;  // 150  src: GUESS (medium)
    unsigned char _pad_158[0xE8];
    unsigned char angularVelocity[0x8];  // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105f590_rb) == 0x248, "Struct_14105f590_rb layout");
}

namespace {
// Struct_14105f590_rd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105f590_rd {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_14105f590_rd) == 0x38, "Struct_14105f590_rd layout");
}

namespace {
// Struct_141060470_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060470_entry {
    unsigned char _pad_0[0x18];
    void* userData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141060470_entry) == 0x20, "Struct_141060470_entry layout");
}

namespace {
// Struct_141060470_group: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060470_group {
    unsigned char _pad_0[0x100];
    void* masterConstraints;                       // 100  src: GUESS (low)
    unsigned short masterCount;              // 108  src: GUESS (low)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_141060470_group) == 0x110, "Struct_141060470_group layout");
}

namespace {
// Struct_141060470_group2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060470_group2 {
    unsigned char _pad_0[0x110];
    void* slaveConstraints;                       // 110  src: GUESS (low)
    int slaveCount;                         // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_141060470_group2) == 0x120, "Struct_141060470_group2 layout");
}
extern "C" char DAT_141a7ebe8[];
extern "C" char DAT_141a7ebd0[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
// Struct_14105e8f0_rb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105e8f0_rb {
    unsigned char _pad_0[0x430];
    long long ownerWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105e8f0_rb) == 0x438, "Struct_14105e8f0_rb layout");
}
namespace {
// Struct_14105e8f0_lv1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105e8f0_lv1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_14105e8f0_lv1) == 0x20, "Struct_14105e8f0_lv1 layout");
}
namespace {
// Struct_14105e8f0_puVar18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105e8f0_puVar18 {
    long long unk00;                    // 00
    long long instanceRef;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14105e8f0_puVar18) == 0x38, "Struct_14105e8f0_puVar18 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char vtbl_1417efb40[], vtbl_1417e1408[];
extern "C" char PTR_vftable_1420bce08[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827460[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1420d1968, DAT_1420ccad4;
extern "C" long long _DAT_143337898, _DAT_1433378b0;
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void sub_141061340(BSFadeNode*, void*);
extern "C" long long hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void*, long long, int);  // 140aa3430
extern "C" unsigned long long sub_141061220(long long, void*);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" int hkaRagdollUtils_reorderForRagdoll(void*, void*);  // 1410c5b00
extern "C" long long hkaRagdollUtils_createRagdollInstanceFromSkeleton(long long, void*, void*);  // 1410c68d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkWorld_LockForRead(long long world);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(long long world);  // 14104fcc0
extern "C" void bhkWorldObject_ctor(long long*);  // 141047aa0
extern "C" void bhkAabbPhantom_Init(long long*, unsigned*);  // 1410838a0
extern "C" long long hkaDetectRagdollPenetration_ctor(void*, void*);  // 1410c5540
extern "C" void hkaDetectRagdollPenetration_ResetBoneStates(void* self);  // 1410c59f0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void hkReferencedObject_RemoveReference(long long);  // 140aa2770
extern "C" void bhkRagdollPenetrationUtil_ConstrainedSystem_dtor(long long);  // 1410616b0
extern "C" void MemoryManager_FreeBlock_0ba70(long long, unsigned long long);  // 14010ba70
extern "C" void BSTArray_AssignFromSpan(void*, long long);  // 141061060
extern "C" void bhkRagdollPenetrationUtil_ConstrainedSystem_ResetCollisionFilters(bhkRagdollPenetrationUtil* self);  // 141060370
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" char DAT_141867480[];
extern "C" char DAT_141867490[];
// __m128 empty-AABB max seed
namespace {
// phantom construction info handed to sub_1410838a0 (retail rbp+0x60..+0xb0, stores at +0x712..+0x749)
struct alignas(16) PhantomCinfo {
    unsigned filterInfo;  // +0x00
    unsigned pad04;
    long long q08;                      // +0x08 = 0
    unsigned char b10;                  // +0x10 = 2
    char pad11[7];
    long long arr;                      // +0x18 = 0
    unsigned arrSize;                   // +0x20 = 0
    unsigned arrCap;                    // +0x24 = 0x80000000
    long long pad28;
    __m128 aabbMin;                     // +0x30 (sub_140b4e380 reads a2+0x30)
    __m128 aabbMax;                     // +0x40
};
static_assert(sizeof(PhantomCinfo) == 0x50 && offsetof(PhantomCinfo, b10) == 0x10, "cinfo");
static_assert(offsetof(PhantomCinfo, arrCap) == 0x24 && offsetof(PhantomCinfo, aabbMin) == 0x30, "cinfo");
struct Scrap {
    long long ptr;
    int count;
    int cap;
    long long local;
    int elem;
    int pad;
};
static_assert(sizeof(Scrap) == 0x20, "hkLocalArray");
__forceinline long long scrapNew(int bytes) {
    void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
    long long cur = (long long)((hkLifoAllocator*)tls)->cur;
    if (((hkLifoAllocator*)tls)->slabSize < bytes || (unsigned long long)((hkLifoAllocator*)tls)->end < (unsigned long long)(cur + bytes))
        return hkLifoAllocator_allocateFromNewSlab(tls, bytes);
    *(long long*)&((hkLifoAllocator*)tls)->cur = cur + bytes;
    return cur;
}
__forceinline void scrapFree(int cap, long long ptr) {
    void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
    unsigned uVar14 = (unsigned)(cap * 8 + 0x7f) & 0xffffff80;
    if (((hkLifoAllocator*)tls)->slabSize < (int)uVar14 || (long long)((int)uVar14 + ptr) != (long long)((hkLifoAllocator*)tls)->cur || (long long)((hkLifoAllocator*)tls)->firstNonLifoEnd == ptr)
        hkLifoAllocator_slowBlockFree(tls, ptr, (uVar14 + 0xf) & 0xfffffff0);
    else
        *(long long*)&((hkLifoAllocator*)tls)->cur = ptr;
}
__forceinline void ptrRel(long long data, int cap) {
    if (cap >= 0) ((hkMemoryAllocator*)PTR_vftable_1420bce08)->bufFree((void*)data, (cap & 0x3fffffff) * 8);  // class: GUESS (confidence: medium) (read, not recorded)
}
// ~hkLocalArray (retail 0x14105eae3..0x14105ec1f): size 0 if still on its local memory, give the local block back
// to the LIFO, then free a grown heap buffer (capacity flag clear) through the container allocator
__forceinline void localRel(Scrap& s) {
    if (s.local == s.ptr) s.count = 0;
    scrapFree(s.elem, s.local);
    s.count = 0;
    if (s.cap >= 0) ptrRel(s.ptr, s.cap & 0x3fffffff);
    s.ptr = 0;
    s.cap = 0x80000000;
}
}
// BSScrapArray as ONE 0x20 object (retail: the Ghidra slots local_XX0 / lStack / local / size block are its
// +0x0 / +0x8 / +0x10 / +0x18; sub_140ce11f0 writes +0x8..0x14, the size block is at +0x18)
namespace {
struct ScrapArr {
    long long a;
    long long data;
    unsigned cap;
    unsigned pad;
    unsigned size[2];
};
static_assert(sizeof(ScrapArr) == 0x20, "retail size");
}

namespace {
// Struct_14105f590_curEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105f590_curEntry {
    unsigned char _pad_0[0x8];
    Struct_14105f590_b0* ragdollInstance;         // 08  src: GUESS (medium)
    void* objRigid;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14105f590_curEntry) == 0x18, "Struct_14105f590_curEntry layout");
}

namespace {
// Struct_14105f590_e3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105f590_e3 {
    unsigned char _pad_0[0x8];
    Struct_14105f590_b0* ragdollInstance;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    unsigned char isPenetrating;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14105f590_e3) == 0x38, "Struct_14105f590_e3 layout");
}
namespace {
// Struct_14105f590_ragdoll: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105f590_ragdoll {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14105f590_ragdoll) == 0x20, "Struct_14105f590_ragdoll layout");
}
namespace {
// Struct_14105f590_w2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105f590_w2 {
    unsigned char _pad_0[0x430];
    void* ownerWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105f590_w2) == 0x438, "Struct_14105f590_w2 layout");
}
namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct PoseBuf {
    char* skel;
    ArrData arr0;
    ArrData arr1;
    ArrData arr2;
    uint16_t flags;
    uint16_t pad5A;
    uint32_t pad5C;
    ArrData arr3;
};

struct WorldLockGuard {
    char* world;
    int state;
    int pad;
    __forceinline WorldLockGuard(char* w) : world(w), state(1), pad(0) {
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;
            if (lock)
                ;
        }
    }
    __forceinline ~WorldLockGuard();
};
}
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void sub_140bf3c40(char* a, char* b);
extern "C" HavokCollidableRecord* bhkWorldObject_GetCollidable(bhkRefObject* self);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" char** hkaPose_accessUnsyncedPoseModelSpace(void* pose);  // 140aa0110
extern "C" float bhkRigidBody_GetInverseMass(void* self);  // 140b4f4b0
extern "C" char* hkaDetectRagdollPenetration_detectPenetration(void* self, char* outFlag, void* pose, void* a4);  // 1410c5620
extern "C" float DAT_141829400;
extern "C" __m128 DAT_141865ba0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" __m128 DAT_141b5c730;
extern "C" void** DAT_1420bce08;
extern "C" float DAT_1420d1938;
extern "C" float DAT_1420d1950;
namespace {
__forceinline WorldLockGuard::~WorldLockGuard() {
    if (state == 1 && world) {
        char* lock = (char*)((ahkpWorld*)world)->userData;
        if (lock)
            bhkWorld_UnlockForWrite(lock);
    }
}

__forceinline void FreePoseArr(ArrData& a, int elemSize) {
    a.size = 0;
    if (a.capAndFlags >= 0) {
        unsigned int bytes = (a.capAndFlags & 0x3FFFFFFF) * elemSize;
        ((void (*)(void***, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)&hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            &hkContainerHeapAllocator_s_alloc, a.data, bytes);
    }
    a.data = nullptr;
    a.capAndFlags = 0x80000000;
}

__forceinline void FreePoseBuf(PoseBuf& p) {
    FreePoseArr(p.arr3, 4);
    FreePoseArr(p.arr2, 4);
    FreePoseArr(p.arr1, 0x30);
    p.arr0.size = 0;
    if (p.arr0.capAndFlags >= 0) {
        unsigned int bytes = (p.arr0.capAndFlags & 0x3FFFFFFF) * 0x30;
        ((void (*)(void***, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)&hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            &hkContainerHeapAllocator_s_alloc, p.arr0.data, bytes);
    }
}
}
extern "C" float DAT_1420d1968;
extern "C" float DAT_141b5bffc;
namespace {
// Struct_141060470_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141060470_entries {
    void* entryArr;                        // 00  src: GUESS (low)
    int entityCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141060470_entries) == 0x10, "Struct_141060470_entries layout");
}
struct IAllocatorFunctor;
extern "C" void* hkpConstraintInstance_isEnabled(void* constr, unsigned char* outFlag);  // 140b642c0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (medium)
    void* scrap;  // src: GUESS (medium)
};
struct LoopScope {
    char* ref;  // src: GUESS (medium)
    int state;  // src: GUESS (medium)
    LoopScope(char* v /* src: GUESS (medium) */) : ref(v), state(0) {}
    ~LoopScope() {
        if (ref) {
            char* c = (char*)((ahkpWorld*)ref)->userData;  // src: GUESS (medium)
            if (c)
                ((void (*)(char* a))bhkWorld_UnlockForRead)(c);
            ref = 0;
            state = 2;
        }
    }
};
}

// sub_14105e870  name: bhkRagdollPenetrationUtil::~bhkRagdollPenetrationUtil  // src: FO4_PDB (bhkRagdollPenetrationUtil::~bhkRagdollPenetrationUtil, tufill sim 0.74)
// Destructor-like teardown: resets vptr, releases member at +0x10/+0x20, sets final vptr, returns it.
void** bhkRagdollPenetrationUtil::Destruct() {
    SKD_FN(14105e870);
    try {
        *(void**)this = bhkRagdollPenetrationUtil_vftable;
        this->Clear();
        if (this->activeSystems.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->activeSystems);
            this->activeSystems.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->activeSystems.size);
        BSTArrayHeapAllocator_dtor(&this->activeSystems);
        *(void**)this = hkaRagdollRaycastInterface_vftable;
    } catch (...) {
        throw;
    }
    return (void**)hkaRagdollRaycastInterface_vftable;
}

// sub_14105e8f0  name: bhkRagdollPenetrationUtil::Initialize  // src: LE_MAP (?Initialize@bhkRagdollPenetrationUtil@@QAE_NPAVNiAVObject@@H@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14105e8f0 -- rebuild the broad-phase AABB phantoms for the portal/room graph rooted at param_1
// (generation param_3), under module-TLS tag 0x36. For each connected room (list filled by
// sub_141061340 into scrap array local_1a8) it collects the member geometry into two TLS-scratch scrap
// arrays (BSScrapArray via DAT_14325a844 bump-allocator, released through PTR_vftable_1420bce08),
// computes the combined AABB (maxps/minps over each shape's bounds), allocates a bhkAabbPhantom
// (vtables @0x1418272c0/@0x141827460) sized to it (MemoryManager), links it, timestamps the result
// (+0x28/+0x30), and records the room node in the output scrap array local_1c8. Finally reconciles the
// manager's live node list (+0x10/+0x20) against the rebuilt set, releasing removed phantoms, and
// returns whether any live nodes remain.
bool bhkRagdollPenetrationUtil::Initialize(BSFadeNode* apRoot /* name src: FO4_PDB */, unsigned aiGroup /* name src: FO4_PDB */) {
    SKD_FN(14105e8f0);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (high) -- restored on exit
    core1_tlsAllocTag = 0x36;
    this->group = aiGroup;

    ScrapArr sa_1c0 = {};
    long long &local_1c0 = sa_1c0.a, &lStack_1b8 = sa_1c0.data;
    unsigned& local_1b0 = sa_1c0.cap;
    unsigned(&local_1a8)[2] = sa_1c0.size;  // src: GUESS (medium) -- room list scrap
    ScrapArr sa_1e0 = {};
    long long &local_1e0 = sa_1e0.a, &lStack_1d8 = sa_1e0.data;
    unsigned& outCap = sa_1e0.cap;
    unsigned(&local_1c8)[2] = sa_1e0.size;  // src: GUESS (medium) -- output node scrap
    // the two allocator functors are {vtable, array} pairs (retail stores &sa_1e0 at functor+8; vtable and array were
    // separate locals, so functor+8 was an unrelated slot)
    Opaque_14105e8f0_local_178* sourceArrayRef;
    void* allocFunctorA[2];
    void* allocFunctorB[2];

    BSTArrayBase_ctor(local_1a8);
    sourceArrayRef = (Opaque_14105e8f0_local_178*)&sa_1c0;
    sub_141061340(apRoot, &sourceArrayRef);
    BSTArrayBase_ctor(local_1c8);
    bool initFailed = (local_1a8[0] == 0);  // src: GUESS (low) -- "no live result yet" flag

    unsigned idx = 0;  // src: GUESS (medium) -- index into the room list
    if (local_1a8[0] != 0) {
        do {
            Scrap sA = {0, 0, (int)0x80000000, 0, 0x40, 0};  // src: GUESS (medium) -- member geometry scrap
            s64 scrapAStart = scrapNew(0x200);  // src: GUESS (low)
            sA.cap = -0x7fffffc0;
            sA.ptr = scrapAStart;
            sA.local = scrapAStart;
            Scrap sB = {0, 0, (int)0x80000000, 0, 0x40, 0};  // src: GUESS (medium) -- second geometry scrap
            s64 scrapBStart = scrapNew(0x200);  // src: GUESS (low)
            sB.cap = -0x7fffffc0;
            sB.ptr = scrapBStart;
            sB.local = scrapBStart;

            // retail record rbp+0xc0: +8 = &sB, +0x10 = &sA (sub_141061220 hands both to sub_141061c50's out arrays)
            struct {
                void* unk;
                Scrap* b;
                Scrap* a;
            } rec = {0, &sB, &sA};  // src: GUESS (low)
            sub_141061220(((long long*)lStack_1b8)[(unsigned long long)idx], &rec);

            if (sB.count == 0) {
                localRel(sB);
                localRel(sA);
                goto next;
            }

            {
                bool alreadyTracked = false;  // src: GUESS (low) -- "already has a phantom" flag
                if (this->activeSystems.size != 0) {
                    unsigned long long j = 0;  // src: GUESS (low)
                    do {
                        if (alreadyTracked) break;
                        long long base = (long long)this->activeSystems.data;  // src: GUESS (medium) -- live node array
                        Struct_14105e8f0_plVar8* activeEntry = (Struct_14105e8f0_plVar8*)((long long**)base)[j];  // src: GUESS (low)
                        if (((long long*)lStack_1b8)[(unsigned long long)idx] == activeEntry->sourceObject &&
                            sA.count == activeEntry->ragdoll->unk18) {
                            allocFunctorA[0] = vtbl_1417efb40;
                            allocFunctorA[1] = &sa_1e0;
                            unsigned u = BSTArrayBase_AddUninitialized(local_1c8, allocFunctorA, outCap, 8);  // src: GUESS (low)
                            allocFunctorA[0] = vtbl_1417e1408;
                            if (u != 0xffffffff) ((long long*)lStack_1d8)[(unsigned long long)u] = ((long long*)base)[j];
                            alreadyTracked = true;
                        }
                        unsigned nj = (int)j + 1;
                        j = nj;
                    } while ((unsigned)j < this->activeSystems.size);
                    if (alreadyTracked) {
                        localRel(sB);
                        localRel(sA);
                        goto next;
                    }
                }

                Struct_14105e8f0_puVar18* newSystem = 0;  // src: GUESS (medium) -- new room node
                ScrapArr sa_1a0 = {};
                long long &local_1a0 = sa_1a0.a, &lStack_198 = sa_1a0.data;
                unsigned& local_190 = sa_1a0.cap;
                unsigned(&leafList)[2] = sa_1a0.size;  // src: GUESS (low)
                BSTArrayBase_ctor(leafList);
                this->FindLeaves(&sA, (clib::BSScrapArray<void>*)&sa_1a0);
                long long skeletonRef = 0;  // src: GUESS (low)
                if (((long long*)lStack_1b8)[(unsigned long long)idx] == 0 || sB.count != sA.count - 1 ||
                    hkaRagdollUtils_reorderForRagdoll(&sA, &sB) == 1) {
                    initFailed = true;
                } else {
                    skeletonRef = (long long)this->CreateSkeletonForRagdoll(&sA, (void**)&sB, &sa_1a0);  // retail 0x14105ee5e: r9 = &sa_1a0 (rbp-0x58)
                    Struct_14105e8f0_lVar7* instanceRef = 0;  // src: GUESS (low)
                    if (skeletonRef != 0) instanceRef = (Struct_14105e8f0_lVar7*)hkaRagdollUtils_createRagdollInstanceFromSkeleton(skeletonRef, &sA, &sB);
                    if (instanceRef == 0) {
                        initFailed = true;
                    } else {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_14105e8f0_puVar18* node = (Struct_14105e8f0_puVar18*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) -- room node
                        if (node != 0) {
                            node->unk00 = 0;
                            node->instanceRef = 0;
                            node->unk10 = 0;
                            node->unk18 = 0;
                            node->unk20 = 0;
                            node->unk28 = 0;
                            node->unk2C = 0x80000000;
                            node->unk30 = 1;
                        }
                        newSystem = node;
                        newSystem->unk00 = ((long long*)lStack_1b8)[(unsigned long long)idx];
                        newSystem->instanceRef = (long long)instanceRef;
                        Struct_14105e8f0_shapeIt* shapeIt = 0;  // src: GUESS (low)
                        if (*(long long*)instanceRef->unk10 != 0)
                            shapeIt = (Struct_14105e8f0_shapeIt*)*(long long**)&((Struct_14105e8f0_unk10_b*)(*(long long*)instanceRef->unk10))->unk10;
                        // retail +0x63a: xmm6 (max) = DAT_141867490, xmm7 (min) = DAT_141867480 (the empty-AABB seeds), not zero
                        __m128 mx = _mm_load_ps((const float*)kVec4_Neg3p40282e38), mn = _mm_load_ps((const float*)kVec4_3p40282e38);  // src: GUESS (medium) -- combined AABB max/min
                        if (sA.count > 0) {
                            unsigned long long k = 0;  // src: GUESS (low)
                            do {
                                Struct_14105e8f0_sh* sh = (Struct_14105e8f0_sh*)((long long*)sA.ptr)[k];  // src: GUESS (low) -- shape
                                if (sh->shape != 0) {
                                    Struct_14105e8f0_rb* rb = 0;  // src: GUESS (low)
                                    if (*(long long*)((Struct_14105e8f0_lVar7*)newSystem->instanceRef)->unk10 != 0)
                                        rb = (Struct_14105e8f0_rb*)((Struct_14105e8f0_unk10_c*)(*(long long*)((Struct_14105e8f0_lVar7*)newSystem->instanceRef)->unk10))->unk10;
                                    if (rb != 0 && rb->ownerWorld != 0) bhkWorld_LockForRead(rb->ownerWorld);  // retail 0x14105ef89
                                    float obb[8];  // src: GUESS (low) -- shape bounds
                                    ((hkpBroadPhase*)shapeIt->broadPhase)->getAabb(&sh->broadPhaseHandle, obb);
                                    mx = _mm_max_ps(mx, _mm_loadu_ps(obb + 4));
                                    mn = _mm_min_ps(mn, _mm_loadu_ps(obb));
                                    if (rb != 0) {
                                        if (rb->ownerWorld != 0) bhkWorld_UnlockForRead(rb->ownerWorld);
                                    }  // retail 0x14105efc0
                                }
                                unsigned nk = (int)k + 1;
                                k = nk;
                            } while ((int)(unsigned)k < sA.count);
                        }

                        // ONE 0x50-byte phantom cinfo record (retail rbp+0x60): sub_1410838a0 builds the hkpAabbPhantom from
                        // the AABB at +0x30/+0x40 and the filter info at +0, then passes the whole record to vfunc +0x188.
                        PhantomCinfo cinfo;  // src: GUESS (medium) -- phantom construction info
                        cinfo.filterInfo = (this->group << 0x10) | 0x1e;
                        cinfo.q08 = 0;
                        cinfo.b10 = 2;
                        cinfo.arr = 0;
                        cinfo.arrSize = 0;
                        cinfo.arrCap = 0x80000000u;
                        cinfo.aabbMin = mn;
                        cinfo.aabbMax = mx;

                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        long long* ph = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) -- bhkAabbPhantom
                        if (ph != 0) {
                            bhkWorldObject_ctor(ph);
                            ph[0] = (long long)vtbl_1418272c0;
                            _DAT_143337898 = _DAT_143337898 + 1;
                            ph[0] = (long long)vtbl_141827460;
                            bhkAabbPhantom_Init(ph, (unsigned*)&cinfo);
                            _DAT_1433378b0 = _DAT_1433378b0 + 1;
                            ((Struct_14105e8f0_ph*)ph)->unk28 = 0;
                        }
                        newSystem->unk10 = (long long)ph;
                        Struct_14105e8f0_lVar7b* lVar7b = (Struct_14105e8f0_lVar7b*)newSystem->instanceRef;  // src: GUESS (low)
                        bhkRagdollPenetrationUtil* ownerUtil = (bhkRagdollPenetrationUtil*)*(long long*)lVar7b->unk10;  // src: GUESS (low)
                        long long ownerSystems = ownerUtil ? (long long)ownerUtil->activeSystems.data : 0;  // src: GUESS (low)
                        if (ownerSystems != 0) {
                            long long worldPtr = 0;  // src: GUESS (low)
                            if (ownerUtil != 0 && ownerUtil->activeSystems.data != nullptr) worldPtr = ((Struct_bhkRagdollPenetrationUtil_activeSystems_data*)ownerUtil->activeSystems.data)->unk430;
                            if (ph != 0) {
                                ((bhkSerializable*)ph)->MoveToWorld((bhkWorld*)worldPtr);
                                lVar7b = (Struct_14105e8f0_lVar7b*)newSystem->instanceRef;
                            }
                        }
                        long long cbOwner = lVar7b->cbOwner;  // src: GUESS (low)
                        long long cbWorld = ((Struct_14105e8f0_unk10*)newSystem->unk10)->unk10;  // src: GUESS (low)
                        struct {
                            long long a, b, c;
                        } cb = {cbOwner, (long long)this, cbWorld};  // src: GUESS (low)
                        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
                        Struct_14105e8f0_alloc* alloc = (Struct_14105e8f0_alloc*)tls->heap->blockAlloc(0x48);  // src: GUESS (low)
                        alloc->memSize = 0x48;
                        long long h = hkaDetectRagdollPenetration_ctor(alloc, &cb);  // src: GUESS (low)
                        newSystem->unk18 = h;
                        hkaDetectRagdollPenetration_ResetBoneStates((void*)h);
                        float detectMs = fDetectionUpdateTimeSec_RagdollAnim * 1000.0f;  // src: GUESS (low) -- timestamp scale
                        long long t = BSPrecisionTimer_GetTimer();  // src: GUESS (low)
                        this->detectionTimerStartTime = t;
                        this->detectionTimerTargetTime = (long long)(detectMs * BSPrecisionTimer_fFrequencyMS);
                    }
                    if (skeletonRef != 0) hkReferencedObject_RemoveReference(skeletonRef);
                    if (newSystem != 0) {
                        allocFunctorB[0] = vtbl_1417efb40;
                        allocFunctorB[1] = &sa_1e0;
                        unsigned u = BSTArrayBase_AddUninitialized(local_1c8, allocFunctorB, outCap, 8);  // src: GUESS (low)
                        allocFunctorB[0] = vtbl_1417e1408;
                        if (u != 0xffffffff) ((long long**)lStack_1d8)[(unsigned long long)u] = (long long*)newSystem;
                    }
                }
                if (lStack_198 != 0) {
                    BSScrapArrayAllocator_Deallocate(&sa_1a0);
                    leafList[0] = 0;
                }
                BSTArrayBase_dtor_e0ca0(leafList);

                localRel(sB);
                localRel(sA);
            }
        next:
            idx = idx + 1;
        } while (idx < local_1a8[0]);
    }

    // reconcile live node list
    long long instanceRef = lStack_1d8;  // src: GUESS (low)
    unsigned liveNodeCount = local_1c8[0];  // src: GUESS (low)
    if (this->activeSystems.size != 0) {
        unsigned long long liveIndex = 0;  // src: GUESS (low)
        do {
            bool doRemove;  // src: GUESS (low)
            if (liveNodeCount == 0) {
                doRemove = true;
            } else {
                long long match = -1;  // src: GUESS (low)
                unsigned long long d = 0;  // src: GUESS (low)
                do {
                    if ((int)match != -1) break;
                    match = d;
                    if (((long long*)instanceRef)[d] != ((long long*)this->activeSystems.data)[liveIndex]) match = -1;
                    d = (unsigned)((int)d + 1);
                } while ((unsigned)d < liveNodeCount);
                doRemove = ((int)match == -1);
            }
            if (doRemove) {
                Struct_14105e8f0_lv1* staleSystem = (Struct_14105e8f0_lv1*)((long long*)this->activeSystems.data)[liveIndex];  // src: GUESS (low) -- stale live node
                if (staleSystem != 0) {
                    if (staleSystem->unk08 != 0) hkReferencedObject_RemoveReference(staleSystem->unk08);
                    if (staleSystem->unk18 != 0) hkReferencedObject_RemoveReference(staleSystem->unk18);
                    long long* pv = (long long*)staleSystem->unk10;  // src: GUESS (low) -- phantom
                    if (pv != 0) ((PolymorphicObject*)pv)->DeletingDtor(1);
                    bhkRagdollPenetrationUtil_ConstrainedSystem_dtor((long long)staleSystem + 0x20);
                    MemoryManager_FreeBlock_0ba70((long long)staleSystem, 0x38);
                    instanceRef = lStack_1d8;
                    liveNodeCount = local_1c8[0];
                }
            }
            liveIndex = (unsigned)((int)liveIndex + 1);
        } while ((unsigned)liveIndex < this->activeSystems.size);
    }

    BSTArray_AssignFromSpan(&sa_1e0, (unsigned long long)&this->activeSystems.data);
    int systemCount = this->activeSystems.size;  // src: GUESS (medium) -- live node count
    char retryFlag = (systemCount == 0 && initFailed) ? 1 : 0;  // src: GUESS (low)
    this->attemptToInitializeNextUpdate = retryFlag;
    if (retryFlag != 0) {
        this->initAttempts = this->initAttempts + 1;
        if (this->initAttempts >= 6) {
            this->attemptToInitializeNextUpdate = 0;
            this->initAttempts = 0;
        }
    } else {
        this->initAttempts = 0;
    }

    if (systemCount != 0) {
        unsigned long long u = 0;  // src: GUESS (low)
        do {
            bhkRagdollPenetrationUtil_ConstrainedSystem_ResetCollisionFilters((bhkRagdollPenetrationUtil*)((long long*)this->activeSystems.data)[u]);
            u = (unsigned)((int)u + 1);
        } while ((unsigned)u < this->activeSystems.size);
    }
    if (lStack_1d8 != 0) {
        BSScrapArrayAllocator_Deallocate(&sa_1e0);
        local_1c8[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(local_1c8);
    if (lStack_1b8 != 0) {
        BSScrapArrayAllocator_Deallocate(&sa_1c0);
        local_1a8[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(local_1a8);
    core1_tlsAllocTag = saved;
    return systemCount != 0;
}

// sub_14105f590  name: bhkRagdollPenetrationUtil::Update  // src: LE_MAP (?Update@bhkRagdollPenetrationUtil@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14105f590: updates ragdoll/skeleton pose and applies Havok rigid-body velocities
void bhkRagdollPenetrationUtil::Update() {
    SKD_FN(14105f590);
    if (this->activeSystems.size == 0)
        return;

    long long elapsed = BSPrecisionTimer_GetTimer() - (long long)this->detectionTimerStartTime;
    if (elapsed > (long long)this->detectionTimerTargetTime) {
        for (uint32_t i = 0; i < this->activeSystems.size; ++i) {
            char** list = (char**)this->activeSystems.data;
            hkaDetectRagdollPenetration_ResetBoneStates(((Struct_14105f590_i*)list[i])->unk18);
            list = (char**)this->activeSystems.data;
            char* obj = ((Struct_14105f590_i*)list[i])->unk10;
            if (obj) {
                ((bhkSerializable*)obj)->RemoveFromCurrentWorld();
                list = (char**)this->activeSystems.data;
            }
            bhkRagdollPenetrationUtil_ConstrainedSystem_ResetCollisionFilters((bhkRagdollPenetrationUtil*)list[i]);
        }
        this->Clear();
        (*(unsigned long long*)&this->group) = 0;
        this->attemptToInitializeNextUpdate = 0;
        return;
    }

    uint32_t idx = 0;
    if (this->activeSystems.size == 0)
        return;

    float signMask = _mm_cvtss_f32(kMask_AllS_copy3);
    float eps = kFloat_1p192093em7;
    float half = kFloat_0p5_copy3;
    float three = kFloat_3_copy2;

    do {
        bool hasState4or5 = false;
        size_t i = idx;
        Struct_14105f590_e4* entry = (Struct_14105f590_e4*)((char**)this->activeSystems.data)[i];
        Struct_14105f590_ragdoll* ragdoll = (Struct_14105f590_ragdoll*)entry->ragdoll;
        int count = ragdoll->count;
        for (int k = 0; k < count && !hasState4or5; ++k) {
            Struct_14105f590_body* body = (Struct_14105f590_body*)((char**)ragdoll->unk10)[k];
            uint8_t st = body->motionType;
            hasState4or5 = (uint8_t)(st - 4) <= 1u;
        }

        bhkWorldObject* firstBody = (bhkWorldObject*)*(char**)ragdoll->unk10;
        if (!firstBody)
            continue;
        if (!firstBody->referencedObject || hasState4or5 || !entry->isPenetrating) {
            if (firstBody && firstBody->referencedObject)
                hkaDetectRagdollPenetration_ResetBoneStates(entry->detector);
            continue;
        }

        hkaDetectRagdollPenetration_ResetBoneStates(entry->detector);

        PoseBuf pose;
        pose.skel = ((Struct_14105f590_x8*)(((Struct_14105f590_i_c*)(((char**)this->activeSystems.data)[i]))->ragdollInstance))->unk40;
        pose.arr0.data = nullptr;
        pose.arr0.size = 0;
        pose.arr0.capAndFlags = 0x80000000;
        pose.arr1.data = nullptr;
        pose.arr1.size = 0;
        pose.arr1.capAndFlags = 0x80000000;
        pose.arr2.data = nullptr;
        pose.arr2.size = 0;
        pose.arr2.capAndFlags = 0x80000000;
        pose.flags = 0;
        pose.arr3.data = nullptr;
        pose.arr3.size = 0;
        pose.arr3.capAndFlags = 0x80000000;

        int numBones = ((Struct_14105f590_skel*)pose.skel)->boneCount;
        int alignedBones = (numBones + 3) & ~3;
        if (alignedBones > 0)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr1, alignedBones, 0x30);
        if ((pose.arr0.capAndFlags & 0x3FFFFFFF) < alignedBones)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr0, alignedBones, 0x30);
        if ((pose.arr2.capAndFlags & 0x3FFFFFFF) < alignedBones)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr2, alignedBones, 4);

        if ((pose.arr1.capAndFlags & 0x3FFFFFFF) < numBones) {
            int cap = 2 * (pose.arr1.capAndFlags & 0x3FFFFFFF);
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr1, numBones < cap ? cap : numBones, 0x30);
        }
        pose.arr1.size = numBones;

        if ((pose.arr0.capAndFlags & 0x3FFFFFFF) < numBones) {
            int cap = 2 * (pose.arr0.capAndFlags & 0x3FFFFFFF);
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr0, numBones < cap ? cap : numBones, 0x30);
        }
        pose.arr0.size = numBones;

        if ((pose.arr2.capAndFlags & 0x3FFFFFFF) < numBones) {
            int cap = 2 * (pose.arr2.capAndFlags & 0x3FFFFFFF);
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr2, numBones < cap ? cap : numBones, 4);
        }
        pose.arr2.size = numBones;

        int numFloats = ((Struct_14105f590_skel*)pose.skel)->floatCount;
        int alignedFloats = (numFloats + 3) & ~3;
        if ((pose.arr3.capAndFlags & 0x3FFFFFFF) < alignedFloats)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr3, alignedFloats, 4);
        if ((pose.arr3.capAndFlags & 0x3FFFFFFF) < numFloats) {
            int cap = 2 * (pose.arr3.capAndFlags & 0x3FFFFFFF);
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &pose.arr3, numFloats < cap ? cap : numFloats, 4);
        }
        int diff = numFloats - pose.arr3.size;
        uint32_t* dst = (uint32_t*)pose.arr3.data + pose.arr3.size;
        if (diff > 0) {
            for (int j = 0; j < diff; ++j)
                dst[j] = 0;
        }
        pose.arr3.size = numFloats;

        Struct_14105f590_flagArrPtr* worldPose = (Struct_14105f590_flagArrPtr*)hkaPose_accessUnsyncedPoseModelSpace(&pose);
        sub_140bf3c40(((Struct_14105f590_i_b*)(((char**)this->activeSystems.data)[i]))->unk08, (char*)worldPose->items);

        Struct_14105f590_curEntry* curEntry = (Struct_14105f590_curEntry*)((char**)this->activeSystems.data)[i];
        char* curObj = (char*)curEntry->objRigid;
        Struct_14105f590_b0* firstBodyRec = (Struct_14105f590_b0*)*(char**)curEntry->ragdollInstance->unk10;
        char* firstWorld = firstBodyRec ? (char*)firstBodyRec->unk10 : nullptr;
        char* objWorld = (char*)((bhkSerializable*)curObj)->GetWorld1();
        if (firstWorld != objWorld) {
            Struct_14105f590_curEntry* entryRec = (Struct_14105f590_curEntry*)((char**)this->activeSystems.data)[i];
            bhkWorldObject* secondBody = (bhkWorldObject*)*(char**)entryRec->ragdollInstance->unk10;
            Opaque_14105f590_w1* secondWorld = (Opaque_14105f590_w1*)((secondBody && secondBody->referencedObject) ? ((Struct_14105f590_referencedObject*)secondBody->referencedObject)->ownerWorld : nullptr);
            char* objRigid = (char*)entryRec->objRigid;
            ((void (*)(char*, char*))(*(const bhkRigidBody_vtbl**)objRigid)->MoveToWorld)(objRigid, (char*)secondWorld);  // class: GUESS (confidence: medium) (read, not recorded)
            Struct_14105f590_o3* boneInfo = (Struct_14105f590_o3*)((Struct_14105f590_i_b*)(((char**)this->activeSystems.data)[i]))->unk10;
            if ((boneInfo->flags & 0x10) != 0) {
                FreePoseBuf(pose);
                continue;
            }
        }

        Struct_14105f590_e3* prevEntry = (Struct_14105f590_e3*)((char**)this->activeSystems.data)[i];
        uint8_t prevFlag = prevEntry->isPenetrating;
        Struct_14105f590_b0* prevBody = (Struct_14105f590_b0*)*(char**)prevEntry->ragdollInstance->unk10;
        Struct_14105f590_w2* prevWorld = (Struct_14105f590_w2*)(prevBody ? (char*)prevBody->unk10 : nullptr);
        {
            WorldLockGuard guard1(((char*)prevWorld));
            if (prevWorld && prevWorld->ownerWorld)
                bhkWorld_LockForWrite((char*)prevWorld->ownerWorld);
            char outFlag = 0;
            Struct_14105f590_curE* curE = (Struct_14105f590_curE*)((char**)this->activeSystems.data)[i];
            char* res = hkaDetectRagdollPenetration_detectPenetration(curE->detector, &outFlag, &pose, &curE->penetrations);
            ((char**)this->activeSystems.data)[i][0x30] = (*res != 0);
            if (prevWorld) {
                if (prevWorld->ownerWorld)
                    bhkWorld_UnlockForWrite((char*)prevWorld->ownerWorld);
                guard1.world = nullptr;
                guard1.state = 2;
            }
        }

        Struct_14105f590_e4* entryState = (Struct_14105f590_e4*)((char**)this->activeSystems.data)[i];
        if (entryState->isPenetrating) {
            Struct_14105f590_flagArrPtr* flagArrPtr = (Struct_14105f590_flagArrPtr*)&entryState->detector->unk30;
            int boneCount = entryState->ragdoll->unk40->unk30;
            for (int bIdx = 0; bIdx < boneCount; ++bIdx) {
                Struct_14105f590_rd* rd = (Struct_14105f590_rd*)((Struct_14105f590_i_b*)(((char**)this->activeSystems.data)[i]))->unk08;
                int rbIdx = ((int*)rd->unk30)[bIdx];
                if (rbIdx < 0)
                    continue;
                Struct_14105f590_rb* rb = (Struct_14105f590_rb*)((char**)rd->unk10)[rbIdx];
                if (!rb)
                    continue;
                bhkRefObject* wrapper = (bhkRefObject*)rb->wrapper;
                if (!wrapper)
                    continue;

                int* boneFlags = (int*)flagArrPtr->items;
                Struct_14105f590_inner* inner = (Struct_14105f590_inner*)*(char**)&wrapper->referencedObject;
                Struct_14105f590_inner20* inner20 = (Struct_14105f590_inner20*)(inner ? (char*)&inner->collidable : nullptr);
                uint32_t curBits = 0;
                if (boneFlags[bIdx] != 0) {
                    if (inner && inner20)
                        curBits = inner20->collisionFilterInfo;
                    if ((curBits & 0x4000) == 0) {
                        curBits |= 0x4000;
                        HavokCollidableRecord* p = bhkWorldObject_GetCollidable(wrapper);
                        if (p)
                            p->collisionFilterInfo = curBits;
                        bhkWorldObject_UpdateCFilter(wrapper);
                        boneFlags = (int*)flagArrPtr->items;
                    }
                    if (boneFlags[bIdx] != 1)
                        continue;

                    __m128 pos = _mm_setzero_ps();
                    __m128 dir = kVec4_0_0_1_0;
                    Struct_14105f590_curE2* curE2 = (Struct_14105f590_curE2*)((char**)this->activeSystems.data)[i];
                    int numTargets = curE2->numTargets;
                    for (int t = 0; t < numTargets; ++t) {
                        Struct_14105f590_targets* targets = (Struct_14105f590_targets*)&((Struct_14105f590_x20_el*)(((Struct_bhkRagdollPenetrationUtil_p2_system*)((char**)this->activeSystems.data)[i])->unk20))[t];
                        if (bIdx == (int16_t)targets->unk00) {
                            pos = _mm_loadu_ps(&targets->unk10);
                            curE2 = (Struct_14105f590_curE2*)((char**)this->activeSystems.data)[i];
                            dir = _mm_loadu_ps((const float*)&ARRAY_ELEMENT(Struct_14105f590_unk20_el, curE2->penetrations, t)->direction[0]);
                        }
                    }

                    __m128 diffPos = _mm_sub_ps(pos, *(__m128*)((Struct_14105f590_rb_2*)rb)->centerOfMass);
                    __m128 angVel = _mm_loadu_ps((const float*)&rb->angularVelocity);
                    __m128 angularTerm = _mm_mul_ps(_mm_shuffle_ps(angVel, angVel, 0xC9), _mm_shuffle_ps(diffPos, diffPos, 0xD2));
                    __m128 crossTermB = _mm_mul_ps(_mm_shuffle_ps(angVel, angVel, 0xD2), _mm_shuffle_ps(diffPos, diffPos, 0xC9));
                    __m128 vel = _mm_add_ps(_mm_sub_ps(angularTerm, crossTermB), *(__m128*)((Struct_14105f590_rb_2*)rb)->linearVelocity);
                    __m128 sq = _mm_mul_ps(vel, vel);
                    float sumSq = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq) +
                                  _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA));
                    __m128 sumSqVec = _mm_shuffle_ps(_mm_set_ss(sumSq), _mm_set_ss(sumSq), 0);
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(sumSqVec));
                    float proj = 0.0f;
                    if (len > eps) {
                        __m128 zero = _mm_setzero_ps();
                        __m128 eq = _mm_cmpeq_ss(sumSqVec, zero);
                        float rsqrt = _mm_cvtss_f32(_mm_rsqrt_ss(sumSqVec));
                        float invLen = (half * rsqrt) * (three - (sumSq * rsqrt) * rsqrt);
                        __m128 invVec = _mm_andnot_ps(eq, _mm_set_ss(invLen));
                        __m128 normVel = _mm_mul_ps(_mm_mul_ps(vel, _mm_shuffle_ps(invVec, invVec, 0)), dir);
                        proj = _mm_cvtss_f32(_mm_shuffle_ps(normVel, normVel, 0x55)) + _mm_cvtss_f32(normVel) +
                               _mm_cvtss_f32(_mm_shuffle_ps(normVel, normVel, 0xAA));
                    }

                    float mass = bhkRigidBody_GetInverseMass(&rb->motion);
                    float imp = (fDesiredVel_RagdollAnim - len * proj) * mass;
                    float maxImp = fImpulseLimit_RagdollAnim;
                    if (imp > maxImp)
                        imp = maxImp;
                    float minImp = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(maxImp), _mm_set_ss(signMask)));
                    if (imp < minImp)
                        imp = minImp;
                    __m128 impVec = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(imp), _mm_set_ss(imp), 0), dir);

                    Struct_14105f590_b0* impulseBody = (Struct_14105f590_b0*)*((Struct_14105f590_x8*)(((Struct_14105f590_i_c*)(((char**)this->activeSystems.data)[i]))->ragdollInstance))->unk10;
                    Struct_14105f590_w2* impulseWorld = (Struct_14105f590_w2*)(impulseBody ? (char*)impulseBody->unk10 : nullptr);
                    {
                        WorldLockGuard guard2(((char*)impulseWorld));
                        if (impulseWorld && impulseWorld->ownerWorld)
                            bhkWorld_LockForWrite((char*)impulseWorld->ownerWorld);
                        hkpEntity_Activate((char*)rb);
                        // vtable slot 0xA0 applies the computed impulse to the body
                        ((void (*)(char*, __m128*, __m128*))(*(const hkpMotion_vtbl**)((char*)&rb->motion))->applyPointImpulse)(  // class: GUESS (confidence: low) (read, not recorded)
                            (char*)&rb->motion, &impVec, &pos);
                        if (impulseWorld) {
                            if (impulseWorld->ownerWorld)
                                bhkWorld_UnlockForWrite((char*)impulseWorld->ownerWorld);
                            guard2.world = nullptr;
                            guard2.state = 2;
                        }
                    }
                } else {
                    if (inner && inner20)
                        curBits = inner20->collisionFilterInfo;
                    if ((curBits & 0x4000) != 0) {
                        curBits &= ~0x4000u;
                        HavokCollidableRecord* p = bhkWorldObject_GetCollidable(wrapper);
                        if (p)
                            p->collisionFilterInfo = curBits;
                        bhkWorldObject_UpdateCFilter(wrapper);
                    }
                }
            }
        } else if (prevFlag) {
            hkaDetectRagdollPenetration_ResetBoneStates(entryState->detector);
            bhkRagdollPenetrationUtil_ConstrainedSystem_ResetCollisionFilters((bhkRagdollPenetrationUtil*)((char**)this->activeSystems.data)[i]);
        }

        FreePoseBuf(pose);
    } while (++idx < this->activeSystems.size);
}

// sub_141060020  name: bhkRagdollPenetrationUtil::ResetSystems  // src: FO4_PDB (bhkRagdollPenetrationUtil::ResetSystems, tufill sim 1.00)
// Loops over child records (flag +0x30, notify sub_1410c59f0), stores sub_140ce43d0() at +0x28 and (int64)(scaled float) at +0x30.
long long bhkRagdollPenetrationUtil::ResetSystems() {
    SKD_FN(141060020);
    unsigned int childIndex = 0;  // src: GUESS (high)
    // Mark each child record dirty and notify it.
    while (childIndex < this->activeSystems.size) {
        *(char*)(*(char**)((char*)this->activeSystems.data + childIndex * 8) + 0x30) = 1;
        hkaDetectRagdollPenetration_ResetBoneStates(*(void**)(*(char**)((char*)this->activeSystems.data + childIndex * 8) + 0x18));
        childIndex++;
    }
    float scale = fDetectionUpdateTimeSec_RagdollAnim * kFloat_1000;  // src: GUESS (low)
    this->detectionTimerStartTime = BSPrecisionTimer_GetTimer();
    long long result = (BSPrecisionTimer_fFrequencyMS)*scale;  // src: GUESS (medium)
    this->detectionTimerTargetTime = result;
    return result;
}

// sub_141060470  name: bhkRagdollPenetrationUtil::FindLeaves  // src: LE_MAP (?FindLeaves@bhkRagdollPenetrationUtil@@IAEXAAV?$hkArray@PAVhkpRigidBody@@UhkContainerHeapAllocator@@@@AAV?$BSScrapArray@PAVbhkRigidBody@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 7.6)
// Scans entry array, filters via vcalls, appends matching entries to a scrap array.
void bhkRagdollPenetrationUtil::FindLeaves(void* entries__p, clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */) {
    SKD_FN(141060470);
    Struct_141060470_entries* entries /* src: GUESS (medium) */ = (Struct_141060470_entries*)entries__p;
    int entryIndex = 0;  // src: GUESS (medium)
    if (entries->entityCount > 0) {
        long long byteOff = 0;  // src: GUESS (medium)
        do {
            bool allPass = true;  // src: GUESS (medium)
            char* entryArr = (char*)entries->entryArr;  // src: GUESS (medium)
            Struct_141060470_refr* refr = (Struct_141060470_refr*)((Struct_141060470_byteOff*)(*(char**)(entryArr + byteOff)))->world;  // src: GUESS (medium)
            LoopScope guard(((char*)refr));  // src: GUESS (low)
            if (refr) {
                Opaque_141060470_cell* cell = (Opaque_141060470_cell*)refr->cell;  // src: GUESS (medium)
                if (cell) {
                    ((void (*)(char* a))bhkWorld_LockForRead)((char*)cell);
                    entryArr = (char*)entries->entryArr;
                }
            }
            Struct_141060470_group* group = (Struct_141060470_group*)*(char**)(entryArr + byteOff);  // src: GUESS (medium)
            int elemIndex = 0;  // src: GUESS (medium)
            if (group->masterCount) {
                long long elemOff = 0;  // src: GUESS (medium)
                do {
                    if (!allPass)
                        break;
                    bool probe;  // src: GUESS (low)
                    hkpConstraintData* form = *(hkpConstraintData**)&((Struct_141060470_elemOff*)(*(char**)((char*)group->masterConstraints + elemOff)))->constraintData;  // src: GUESS (medium)
                    allPass = (unsigned)form->getType() == 0xB || !*(unsigned char*)hkpConstraintInstance_isEnabled(*(char**)(elemOff + (char*)group->masterConstraints),
                                                                                                                    (unsigned char*)&probe);
                    ++elemIndex;
                    elemOff += 0x40;
                } while (elemIndex < group->masterCount);
            }
            bool anyMatch = false;  // src: GUESS (medium)
            Struct_141060470_group2* group2 = (Struct_141060470_group2*)*(char**)(byteOff + (char*)entries->entryArr);  // src: GUESS (medium)
            int matchIndex = 0;  // src: GUESS (medium)
            if (group2->slaveCount > 0) {
                long long matchOff = 0;  // src: GUESS (medium)
                do {
                    if (anyMatch)
                        break;
                    bool probe2;  // src: GUESS (low)
                    hkpConstraintData* form2 = *(hkpConstraintData**)&((Struct_141060470_unk110*)(*(char**)(matchOff + (char*)group2->slaveConstraints)))->constraintData;  // src: GUESS (medium)
                    anyMatch = (unsigned)form2->getType() != 0xB && *(unsigned char*)hkpConstraintInstance_isEnabled(*(char**)(matchOff + (char*)group2->slaveConstraints),
                                                                                                                     (unsigned char*)&probe2);
                    ++matchIndex;
                    matchOff += 8;
                } while (matchIndex < group2->slaveCount);
            }
            if (!allPass && !anyMatch) {
                Struct_141060470_entry* entry = (Struct_141060470_entry*)*(char**)(byteOff + (char*)entries->entryArr);  // src: GUESS (medium)
                char* payload = entry ? (char*)entry->userData : 0;  // src: GUESS (medium)
                ScrapFunctor f;  // src: GUESS (medium)
                f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                f.scrap = scrap;
                unsigned slot = BSTArrayBase_AddUninitialized(&scrap->size, &f,  // src: GUESS (low)
                                                              scrap->capacity, 8);  // src: GUESS (medium)
                f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFFu)
                    ((char**)scrap->data)[(size_t)slot] = payload;
            }
            ++entryIndex;
            byteOff += 8;
        } while (entryIndex < entries->entityCount);
    }
}

// sub_141061490  name: bhkRagdollPenetrationUtil::~bhkRagdollPenetrationUtil  // src: GUESS (confidence: medium) (frees array buffer, zeroes it, destroys member at +0x10, then tail-calls a base cleanup; destructor )
// sub_141061490: if (*(void**)a1) { sub_140ce0ed0(a1); a1->+0x10 = 0; } sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
void bhkRagdollPenetrationUtil::Destruct_141061490() {
    SKD_FN(141061490);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    try {
        if (self->data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
