// bhkRagdollController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkRagdollController.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_14106df60.h"
#include "types/bhkRagdollController.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/bhkWorld.h"
#include "types/Struct_140bf0bb0.h"
#include "types/hkaSkeleton.h"
#include "types/hkaSkeletonMapper.h"
#include "types/bhkCollisionObject.h"
#include "types/MemoryManager.h"
#include "types/Struct_140bf2450.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/NiCollisionObject.h"
#include <intrin.h>
#include <stddef.h>
#include <new>
#include "types/Struct_1410792c0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSFadeNode.h"
#include <math.h>
#include "bhk_ragdoll_nodes.h"
#include "types/bhkPoseArray.h"
#include "types/hkpConstraintInstance.h"
#include "types/Struct_14106d290.h"
#include "types/Struct_14106cfb0.h"
#include "types/Struct_141079490.h"
#include "types/Struct_141075be0.h"
#include "types/HavokError.h"

namespace {
// Struct_141076280_cur1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076280_cur1 {
    unsigned char _pad_0[0x200];
    unsigned char unk200[0x8];          // 200  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141076280_cur1) == 0x208, "Struct_141076280_cur1 layout");
}

namespace {
// Struct_141076280_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076280_cur2 {
    unsigned char _pad_0[0x200];
    unsigned char unk200[0x8];          // 200  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141076280_cur2) == 0x208, "Struct_141076280_cur2 layout");
}

namespace {
// Struct_141072ae0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141072ae0_unk40 {
    unsigned char _pad_0[0x30];
    int boneCount;                          // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141072ae0_unk40) == 0x34, "Struct_141072ae0_unk40 layout");
}


namespace {
// Struct_141073930_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141073930_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x38];          // 10  src: SHAPE (embedded object: address only)
    unsigned char transform[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141073930_src) == 0x50, "Struct_141073930_src layout");
}

namespace {
// Struct_141074bc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141074bc0_this {
    unsigned char _pad_0[0x324];
    int lastRootPositionY;                         // 324  src: GUESS (low)
    unsigned char _pad_328[0x4D];
    unsigned char isConstraintsDirty;               // 375  src: GUESS (low)
    unsigned char _pad_376[0x2];
};
static_assert(sizeof(Struct_141074bc0_this) == 0x378, "Struct_141074bc0_this layout");
}

namespace { struct Struct_141076180_target; }
namespace {
// Struct_141076180_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141076180_unk00 {
    unsigned char _pad_0[0x10];
    Struct_141076180_target* unk10;                        // 10
};
static_assert(sizeof(Struct_141076180_unk00) == 0x18, "Struct_141076180_unk00 layout");
}

namespace {
// Struct_141076280_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141076280_this {
    unsigned char _pad_0[0x371];
    unsigned char isInitialized;               // 371  src: GUESS (medium)
};
static_assert(sizeof(Struct_141076280_this) == 0x372, "Struct_141076280_this layout");
}

namespace {
// Struct_141076280_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141076280_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141076280_DAT_1420bce08) == 0x28, "Struct_141076280_DAT_1420bce08 layout");
}


namespace {
// Struct_141074bc0_nodeTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141074bc0_nodeTable {
    Struct_141076180_unk00* unk00;                        // 00
};
static_assert(sizeof(Struct_141074bc0_nodeTable) == 0x8, "Struct_141074bc0_nodeTable layout");
}

namespace { struct Struct_141076280_rtti; }

// Opaque_141072ae0_entity: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141072ae0_entity;

// Opaque_141076280_dummyOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141076280_dummyOut;

// Opaque_141076280_m20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141076280_m20;

namespace {
// Struct_141074bc0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141074bc0_node {
    unsigned char _pad_0[0x4A];
    unsigned char motionFlag;                // 4A  src: GUESS (low)
    unsigned char _pad_4B[0x5];
};
static_assert(sizeof(Struct_141074bc0_node) == 0x50, "Struct_141074bc0_node layout");
}

namespace {
// Struct_141076180_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076180_target {
    unsigned char _pad_0[0x430];
    void* handler;                       // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_141076180_target) == 0x438, "Struct_141076180_target layout");
}

// hkaSkeletonMapper in sub_141076280: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)


namespace {
// Struct_141076280_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076280_rtti {
    unsigned char _pad_0[0x8];
    Struct_141076280_rtti* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141076280_rtti) == 0x10, "Struct_141076280_rtti layout");
}

namespace {
// Struct_141076280_sdCheck_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141076280_sdCheck::unk18; class not known)
struct Struct_141076280_sdCheck_unk18 {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_141076280_sdCheck_unk18) == 0x30, "Struct_141076280_sdCheck_unk18 layout");
}

namespace {
// Struct_141076280_sdCheck: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141076280_sdCheck {
    unsigned char _pad_0[0x18];
    Struct_141076280_sdCheck_unk18* skeleton; // 18  src: GUESS (low)
    void* boneMapper;                        // 20  src: GUESS (low)
    void* reverseMapper;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141076280_sdCheck) == 0x30, "Struct_141076280_sdCheck layout");
}

namespace {
// Struct_1410778d0_constraint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410778d0_constraint {
    unsigned char _pad_0[0x18];
    void* constraintData;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410778d0_constraint) == 0x20, "Struct_1410778d0_constraint layout");
}
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void bhkWorld_LockForWrite(char* lockObj /* src: GUESS (low) */);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* lockObj /* src: GUESS (low) */);  // 14104fd00
extern "C" void hkpRigidBody_enableDeactivation(char* a /* src: GUESS (low) */, int b /* src: GUESS (low) */);  // 140b4d2f0
extern "C" __int64 hkpRigidBody_setMotionType(char* entity, int newMotionType, int extraFlag, int a4);  // 140b4d3f0
namespace {
struct ScopeGuard {
    char* obj; // src: GUESS (medium)
    ScopeGuard(char* o /* src: GUESS (medium) */) : obj(o) {
        if (obj) {
            char* lock = *(char**)(obj + 0x430); // src: GUESS (low)
            if (lock) bhkWorld_LockForWrite(lock);
        }
    }
    ~ScopeGuard() {
        if (obj) {
            char* lock = *(char**)(obj + 0x430); // src: GUESS (low)
            if (lock) bhkWorld_UnlockForWrite(lock);
        }
    }
};
}
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" __m128* NI2HK(__m128* out, const char* input);  // 14107b950
namespace {
// Struct_141074bc0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141074bc0_src {
    unsigned char _pad_0[0xA0];
    int lastRootPositionX;                          // A0  src: GUESS (medium)
    int lastRootPositionY;                          // A4  src: GUESS (low)
    int lastRootPositionZ;                          // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_141074bc0_src) == 0xB0, "Struct_141074bc0_src layout");
}
namespace {
// Struct_141076280_sd3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141076280_sd3 {
    unsigned char _pad_0[0x20];
    void* warnMapper;                        // 20  src: GUESS (low)
    void* reverseMapper;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141076280_sd3) == 0x30, "Struct_141076280_sd3 layout");
}
namespace {
// Struct_141076280_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141076280_entry {
    void* key;                        // 00  src: GUESS (medium)
    void* mappedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141076280_entry) == 0x18, "Struct_141076280_entry layout");
}
namespace {
struct Node1402fa190 {
    void** vtbl;
};

struct Lifo {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};

struct hkInplaceArray64 {
    void* data;
    int32_t size;
    int32_t capacityAndFlags;
    void* initialStorage;
    int32_t initialCapacity;
    int32_t pad1C;
};

struct Visitor107a030 {
    void* pad0;
    hkInplaceArray64* arrA;
    hkInplaceArray64* arrB;
};

struct Transform34 {
    float rot[9];
    float trans[3];
    float scale;
};

// retail packs this 4-byte (f54 at +0x54): natural alignment put it at +0x58 and shifted the fields after it
#pragma pack(push, 4)
struct MapperInput {
    void* skelA;
    void* skelB;
    void* pad10;
    int32_t f18;
    float f1C;
    void* arr0_data;
    int32_t arr0_size;
    int32_t arr0_cap;
    void* arr1_data;
    int32_t arr1_size;
    int32_t arr1_cap;
    void* arr2_data;
    int32_t arr2_size;
    int32_t arr2_cap;
    uint16_t flags;
    uint16_t pad52;
    uint64_t f54;
    uint64_t f5C;
    int32_t f64;
    int32_t f68;
    int32_t pad6C;
};
#pragma pack(pop)
static_assert(sizeof(MapperInput) == 0x70, "MapperInput layout");
static_assert(offsetof(MapperInput, f54) == 0x54, "MapperInput layout");
static_assert(offsetof(MapperInput, f64) == 0x64, "MapperInput layout");
static_assert(offsetof(MapperInput, pad6C) == 0x6c, "MapperInput layout");

}
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" float DAT_1417f423c;
extern "C" float DAT_1419216d4;
extern "C" void* vtbl_141a81f60[];
extern "C" void** DAT_1420bce08;
extern "C" float DAT_1420d1a88;
extern "C" float DAT_1420d1aa0;
extern "C" float DAT_1420d1ab8;
extern "C" float DAT_1420d1ad0;
extern "C" float DAT_1420d1ae8;
extern "C" float DAT_1420d1b00;
extern "C" float DAT_1420d1b18;
extern "C" float DAT_1420d1b30;
extern "C" float DAT_1420d1b48;
extern "C" float DAT_1420d1b60;
extern "C" float DAT_1420d1b78;
extern "C" float DAT_1420d1b90;
extern "C" char DAT_1420d1f50[];
extern "C" uint32_t DAT_1420d1f54;
extern "C" void* DAT_1420d1f60;
extern "C" char* DAT_1420d1f70;
extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1433377f8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" Node1402fa190* bhkCollisionObject_func(char* self);
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void* hkaSkeletonMapper_ctor(char* self, void* mapping);  // 140beca00
extern "C" void* hkaRagdollRigidBodyController_ctor(void* self, void* ragdoll);  // 140bf0bb0
extern "C" int hkaSkeletonUtils_findBoneWithName(Struct_140bf2450* self, const char* item, int (*predicate)(void*, void*));
extern "C" void hkaSkeletonMapperData_ctor(char* self);  // 140c45020
extern "C" void hkaSkeletonMapperData_dtor(char* self);  // 140c45090
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" NiObject* NiObject_ctor(void** self);  // 140edcbc0
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" void sub_141073a30(char* self);
extern "C" void BSTStringHashMap_Insert(void* map, void* key, void* val, void* out);  // 141079e20
extern "C" unsigned int BSVisit_TraverseScenegraphAVObjects_7a030(NiObject* self, char* a2);  // 14107a030
extern "C" unsigned char CheckMapperForWarnings(void* a1, void* a2);  // 14107b650
extern "C" unsigned int hkaRagdollUtils_reorderForRagdoll(void* a1, void* a2);  // 1410c5b00
extern "C" void* hkaRagdollUtils_constructSkeletonForRagdoll(void* rigidBodies, void* constraints);  // 1410c62d0
extern "C" Struct_14106df60* hkaRagdollUtils_createRagdollInstanceFromSkeleton(hkaSkeleton* self, void* rigidBodies, void* constraints);  // 1410c68d0
extern "C" void hkaSkeletonMapperUtils_createMapping(void* wanted, void* aToB, void* bToA);  // 1410cacf0
extern "C" unsigned long long hkpMalleableConstraintData_getWrappedConstraintData(char* a);  // 140b79bc0
extern "C" void hkpLimitedHingeConstraintData_setMotorEnabled(char* a, char* b, char* c);  // 140b64c60
extern "C" void hkpRagdollConstraintData_setMotorsEnabled(char* a, char* b, char* c);  // 140b65880
extern "C" void ActorRagdoll_UpdateRagdollPoseBlend(bhkRagdollController* self);  // 141072d10
extern "C" void bhkRagdollController_WritePoseToNodes(void* self);  // 141075740
extern "C" char DAT_1420d1c50[];
struct NiObject;
namespace {
struct TagScope_14106d6f0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_14106d6f0(unsigned tag) : p(&core1_tlsAllocTag), old(*p) {
        *p = tag;
    }
    __forceinline ~TagScope_14106d6f0() {
        *p = old;
    }
};

struct StackArg {
    uint64_t f0;
    uint64_t f1;
    uint64_t f2;
};
}
struct Opaque_14106df00_target;
// Opaque_14106df00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106df00_ctx;
extern "C" unsigned int sub_14107a150(void*, void*);
namespace {
struct Local {
    unsigned long long v;
    unsigned char f;
};
}
namespace {
// Struct_14106fcc0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106fcc0_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char simpleMappings[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14106fcc0_unk20) == 0x28, "Struct_14106fcc0_unk20 layout");
}
namespace {
// Struct_14106fcc0_pName1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106fcc0_pName1 {
    void* name;                        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106fcc0_pName1) == 0x8, "Struct_14106fcc0_pName1 layout");
}
namespace {
// Struct_14106fcc0_boneNames: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106fcc0_boneNames {
    void* names;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14106fcc0_boneNames) == 0x18, "Struct_14106fcc0_boneNames layout");
}
namespace {
// Struct_14106fcc0_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106fcc0_extra {
    unsigned char _pad_0[0x4];
    float radius;                        // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14106fcc0_extra) == 0x8, "Struct_14106fcc0_extra layout");
}
namespace {
// Struct_14106fcc0_sub20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106fcc0_sub20 {
    unsigned char _pad_0[0x28];
    int mappingCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14106fcc0_sub20) == 0x30, "Struct_14106fcc0_sub20 layout");
}
namespace {
// Struct_14106fcc0_u358_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14106fcc0_u358::unk20; class not known)
struct Struct_14106fcc0_u358_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14106fcc0_u358_unk20) == 0x30, "Struct_14106fcc0_u358_unk20 layout");
}
namespace {
// Struct_14106fcc0_u358: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106fcc0_u358 {
    unsigned char _pad_0[0x18];
    void* skel;                        // 18  src: GUESS (low)
    Struct_14106fcc0_u358_unk20* boneMapper; // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14106fcc0_u358) == 0x28, "Struct_14106fcc0_u358 layout");
}
namespace {
// Struct_14106fcc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of bhkRagdollController at the same offsets
struct Struct_14106fcc0_self {
    unsigned char _pad_0[0x68];
    void* rootNode;                        // 68
    unsigned char _pad_70[0x260];
    unsigned char footIkLegs[0x18];         // 2D0  src: GUESS (medium)
    float unk2E8;                       // 2E8
    unsigned char _pad_2EC[0x6C];
    Struct_14106fcc0_u358* shareData;                       // 358
    unsigned char _pad_360[0x11];
    unsigned char isInitialized;               // 371  src: GUESS (medium)
    unsigned char _pad_372[0xE];
    bool hasFootIk;                        // 380  src: GUESS (medium)
    unsigned char _pad_381[0x7];
};
static_assert(sizeof(Struct_14106fcc0_self) == 0x388, "Struct_14106fcc0_self layout");
}
namespace {
struct RefObj;
struct ArrData {
    char* data;
    uint32_t size;
    uint32_t capAndFlags;
};
struct Obj;

}
extern "C" uint32_t _tls_index;
namespace {
struct TagScope_14106fcc0 {
    uint32_t* ptr;
    uint32_t oldVal;
    __forceinline TagScope_14106fcc0(uint32_t tag) {
        uint64_t tlsBase = *reinterpret_cast<uint64_t*>(__readgsqword(0x58) + 8ULL * _tls_index);
        ptr = reinterpret_cast<uint32_t*>(tlsBase + 0x768);
        oldVal = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_14106fcc0() {
        *ptr = oldVal;
    }
};

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s);
    __forceinline ~FixedStrTemp();
};

struct CInfo {
    uint64_t f00;
    uint16_t idx0;
    uint16_t idx1;
    uint16_t idx2;
    uint16_t pad0E;
    __m128 f10;
    __m128 f20;
    __m128 f30;
    __m128 f40;
    uint32_t f50;
    uint8_t pad54[0x18];
    float f6C;
    float f70;
    uint8_t pad74[0x2C];
};
}
extern "C" __m128 DAT_141865ba0;
extern "C" float DAT_1418c1514;
extern "C" float DAT_141b5be1c;
extern "C" uint32_t DAT_1420d1da0;
extern "C" void* DAT_14331d820;
extern "C" void hkaFootPlacementIkSolver_Setup_ctor(void* info);  // 140a9dc60
extern "C" void* hkaFootPlacementIkSolver_ctor(void* mem, const void* info);  // 140a9dd40
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" bool bhkRagdollController_ExtractBipedSetupData(char* self, void* info, void* thighName);  // 141071270
extern "C" long long bhkRagdollController_GetCapsuleBoneShapeInfo(char* unusedArg, NiNode* refr);  // 141079410
namespace {
__forceinline FixedStrTemp::FixedStrTemp(const char* s) {
    BSFixedString_ctor_b0f90(&data, s);
}
__forceinline FixedStrTemp::~FixedStrTemp() {
    ((float (*)(void* self))BSFixedString_Release)(&data);
}

struct HkObj {
    char pad[0xF0];
    static void* operator new(size_t sz) {
        void** tls = static_cast<void**>(TlsGetValue((*(uint32_t*)&hkMemoryRouter_s_memoryRouter)));
        void* alloc = tls[11];
        void* p = ((void* (*)(void*, uint32_t))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, sz);  // class: GUESS (confidence: medium) (read, not recorded)
        *reinterpret_cast<uint16_t*>( static_cast<char*>(p) + 8 ) = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HkObj(const CInfo& info) {
        hkaFootPlacementIkSolver_ctor(this, &info);
    }
};
}
using namespace ragdoll;
struct FootSetup {  // hkaFootPlacementIkSolver::Setup  names src: HAVOK_SDK (hkaFootPlacementIkSolver.h)
    const hkaSkeleton* skeleton;       // 00
    short hipIndex, kneeIndex, ankleIndex;
    __m128 kneeAxisLS;                 // 10
    __m128 footEndLS;                  // 20
    __m128 worldUpDirectionWS;         // 30
    __m128 modelUpDirectionMS;         // 40
    float originalGroundHeightMS;      // 50
    float footPlantedAnkleHeightMS;    // 54
    float footRaisedAnkleHeightMS;     // 58
    float maxAnkleHeightMS;            // 5C
    float minAnkleHeightMS;            // 60
    float cosineMaxKneeAngle;          // 64
    float cosineMinKneeAngle;          // 68
};
static_assert(sizeof(FootSetup) == 0x70, "foot setup prefix layout");
namespace {
struct ConstraintData {  // hkpConstraintData  src: SHAPE
#define SLOTS8(n) virtual void vf##n##0(); virtual void vf##n##1(); virtual void vf##n##2(); virtual void vf##n##3(); \
                  virtual void vf##n##4(); virtual void vf##n##5(); virtual void vf##n##6(); virtual void vf##n##7();
    SLOTS8(0)
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual int getType();         // 58  src: HAVOK_SDK
    unsigned char _pad_8[0x10];
    ConstraintData* wrapped;       // 18  of a malleable one
    unsigned char _pad_20[0x10];
    float pivotOrAxis[4];          // 30  hinge: the axis in the first body; ball and socket: the pivot
    unsigned char _pad_40[0x20];
    float secondPivot[4];          // 60  hinge: the pivot  src: GUESS (medium)
    unsigned char _pad_70[0x78];
    float minAngle;                // E8  src: GUESS (medium)
    float maxAngle;                // EC  src: GUESS (medium)
};
static_assert(sizeof(ConstraintData) == 0xF0, "constraint data prefix layout");
constexpr int kLimitedHinge = 2;   // hkpConstraintData::CONSTRAINT_TYPE_LIMITEDHINGE  src: HAVOK_SDK

struct Constraint {  // bhkConstraint  src: SHAPE
    SLOTS8(0) SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4)
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual ConstraintData** GetData(void* unused);  // 178  src: GUESS (medium)
#undef SLOTS8
};
struct RigidBody {  // bhkRigidBody  src: SHAPE
    unsigned char _pad_0[0x28];
    Constraint** constraints;  // 28
    unsigned _pad_30[2];
    unsigned constraintCount;  // 38
};
struct Shape {  // src: SHAPE
    unsigned char _pad_0[0x10];
    float first[4];   // 10  src: GUESS (medium)
    float second[4];  // 20
};
}
extern "C" void* bhkCollisionObject_GetbhkCollisionObject(SceneNode* node);  // 1401900a0
extern "C" Constraint* NiDynamicCast(const void* type, Constraint* object);  // 1402163f0
extern "C" const char DAT_143337a28[];
extern "C" const char DAT_143337a40[];
extern "C" const char DAT_143338958[];
extern "C" const float DAT_1420d1db8;
extern "C" const float DAT_1420d1e48;
// 3.5: how far below the lowest place may be
namespace {
__forceinline SceneNode* FirstChild(SceneNode* object) {
    if (!object || !object->AsNode())
        return nullptr;
    const ParentNode* node = (const ParentNode*)object;
    return node->childCount ? node->children[0] : nullptr;
}
__forceinline RigidBody* GetBody(SceneNode* node) {
    void* collision = bhkCollisionObject_GetbhkCollisionObject(node);
    return collision ? ((RigidBody* (*)(void* collisionObject))bhkCollisionObject_func)(collision) : nullptr;
}
__forceinline ConstraintData* GetData(Constraint* constraint) {
    void* unused;
    return *constraint->GetData(&unused);
}
// The limited hinge that holds a body, which may be inside a malleable constraint.
__forceinline ConstraintData* FindHinge(const RigidBody* body) {
    if (Constraint* hinge = NiDynamicCast(bhkLimitedHingeConstraint_ms_RTTI, body->constraints[0]))
        return GetData(hinge);
    if (Constraint* malleable = NiDynamicCast(bhkMalleableConstraint_ms_RTTI, body->constraints[0])) {
        ConstraintData* data = GetData(malleable);
        ConstraintData* wrapped = data ? data->wrapped : nullptr;
        if (wrapped && wrapped->getType() == kLimitedHinge)
            return wrapped;
    }
    return nullptr;
}
}
namespace {
// Struct_1410723d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410723d0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410723d0_unk00) == 0x60, "Struct_1410723d0_unk00 layout");
}
namespace {
// Struct_1410723d0_track: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410723d0_track {
    void* boneTransforms;                        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410723d0_track) == 0x8, "Struct_1410723d0_track layout");
}
// Opaque_1410723d0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410723d0_mem;
// Opaque_1410723d0_poseMatch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410723d0_poseMatch;
namespace {
// Struct_1410723d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410723d0_item {
    Struct_1410723d0_unk00* unk00;                        // 00
    unsigned char _pad_8[0xC8];
    void* motor;                        // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410723d0_item) == 0xD8, "Struct_1410723d0_item layout");
}
namespace {
// Struct_1410723d0_skel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410723d0_skel {
    unsigned char _pad_0[0x18];
    void* parentIndices;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int boneCount;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1410723d0_skel) == 0x38, "Struct_1410723d0_skel layout");
}
namespace {
// Struct_1410723d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410723d0_list {
    unsigned char _pad_0[0x20];
    void* constraints;                        // 20  src: GUESS (medium)
    int count;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1410723d0_list) == 0x30, "Struct_1410723d0_list layout");
}
namespace {
// Struct_1410723d0_self_unk358: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410723d0_self::unk358; class not known)
struct Struct_1410723d0_self_unk358 {
    unsigned char _pad_0[0x10];
    Struct_1410723d0_skel* unk10;                        // 10
};
static_assert(sizeof(Struct_1410723d0_self_unk358) == 0x18, "Struct_1410723d0_self_unk358 layout");
}
namespace {
// Struct_1410723d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410723d0_self {
    unsigned char _pad_0[0x50];
    Struct_1410723d0_list* list;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x298];
    void* poseMatch;                       // 2F0  src: GUESS (low)
    unsigned char poseName[0x8];          // 2F8  src: GUESS (low)
    void* anim;                       // 300  src: GUESS (low)
    unsigned char _pad_308[0x50];
    Struct_1410723d0_self_unk358* shareData; // 358  src: GUESS (medium)
    unsigned char _pad_360[0x11];
    char isInitialized;                        // 371  src: GUESS (medium)
    unsigned char _pad_372[0x7];
    char isBoneMatched;                        // 379  src: GUESS (low)
    unsigned char _pad_37A[0x6];
};
static_assert(sizeof(Struct_1410723d0_self) == 0x380, "Struct_1410723d0_self layout");
}
namespace {
struct Lifo_1410723d0 {
    void* v0;
    void* v1;
    int slabSize;
    int pad;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};
}
extern "C" char DAT_1420d1e70[];
extern "C" unsigned long long hkpRagdollConstraintData_getTwistMotor(char* a);  // 140b657e0
extern "C" unsigned long long hkpRagdollConstraintData_getPlaneMotor(char* a);  // 140b65800
extern "C" unsigned long long hkpRagdollConstraintData_getConeMotor(char* a);  // 140b65830
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int numTransforms, long long parentIndices, __int64 poseLocal, __int64 poseWorldOut);  // 140bf1250
extern "C" void* hkaPoseMatchingUtility_ctor(void* self, short firstIndex, short secondIndex, short thirdIndex, void* a5);  // 140bf5460
extern "C" int hkaPoseMatchingUtility_addCandidatePose(char* self, void* poseModelSpace, __int64 binding, float time);  // 140bf5550
extern "C" void BSTHashMap_BSFixedString_NiPointer_Find(void* self, const char** name, void* object);  // 14107b880
// 14107b880
namespace {
struct TagScope_1410723d0 {
    unsigned int* ptr;
    unsigned int oldVal;
    __forceinline TagScope_1410723d0(unsigned int newTag) {
        unsigned int* p = &core1_tlsAllocTag;
        ptr = p;
        unsigned int old = *p;
        oldVal = old;
        *p = newTag;
    }
    __forceinline ~TagScope_1410723d0() {
        *ptr = oldVal;
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        ((void (*)(clib::BSFixedString* str))BSFixedString_Release)((clib::BSFixedString*)this);
    }
};

struct Vec30 {
    __m128 v0;
    __m128 v1;
    __m128 v2;
};

struct LifoBuf {
    Vec30* m_data;
    int m_size;
    int m_pad;

    __forceinline LifoBuf(int n, int alignedBytes) {
        Lifo_1410723d0* lifo = (Lifo_1410723d0*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
        char* cur = lifo->cur;
        char* next = cur + (ptrdiff_t)alignedBytes;
        Vec30* p;
        if (alignedBytes > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
            p = (Vec30*)((void* (*)(Lifo_1410723d0* self, int n0))hkLifoAllocator_allocateFromNewSlab)(lifo, alignedBytes);
        } else {
            lifo->cur = next;
            p = (Vec30*)cur;
        }
        m_data = p;
        m_size = n;
    }

    __forceinline void Release(int alignedBytes) {
        Lifo_1410723d0* lifo = (Lifo_1410723d0*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
        int freeBytes = (alignedBytes + 0xF) & ~0xF;
        if (alignedBytes > lifo->slabSize ||
            (char*)m_data + (ptrdiff_t)freeBytes != lifo->cur ||
            lifo->firstNonLifoEnd == (char*)m_data) {
            ((void (*)(Lifo_1410723d0* self, void* p, int n))hkLifoAllocator_slowBlockFree)(lifo, m_data, freeBytes);
        } else {
            lifo->cur = (char*)m_data;
        }
    }

    __forceinline ~LifoBuf() {}
};
}
// sub_141072b50: scan this->+0x50 list; per entry probe vtbl+0x58 and validate; returns bool.
namespace {
// Struct_141072b50_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141072b50_list {
    unsigned char _pad_0[0x20];
    void* constraints;                        // 20  src: GUESS (medium)
    int constraintCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141072b50_list) == 0x30, "Struct_141072b50_list layout");
}
namespace {
// Struct_1410747e0_link2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410747e0_link2 {
    unsigned char _pad_0[0x28];
    void* mapper;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410747e0_link2) == 0x30, "Struct_1410747e0_link2 layout");
}
// Opaque_141074b40_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141074b40_subObj;
namespace {
// Struct_141074b40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141074b40_obj {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141074b40_obj) == 0x18, "Struct_141074b40_obj layout");
}
extern "C" unsigned long long* hkpResponseModifier_enableConstraint(void* ctx, void* obj);  // 140b87570
extern "C" void hkpResponseModifier_disableConstraint(hkpConstraintInstance* ctx, void* obj);  // 140b87470
namespace {
// Struct_14106d290_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106d290_node_2 {
    unsigned char _pad_0[0x230];
    float linearVelocity;                       // 230  src: GUESS (medium)
    unsigned char _pad_234[0xC];
    float angularVelocity;                       // 240  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106d290_node_2) == 0x244, "Struct_14106d290_node_2 layout");
}
namespace {
// Struct_14106d290_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106d290_unk40 {
    unsigned char _pad_0[0x30];
    int boneCount;                          // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106d290_unk40) == 0x34, "Struct_14106d290_unk40 layout");
}
namespace {
// Struct_14106d290_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106d290_d {
    unsigned char _pad_0[0x10];
    char* rigidBodies;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    char* bodyIndices;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106d290_d) == 0x38, "Struct_14106d290_d layout");
}
namespace {
// Struct_14106d290_firstElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106d290_firstElem {
    unsigned char _pad_0[0x10];
    void* world;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106d290_firstElem) == 0x18, "Struct_14106d290_firstElem layout");
}
struct Lifo_14106d290 {
    char pad00[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420d1f20;
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" bool IsDynamicMotionType(void* a);  // 14105a590
extern "C" void bhkRagdollController_SetDynamicWithoutCollisions(char* self);  // 141073500
extern "C" void bhkRagdollController_SetKeyframedWithoutCollisions(char* self);  // 1410735a0
extern "C" void bhkRagdollController_UpdateConstraintsWorld(char* self, char enable);  // 141076180
// 141076180
namespace {

struct GuardStub {
    void* p;
    int n;
    ~GuardStub() {}
};

struct LockGuard {
    char* world;
    int flag;
    __forceinline LockGuard(char* w) : world(w), flag(1) {
        if (w) {
            char* lock = *(char**)(w + 0x430);
            if (lock)
                ((void (*)(char* a))bhkWorld_LockForWrite)(lock);
        }
    }
    __forceinline ~LockGuard() {
        if (world) {
            char* lock = *(char**)(world + 0x430);
            if (lock)
                ((void (*)(char* a))bhkWorld_UnlockForWrite)(lock);
        }
    }
};

struct BoneMap {
    char pad00[0x40];
    uint16_t* data;
    char pad48[0x08];
    uint32_t size;
};

}
namespace {
// Struct_141075be0_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141075be0_unk50 {
    unsigned char _pad_0[0x10];
    void* rigidBodies;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    char* skeleton;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141075be0_unk50) == 0x48, "Struct_141075be0_unk50 layout");
}
namespace {
// Struct_141075be0_unk358: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141075be0_unk358 {
    unsigned char _pad_0[0x20];
    void* skeletonMapper;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141075be0_unk358) == 0x28, "Struct_141075be0_unk358 layout");
}
namespace {
// Struct_141075be0_v40_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141075be0_v40_2 {
    unsigned char _pad_0[0x230];
    float linearVelocity;                       // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_141075be0_v40_2) == 0x234, "Struct_141075be0_v40_2 layout");
}
namespace {
// Struct_141075be0_v29: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141075be0_v29 {
    unsigned char _pad_0[0xCC];
    int motorTargetAngle;                          // CC  src: GUESS (low)
};
static_assert(sizeof(Struct_141075be0_v29) == 0xD0, "Struct_141075be0_v29 layout");
}
namespace {
// Struct_141075be0_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141075be0_v40 {
    unsigned char _pad_0[0x21A];
    unsigned char qualityType;               // 21A  src: GUESS (low)
};
static_assert(sizeof(Struct_141075be0_v40) == 0x21B, "Struct_141075be0_v40 layout");
}
namespace {
// Struct_141075be0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141075be0_v14 {
    void* bones;                        // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141075be0_v14) == 0x8, "Struct_141075be0_v14 layout");
}
namespace {
// Struct_141075be0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141075be0_v18 {
    unsigned char _pad_0[0x10];
    void* world;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141075be0_v18) == 0x18, "Struct_141075be0_v18 layout");
}
namespace {
// Struct_141075be0_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141075be0_v28 {
    unsigned char _pad_0[0x18];
    void* wrappedData;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141075be0_v28) == 0x20, "Struct_141075be0_v28 layout");
}
namespace {
// Struct_141075be0_v24_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141075be0_v24::unk40; class not known)
struct Struct_141075be0_v24_unk40 {
    unsigned char _pad_0[0x30];
    int unk30;                          // 30
};
static_assert(sizeof(Struct_141075be0_v24_unk40) == 0x34, "Struct_141075be0_v24_unk40 layout");
}
namespace {
// Struct_141075be0_v24: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141075be0_v24 {
    unsigned char _pad_0[0x10];
    void* rigidBodies;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* constraints;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* boneBodyMap;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    Struct_141075be0_v24_unk40* skeleton;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141075be0_v24) == 0x48, "Struct_141075be0_v24 layout");
}
namespace {
struct Lifo_141075be0 {
    void* pad0;
    void* pad1;
    int slabSize;
    int pad3;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};
typedef Lifo_141075be0 Arena;
}
extern "C" char DAT_14325a850[];
extern "C" void* DAT_14325a898;
extern "C" float DAT_1420d174c;
extern "C" float DAT_1419ba8c0[];
extern "C" void* hkaPose_getSyncedPoseModelSpace(void* pose);  // 140a9f100
extern "C" void hkpRagdollConstraintData_setTarget(char* a, char* b);  // 140b65780
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(void* mapper, long long poseA, long long poseBLocal, char* poseOut, int constraintSource);  // 140becaa0
extern "C" void hkaRagdollRigidBodyController_driveToPose(void* self, float a2, char* poseLocalSpace, void* worldFromModel, char* stressOut);  // 140bf0fe0
extern "C" void sub_140bf1210(char* a);
extern "C" long long hkaSkeletonUtils_transformModelPoseToLocalPose(int numTransforms, long long parentIndices, long long poseWorld, long long poseLocalOut);  // 140bf1410
extern "C" void hkaRagdollInstance_setPoseModelSpace(void* ragdoll, char* pose, void* parent);  // 140bf4310
extern "C" void bhkRagdollController_SetMotorTargets(void* self, char* pose);  // 141077590
extern "C" void bhkRagdollController_ResetConstraintMotors(char* self);  // 1410778d0
// 1410778d0
namespace {
struct LifoBuf48 {
    char* p;
    int count;

    __forceinline LifoBuf48(int n, int& outAligned) {
        Lifo_141075be0* a = (Lifo_141075be0*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = ((n * 48) + 0x7F) & ~0x7F;
        outAligned = sz;
        char* cur = a->cur;
        char* next = cur + sz;
        if (sz > a->slabSize || (uintptr_t)next > (uintptr_t)a->end) {
            cur = (char*)((void* (*)(Lifo_141075be0* self, int n0))hkLifoAllocator_allocateFromNewSlab)(a, sz);
        } else {
            a->cur = next;
        }
        p = cur;
        count = n;
    }

    __forceinline ~LifoBuf48() {
        Arena* a = (Arena*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = ((count * 48) + 0x7F) & ~0x7F;
        int sz16 = (sz + 0xF) & ~0xF;
        if (sz > a->slabSize || p + sz16 != a->cur || a->firstNonLifoEnd == p) {
            ((void (*)(Arena* self, char* ptr, int size))hkLifoAllocator_slowBlockFree)(a, p, sz16);
        } else {
            a->cur = p;
        }
    }
};

struct LifoBuf4 {
    char* p;
    int count;

    __forceinline LifoBuf4(int n, int& outAligned) {
        Lifo_141075be0* a = (Lifo_141075be0*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = ((n * 4) + 0x7F) & ~0x7F;
        outAligned = sz;
        char* cur = a->cur;
        char* next = cur + sz;
        if (sz > a->slabSize || (uintptr_t)next > (uintptr_t)a->end) {
            cur = (char*)((void* (*)(Lifo_141075be0* self, int n0))hkLifoAllocator_allocateFromNewSlab)(a, sz);
        } else {
            a->cur = next;
        }
        p = cur;
        count = n;
    }

    __forceinline ~LifoBuf4() {
        Arena* a = (Arena*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = ((count * 4) + 0x7F) & ~0x7F;
        int sz16 = (sz + 0xF) & ~0xF;
        if (sz > a->slabSize || p + sz16 != a->cur || a->firstNonLifoEnd == p) {
            ((void (*)(Arena* self, char* ptr, int size))hkLifoAllocator_slowBlockFree)(a, p, sz16);
        } else {
            a->cur = p;
        }
    }
};

struct LockGuard_141075be0 {
    char* obj;
    int flag;

    __forceinline LockGuard_141075be0(char* o) : obj(o), flag(1) {
        if (o) {
            char* lock = *(char**)(o + 0x430);
            if (lock)
                ((void (*)(char* a))bhkWorld_LockForWrite)(lock);
        }
    }

    __forceinline ~LockGuard_141075be0() {
        if (obj) {
            char* lock = *(char**)(obj + 0x430);
            if (lock)
                ((void (*)(char* a))bhkWorld_UnlockForWrite)(lock);
        }
    }
};
}

// sub_141072ae0  name: bhkRagdollController::ActivateBodies  // src: GUESS (confidence: medium) (loops over a body index table and calls hkpEntity::Activate on each)
void bhkRagdollController::ActivateBodies() {
    SKD_FN(141072ae0);
    Struct_14106df60* ragdoll = this->ragdollInstance;  // src: GUESS (low)
    int boneCount;  // src: GUESS (medium)
    if (ragdoll)
        boneCount = ((Struct_141072ae0_unk40*)ragdoll->unk40)->boneCount;
    else
        boneCount = 0;
    s64 count = boneCount;  // src: GUESS (medium)
    if (boneCount > 0) {
        s64 i = 0;  // src: GUESS (high)
        do {
            // activate each body listed in the ragdoll's index table
            Struct_14106df60* data = this->ragdollInstance;  // src: GUESS (low)
            long long boneIndex = ((int*)data->boneToBodyMap)[i];  // src: GUESS (medium)
            Opaque_141072ae0_entity* entity;  // src: GUESS (medium)
            if ((int)boneIndex >= 0)
                entity = (Opaque_141072ae0_entity*)((char**)data->rigidBodies)[boneIndex];
            else
                entity = 0;
            hkpEntity_Activate((char*)entity);
            ++i;
        } while (i < count);
    }
}

// sub_141073500  name: bhkRagdollController::SetDynamicWithoutCollisions  // src: GUESS (confidence: medium) (the counterpart of 1410735a0)
// sub_141073500: lock-guarded state update on a1 (guard acquire/release around the body).
void bhkRagdollController::SetDynamicWithoutCollisions() {
    SKD_FN(141073500);
    char* stateObj = *(char**)&this->unk10; // src: GUESS (low)
    ScopeGuard stateGuard(stateObj); // src: GUESS (medium)
    if (this->unk160 == 4 || this->unk4A != 4) {
        hkpRigidBody_setMotionType((char*)this, 1, 1, 0);
        this->unk4A = 4;
        hkpRigidBody_enableDeactivation((char*)this, 0);
    }
}

// sub_141073930  name: bhkRagdollController::bhkRagdollController  // src: GUESS (confidence: medium) (returns self after copy-initializing sub-objects at +0x30 and +0x48 from src; looks like a copy cons)
bhkRagdollController* bhkRagdollController::Construct_141073930(void* src /* src: GUESS (medium) */, unsigned short value /* src: GUESS (low) */) {
    SKD_FN(141073930);
    try {
        BSFixedString_ctor_b1040(&this->unk30, (void* const*)((Struct_141073930_src*)src)->unk10);
        // 16-bit field at +0x38 of the object
        this->unk38 = value;
        NI2HK((__m128*)this, (char*)((Struct_141073930_src*)src)->transform);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141074bc0  name: bhkRagdollController::SetFullyDynamic  // src: LE_MAP (?SetFullyDynamic@bhkRagdollController@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 7.5)
// sub_141074bc0: sets mode byte/flags on object, updates slot nodes via sub_140b4d3f0, tail-calls sub_141076180
void bhkRagdollController::SetFullyDynamic(unsigned char mode /* src: GUESS (medium) */) {
    SKD_FN(141074bc0);
    *(unsigned char*)&this->isFullyDynamic = mode;  // ragdoll mode flag
    this->unk10 = 2 * (mode ^ 1);
    int motionMode = 4;  // src: GUESS (medium) (1 when mode set, else 4)
    NiAVObject* obj = (NiAVObject*)*(void**)&this->rootNode;  // src: GUESS (medium) (passed to SetMotionType)
    if (mode)
        motionMode = 1;
    bhkWorld::SetMotion(obj, motionMode, 1, 1, 1);
    Struct_14106df60* ragdollData = this->ragdollInstance;  // src: GUESS (medium) (node/slot table owner)
    int i = 0;  // src: GUESS (high) (loop counter)
    if (((Struct_141072ae0_unk40*)ragdollData->unk40)->boneCount > 0) {
        s64 offset = 0;  // src: GUESS (high) (byte offset into index array)
        do {
            long long index = *(int*)((char*)ragdollData->boneToBodyMap + offset);  // src: GUESS (medium) (node index)
            if ((int)index >= 0) {
                char* nodeTable = (char*)ragdollData->rigidBodies;  // src: GUESS (medium)
                Struct_141074bc0_node* node = (Struct_141074bc0_node*)*(char**)(nodeTable + 8 * index);  // src: GUESS (medium)
                if (node) {
                    hkpRigidBody_setMotionType((char*)node, motionMode, 1, 0);
                    unsigned char motionFlag = 1;  // src: GUESS (medium) (4 when ragdoll flag set)
                    if (*(unsigned char*)&this->isFullyDynamic)
                        motionFlag = 4;
                    node->motionFlag = motionFlag;
                    ragdollData = this->ragdollInstance;
                }
            }
            ++i;
            offset += 4;
        } while (i < ((Struct_141072ae0_unk40*)ragdollData->unk40)->boneCount);
    }
    if (*(unsigned char*)&this->isFullyDynamic) {
        Struct_141074bc0_src* src = (Struct_141074bc0_src*)*(char**)&this->rootNode;  // src: GUESS (medium) (source transform for copied values)
        *(int*)&this->lastRootPositionX = src->lastRootPositionX;
        ((Struct_141074bc0_this*)this)->lastRootPositionY = src->lastRootPositionY;
        this->lastRootPositionZ = src->lastRootPositionZ;
        this->UpdateConstraintsWorld(*(unsigned char*)&this->isFullyDynamic);
        return;
    } else {
        ((Struct_141074bc0_this*)this)->isConstraintsDirty = 1;
        this->UpdateConstraintsWorld(0);
        return;
    }
}

// sub_141076180  name: bhkRagdollController::UpdateConstraintsWorld  // src: LE_MAP (?UpdateConstraintsWorld@bhkRagdollController@@IAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.2)
// sub_141076180: walks the 0x50 sub-object's pointer array, dispatching to sub_141049ef0 / sub_14104aa10 by flag.
void bhkRagdollController::UpdateConstraintsWorld(char enable /* src: GUESS (medium) */) {
    SKD_FN(141076180);
  Struct_14106df60* subObj = this->ragdollInstance;  // src: GUESS (medium)
  if (!subObj)
    return;
  int count = subObj->constraintCount;  // src: GUESS (medium)
  int index = 0;  // src: GUESS (high)
  void** firstEntry;  // src: GUESS (low)
  char* firstTarget = 0;  // src: GUESS (low)
  if (count && (firstEntry = (void**)subObj->constraints) && (*firstEntry))
    firstTarget = *(char**)((char*)*firstEntry + 0x10);
  Struct_141074bc0_nodeTable* node = (Struct_141074bc0_nodeTable*)subObj->rigidBodies;  // src: GUESS (low)
  if (node->unk00) {
    Struct_141076180_target* target = (node->unk00)->unk10;  // src: GUESS (low)
    if (target) {
      if (enable) {
        if (firstTarget)
          return;
      } else if (!firstTarget) {
        return;
      }
      bhkWorld* handler = (bhkWorld*)target->handler;  // src: GUESS (low)
      if (handler) {
        // Loop over the entry array; the enable path links entries whose target is unset,
        // the disable path unlinks entries whose target is set.
        if (enable) {
          if (count > 0) {
            long long byteOffA = 0;  // src: GUESS (low)
            do {
              if (!*(char**)(*(char**)(byteOffA + (char*)subObj->constraints) + 0x10))
                handler->Add((hkpConstraintInstance*)*(char**)(byteOffA + (char*)subObj->constraints));
              ++index;
              byteOffA += 8;
            } while (index < subObj->constraintCount);
          }
        } else if (count > 0) {
          long long byteOffB = 0;  // src: GUESS (low)
          do {
            if (*(char**)(*(char**)(byteOffB + (char*)subObj->constraints) + 0x10))
              handler->Remove((hkpConstraintInstance*)*(char**)(byteOffB + (char*)subObj->constraints));
            ++index;
            byteOffB += 8;
          } while (index < subObj->constraintCount);
        }
      }
    }
  }
}

// sub_141076280  name: bhkRagdollController::Init  // src: LE_MAP (?Init@bhkRagdollController@@IAEXPAVNiAVObject@@PBD@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141076280: initializes ragdoll share data, skeleton instances, and bone mappers
unsigned int bhkRagdollController::Init(NiNode* ownerNode /* src: GUESS (medium) */, const char* shareKey /* src: GUESS (medium) */) {
    SKD_FN(141076280);
    TagScope topTag(0x36);

    char* tmpStr = nullptr;
    char** resStr = BSFixedString_ctor_b0f90(&tmpStr, shareKey);
    BSFixedString_MoveAssign((char*)&this->shareDataName, (char*)resStr);
    BSFixedString_Release(&tmpStr);

    if (!shareKey) {
        BSFixedString_assign_b11e0((char**)&this->shareDataName, (char**)&ownerNode->name);
    }

    const char* keyStr = (const char*)this->shareDataName;
    volatile long** shareDataPtr = (volatile long**)&this->shareData;
    unsigned int hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, keyStr, 0);

    if (g_bhkRagdollController_ptr) {
        Struct_141076280_entry* entry = (Struct_141076280_entry*)(g_bhkRagdollController_ptr + 0x18ULL * (hash & (g_bhkRagdollController_Init_int - 1)));
        if (entry->next != nullptr) {
            void* sentinel = g_bhkRagdollController_Init_ptr;
            while ((const char*)entry->key != keyStr) {
                entry = (Struct_141076280_entry*)entry->next;
                if (entry == sentinel)
                    goto not_found;
            }
            volatile long* oldObj = *shareDataPtr;
            volatile long* newObj = (volatile long*)entry->mappedValue;
            if (oldObj != newObj) {
                if (newObj)
                    _InterlockedIncrement(newObj + 2);
                *shareDataPtr = newObj;
                if (oldObj && _InterlockedExchangeAdd(oldObj + 2, -1) == 1) {
                    ((NiRefObject*)oldObj)->DeleteThis();
                }
            }
        }
    }

not_found:
    if (!*shareDataPtr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** raw = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
        volatile long* newShare = (volatile long*)raw;
        if (raw) {
            NiObject_ctor(raw);
            raw[0] = vtbl_141a81f60;
            raw[2] = nullptr;
            raw[3] = nullptr;
            raw[4] = nullptr;
            raw[5] = nullptr;
            raw[6] = nullptr;
            raw[7] = nullptr;
        } else {
            newShare = nullptr;
        }
        volatile long* oldObj = *shareDataPtr;
        if (oldObj != newShare) {
            if (newShare)
                _InterlockedIncrement(newShare + 2);
            *shareDataPtr = newShare;
            if (oldObj && _InterlockedExchangeAdd(oldObj + 2, -1) == 1) {
                ((NiRefObject*)oldObj)->DeleteThis();
            }
        }
        void* keyCopy = (void*)this->shareDataName;
        Opaque_141076280_dummyOut* dummyOut;
        BSTStringHashMap_Insert(g_bhkRagdollController_data, &keyCopy, shareDataPtr, &dummyOut);
    }

    if (ownerNode->FindCollisionObject()) {
        NiCollisionObject* obj = (NiCollisionObject*)ownerNode->FindCollisionObject();
        *(void**)&this->rootNode = *(void**)((char*)obj->sceneObject + 0x30);

        hkInplaceArray64 arrB;
        arrB.data = nullptr;
        arrB.size = 0;
        arrB.capacityAndFlags = 0x80000000;
        arrB.initialCapacity = 0x40;
        hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_141076280_cur1* cur1 = (Struct_141076280_cur1*)lifo1->stack.cur;
        char* next1 = (char*)&cur1->unk200;
        if (lifo1->stack.slabSize < 0x200 || next1 > (char*)lifo1->stack.end)
            cur1 = (Struct_141076280_cur1*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, 0x200);
        else
            lifo1->stack.cur = next1;
        arrB.data = cur1;
        arrB.capacityAndFlags = 0x80000040;
        arrB.initialStorage = cur1;

        hkInplaceArray64 arrA;
        arrA.data = nullptr;
        arrA.size = 0;
        arrA.capacityAndFlags = 0x80000000;
        arrA.initialCapacity = 0x40;
        hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_141076280_cur2* cur2 = (Struct_141076280_cur2*)lifo2->stack.cur;
        char* next2 = (char*)&cur2->unk200;
        if (lifo2->stack.slabSize < 0x200 || next2 > (char*)lifo2->stack.end)
            cur2 = (Struct_141076280_cur2*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, 0x200);
        else
            lifo2->stack.cur = next2;
        arrA.data = cur2;
        arrA.capacityAndFlags = 0x80000040;
        arrA.initialStorage = cur2;

        {
            NiObject* subObj = (NiObject*)(*(char**)&obj->sceneObject);
            unsigned int prevTag = core1_tlsAllocTag;
            core1_tlsAllocTag = 0x36;
            Visitor107a030 vis;
            vis.arrA = &arrA;
            vis.arrB = &arrB;
            BSVisit_TraverseScenegraphAVObjects_7a030(subObj, (char*)&vis);
            core1_tlsAllocTag = prevTag;
        }

        NiCollisionObject* obj2 = (NiCollisionObject*)ownerNode->FindCollisionObject();
        if (arrB.size > 0 && hkaRagdollUtils_reorderForRagdoll(&arrB, &arrA) != 1) {
            bhkCollisionObject* sd = (bhkCollisionObject*)*shareDataPtr;
            if (!sd->sceneObject) {
                *(void**)&sd->sceneObject = hkaRagdollUtils_constructSkeletonForRagdoll(&arrB, &arrA);
                bhkCollisionObject* sdCur = (bhkCollisionObject*)*shareDataPtr;
                NI2HK(*(__m128**)&sdCur->sceneObject->parentIndex, (char*)obj2->sceneObject + 0x48);

                Node1402fa190* node = bhkCollisionObject_func((char*)obj2);
                __m128* typedNode = nullptr;
                if (node) {
                    Struct_141076280_rtti* rtti = (Struct_141076280_rtti*)((*(void*** (**)(void*))(node->vtbl + 2))(node));
                    bool match = false;
                    if (rtti) {
                        while ((char*)rtti != bhkRigidBodyT_ms_RTTI) {
                            rtti = rtti->next;
                            if (!rtti)
                                goto rtti_done;
                        }
                        match = true;
                    }
rtti_done:
                    if (match)
                        typedNode = (__m128*)node;
                }

                Transform34 localTf;
                *(uint64_t*)&localTf.trans[0] = 0;
                localTf.trans[2] = 0.0f;
                NiTransform_MakeIdentity((char*)&localTf);
                if (typedNode) {
                    __m128 pos = typedNode[5];
                    __m128 mat[3];
                    hkRotation_set((float*)mat, (const float*)&typedNode[4]);
                    __m128 rotRowA = mat[0];
                    localTf.rot[0] = _mm_cvtss_f32(rotRowA);
                    localTf.rot[3] = _mm_cvtss_f32(_mm_shuffle_ps(rotRowA, rotRowA, 0x55));
                    localTf.rot[6] = _mm_cvtss_f32(_mm_shuffle_ps(rotRowA, rotRowA, 0xAA));
                    __m128 rotRowB = mat[1];
                    localTf.rot[1] = _mm_cvtss_f32(rotRowB);
                    localTf.rot[4] = _mm_cvtss_f32(_mm_shuffle_ps(rotRowB, rotRowB, 0x55));
                    localTf.rot[7] = _mm_cvtss_f32(_mm_shuffle_ps(rotRowB, rotRowB, 0xAA));
                    __m128 rotRowC = mat[2];
                    localTf.rot[2] = _mm_cvtss_f32(rotRowC);
                    localTf.rot[5] = _mm_cvtss_f32(_mm_shuffle_ps(rotRowC, rotRowC, 0x55));
                    localTf.rot[8] = _mm_cvtss_f32(_mm_shuffle_ps(rotRowC, rotRowC, 0xAA));

                    float scaleFactor = kFloat_69p99125;
                    localTf.trans[0] = _mm_cvtss_f32(pos) * scaleFactor;
                    localTf.trans[1] = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0x55)) * scaleFactor;
                    localTf.trans[2] = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xAA)) * scaleFactor;
                }

                Transform34 copyTf;
                *(uint64_t*)&copyTf.trans[0] = 0;
                copyTf.trans[2] = 0.0f;
                float tmpBuf[32];
                float* mulRes = NiTransform_times((float*)((char*)obj2->sceneObject + 0x48), tmpBuf, (float*)&localTf);
                _mm_storeu_ps(&copyTf.rot[0], _mm_loadu_ps(mulRes));
                _mm_storeu_ps(&copyTf.rot[4], _mm_loadu_ps(mulRes + 4));
                copyTf.rot[8] = mulRes[8];
                copyTf.trans[0] = mulRes[9];
                copyTf.trans[1] = mulRes[10];
                copyTf.trans[2] = mulRes[11];
                copyTf.scale = mulRes[12];

                sdCur = (bhkCollisionObject*)*shareDataPtr;
                NI2HK(*(__m128**)&sdCur->sceneObject->parentIndex, (const char*)&copyTf);
                sd = (bhkCollisionObject*)*shareDataPtr;
            }

            hkaSkeleton* skelObj = (hkaSkeleton*)sd->sceneObject;
            if (skelObj) {
                Struct_14106df60* inst = hkaRagdollUtils_createRagdollInstanceFromSkeleton(skelObj, &arrB, &arrA);
                this->ragdollInstance = inst;
                if (inst) {
                    void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    void** heap = tls[0xB];
                    Struct_140bf0bb0* mem = (Struct_140bf0bb0*)(*(void* (**)(void*, int))((char*)*heap + 8))(heap, 0x70);
                    float**ragdollInst = nullptr;
                    if (mem)
                        ragdollInst = (float**)hkaRagdollRigidBodyController_ctor(mem, this->ragdollInstance);
                    *(float***)&this->rigidBodyController = ragdollInst;
                    float* flts = *ragdollInst;
                    flts[0] = fHierarchyGain_RagdollAnim;
                    flts[1] = fVelocityDamping_RagdollAnim;
                    flts[2] = fAccelerationGain_RagdollAnim;
                    flts[3] = fVelocityGain_RagdollAnim;
                    flts[4] = fPositionGain_RagdollAnim;
                    flts[5] = fPositionMaxLinearVelocity_RagdollAnim;
                    flts[6] = fPositionMaxAngularVelocity_RagdollAnim;
                    flts[7] = fSnapGain_RagdollAnim;
                    flts[8] = fSnapMaxLinearVelocity_RagdollAnim;
                    flts[9] = fSnapMaxAngularVelocity_RagdollAnim;
                    flts[10] = fSnapMaxLinearDistance_RagdollAnim;
                    flts[11] = fSnapMaxAngularDistance_RagdollAnim;
                    ((Struct_141076280_this*)this)->isInitialized = 1;

                    uint8_t hasArms = 1;
                    Struct_140bf2450* skel = (Struct_140bf2450*)*(char**)((char*)*shareDataPtr + 0x18);
                    if (skel) {
                        this->leftUpperArmBoneIndex = hkaSkeletonUtils_findBoneWithName(skel, "Bip01 L UpperArm", nullptr);
                        this->leftForearmBoneIndex = hkaSkeletonUtils_findBoneWithName(skel, "Bip01 L ForeArm", nullptr);
                        this->leftHandBoneIndex = hkaSkeletonUtils_findBoneWithName(skel, "Bip01 L Hand", nullptr);
                        this->rightUpperArmBoneIndex = hkaSkeletonUtils_findBoneWithName(skel, "Bip01 R UpperArm", nullptr);
                        this->rightForearmBoneIndex = hkaSkeletonUtils_findBoneWithName(skel, "Bip01 R ForeArm", nullptr);
                        uint16_t rHand = hkaSkeletonUtils_findBoneWithName(skel, "Bip01 R Hand", nullptr);
                        this->rightHandBoneIndex = rHand;
                        if (this->leftUpperArmBoneIndex == 0xFFFF ||
                            this->leftForearmBoneIndex == 0xFFFF ||
                            this->leftHandBoneIndex == 0xFFFF) {
                            hasArms = 0;
                        }
                        if (this->rightUpperArmBoneIndex == 0xFFFF ||
                            this->rightForearmBoneIndex == 0xFFFF ||
                            rHand == 0xFFFF) {
                            hasArms = 0;
                        }
                    }
                    this->unk240 = 0;
                    this->unk248 = 0;
                    this->unk270 = 0;
                    this->unk280 = 0;
                    this->unk288 = 0;
                    this->unk2B0 = 0;
                    this->hasArms = hasArms;
                }
            }

            sub_141073a30((char*)this);

            Struct_141076280_sdCheck* sdCheck = (Struct_141076280_sdCheck*)*shareDataPtr;
            if (!sdCheck->boneMapper && !sdCheck->reverseMapper) {
                *((uint8_t*)sdCheck->skeleton->unk28 + 8) = 0;
                *(*(uint8_t**)(*(char**)((char*)*shareDataPtr + 0x10) + 0x28) + 8) = 0;

                char mapDataA[128];
                char mapDataB[128];
                hkaSkeletonMapperData_ctor(mapDataA);
                hkaSkeletonMapperData_ctor(mapDataB);

                MapperInput minp;
                minp.skelA = nullptr;
                minp.skelB = nullptr;
                minp.pad10 = nullptr;
                minp.f18 = 0;
                minp.f1C = kFloat_0p5235988;
                minp.arr0_data = nullptr;
                minp.arr0_size = 0;
                minp.arr0_cap = 0x80000000;
                minp.arr1_data = nullptr;
                minp.arr1_size = 0;
                minp.arr1_cap = 0x80000000;
                minp.arr2_data = nullptr;
                minp.arr2_size = 0;
                minp.arr2_cap = 0x80000000;
                minp.flags = 0x101;
                minp.f54 = 0;
                minp.f5C = 0;
                minp.f64 = 0x3F800000;
                minp.f68 = 0x3F800000;

                hkaSkeletonMapper* mapperSource = (hkaSkeletonMapper*)*shareDataPtr;
                minp.skelA = mapperSource->mapping.skeletonB;
                minp.skelB = mapperSource->mapping.skeletonA;
                *((uint8_t*)&minp.flags + 1) = 0;

                hkaSkeletonMapperUtils_createMapping(&minp, mapDataA, mapDataB);

                minp.arr2_size = 0;
                if (minp.arr2_cap >= 0) {
                    ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(minp.arr2_data, (unsigned int)((minp.arr2_cap & 0x3FFFFFFF) << 4));
                }
                minp.arr2_data = nullptr;
                minp.arr2_cap = 0x80000000;

                minp.arr1_size = 0;
                if (minp.arr1_cap >= 0) {
                    ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(minp.arr1_data, (unsigned int)((minp.arr1_cap & 0x3FFFFFFF) << 4));
                }
                minp.arr1_data = nullptr;
                minp.arr1_cap = 0x80000000;

                minp.arr0_size = 0;
                if (minp.arr0_cap >= 0) {
                    ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(minp.arr0_data, (unsigned int)((minp.arr0_cap & 0x3FFFFFFF) << 4));
                }

                Struct_141076280_sd3* mapperHolder = (Struct_141076280_sd3*)*shareDataPtr;
                if (mapperHolder) {
                    Opaque_141076280_m20* warnMapper = (Opaque_141076280_m20*)mapperHolder->warnMapper;
                    if (warnMapper && mapperHolder->reverseMapper) {
                        Struct_14106df60* instanceRef = this->ragdollInstance;
                        if (instanceRef) {
                            if (CheckMapperForWarnings(warnMapper, instanceRef)) {
                                CheckMapperForWarnings(*(void**)((char*)*shareDataPtr + 0x28), this->ragdollInstance);
                            }
                        }
                    }
                }

                void*** tls1 = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void** heap1 = tls1[0xB];
                hkaSkeletonMapper* mapperA = (hkaSkeletonMapper*)(*(char* (**)(void*, int))((char*)*heap1 + 8))(heap1, 0x90);
                mapperA->memSizeAndFlags = 0x90;
                *(void**)((char*)*shareDataPtr + 0x20) = hkaSkeletonMapper_ctor((char*)mapperA, mapDataA);

                void*** tls2 = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void** heap2 = tls2[0xB];
                hkaSkeletonMapper* mapperB = (hkaSkeletonMapper*)(*(char* (**)(void*, int))((char*)*heap2 + 8))(heap2, 0x90);
                mapperB->memSizeAndFlags = 0x90;
                *(void**)((char*)*shareDataPtr + 0x28) = hkaSkeletonMapper_ctor((char*)mapperB, mapDataB);

                hkaSkeletonMapperData_dtor(mapDataB);
                hkaSkeletonMapperData_dtor(mapDataA);
            }
        }

        int32_t szA = arrA.size;
        char* stA = (char*)arrA.initialStorage;
        if (stA == (char*)arrA.data)
            szA = 0;
        arrA.size = szA;
        int32_t capA = arrA.initialCapacity;
        hkMemoryRouter* lifoFreeA = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t bA = (capA * 8 + 0x7F) & ~0x7F;
        int32_t rA = (bA + 0xF) & ~0xF;
        if (bA > lifoFreeA->stack.slabSize || stA + rA != (char*)lifoFreeA->stack.cur || (char*)lifoFreeA->stack.firstNonLifoEnd == stA)
            hkLifoAllocator_slowBlockFree((Lifo*)lifoFreeA, stA, rA);
        else
            lifoFreeA->stack.cur = stA;
        arrA.size = 0;
        if (arrA.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(arrA.data, (unsigned int)((arrA.capacityAndFlags & 0x3FFFFFFF) * 8));
        }
        arrA.data = nullptr;
        arrA.capacityAndFlags = 0x80000000;

        int32_t szB = arrB.size;
        char* stB = (char*)arrB.initialStorage;
        if (stB == (char*)arrB.data)
            szB = 0;
        arrB.size = szB;
        int32_t capB = arrB.initialCapacity;
        hkMemoryRouter* lifoFreeB = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t bB = (capB * 8 + 0x7F) & ~0x7F;
        int32_t rB = (bB + 0xF) & ~0xF;
        if (bB > lifoFreeB->stack.slabSize || stB + rB != (char*)lifoFreeB->stack.cur || (char*)lifoFreeB->stack.firstNonLifoEnd == stB)
            hkLifoAllocator_slowBlockFree((Lifo*)lifoFreeB, stB, rB);
        else
            lifoFreeB->stack.cur = stB;
        arrB.size = 0;
        if (arrB.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(arrB.data, (unsigned int)((arrB.capacityAndFlags & 0x3FFFFFFF) * 8));
        }
    }

    return topTag.old;
}

// sub_1410778d0  name: bhkRagdollController::ResetConstraintMotors  // src: GUESS (confidence: medium) (iterates the controller's constraint list, dispatches per motor type 2 and 7 to reset helpers; calle)
// sub_1410778d0: disables or resets constraint motors across constraint list
void bhkRagdollController::ResetConstraintMotors() {
    SKD_FN(1410778d0);
    long long constraintCount = *(int*)(((char *)this->unk40) + 0x30);  // src: GUESS (low)
    if (constraintCount > 0) {
        for (long long idx = 0; idx < constraintCount; ++idx) {  // src: GUESS (low)
            long long constraintId = *(int*)(((char *)this->unk30) + 4 * idx);  // src: GUESS (low)
            if ((int)constraintId - 1 >= 0) {
                Struct_1410778d0_constraint* constraint = (Struct_1410778d0_constraint*)*(char**)(((char *)this->unk20) + 8 * constraintId - 8);  // src: GUESS (medium)
                if (constraint) {
                    char* motor = (char*)constraint->constraintData;  // src: GUESS (medium)
                    if ((*(unsigned int (__fastcall **)(char*))(*(char**)motor + 0x58))(motor) == 13) {
                        // type 13 is a wrapper; resolve to the underlying motor
                        motor = (char*)hkpMalleableConstraintData_getWrappedConstraintData(motor);
                    }
                    if (motor) {
                        int motorType = (*(int (__fastcall **)(char*))(*(char**)motor + 0x58))(motor);  // src: GUESS (medium)
                        if (motorType == 2) {
                            hkpLimitedHingeConstraintData_setMotorEnabled(motor, (char*)constraint, nullptr);
                        } else if (motorType == 7) {
                            hkpRagdollConstraintData_setMotorsEnabled(motor, (char*)constraint, nullptr);
                        }
                    }
                }
            }
        }
    }
}

// sub_1410792c0  name: bhkRagdollController::InitGrabIK  // src: LE_MAP (?InitGrabIK@bhkRagdollController@@IAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 6.4)
// sub_1410792c0: resolve six Bip01 arm bone indices from the skeleton; clear flag if any missing; zero state fields.
unsigned char bhkRagdollController::InitGrabIK() {
    SKD_FN(1410792c0);
  unsigned char armBonesValid = ((Struct_141076280_this*)this)->isInitialized;  // src: GUESS (medium)
  if (armBonesValid) {
    Struct_1410792c0* skeletonHolder = (Struct_1410792c0*)*(char**)&this->shareData;  // src: GUESS (low)
    Struct_140bf2450* skeletonRoot = (Struct_140bf2450*)skeletonHolder->unk18;  // src: GUESS (low)
    if (skeletonRoot) {
      this->leftUpperArmBoneIndex = hkaSkeletonUtils_findBoneWithName((Struct_140bf2450*)(skeletonHolder->unk18), "Bip01 L UpperArm", nullptr);
      this->leftForearmBoneIndex = hkaSkeletonUtils_findBoneWithName(skeletonRoot, "Bip01 L ForeArm", nullptr);
      this->leftHandBoneIndex = hkaSkeletonUtils_findBoneWithName(skeletonRoot, "Bip01 L Hand", nullptr);
      this->rightUpperArmBoneIndex = hkaSkeletonUtils_findBoneWithName(skeletonRoot, "Bip01 R UpperArm", nullptr);
      this->rightForearmBoneIndex = hkaSkeletonUtils_findBoneWithName(skeletonRoot, "Bip01 R ForeArm", nullptr);
      unsigned short rightHandBone = hkaSkeletonUtils_findBoneWithName(skeletonRoot, "Bip01 R Hand", nullptr);  // src: GUESS (medium)
      this->rightHandBoneIndex = rightHandBone;
      // Any missing arm bone (0xFFFF) clears the flag.
      if (this->leftUpperArmBoneIndex == 0xFFFF || this->leftForearmBoneIndex == 0xFFFF || this->leftHandBoneIndex == 0xFFFF)
        armBonesValid = 0;
      if (this->rightUpperArmBoneIndex == 0xFFFF || this->rightForearmBoneIndex == 0xFFFF || rightHandBone == 0xFFFF)
        armBonesValid = 0;
    }
  }
  this->unk240 = 0;
  this->unk248 = 0;
  this->unk270 = 0;
  this->unk280 = 0;
  this->unk288 = 0;
  this->unk2B0 = 0;
  return armBonesValid;  // src: GUESS (low)
}

// sub_14106ce30  name: bhkRagdollController::DoRagdollAnimPostPhysics  // src: LE_MAP (?DoRagdollAnimPostPhysics@bhkRagdollController@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 2.7 above the next one)
// sub_14106ce30: if !(a1->+0x394) && DAT_1420d1c50 && a1->+0x378 { sub_141072d10(a1); tail sub_141075740(a1); }
void bhkRagdollController::DoRagdollAnimPostPhysics() {
    SKD_FN(14106ce30);
    if (!*((char*)&this->isFullyDynamic) && bRagdollFeedback_RagdollAnim[0]) {
        if (*((char*)&this->isRagdollEnabled)) {
            ActorRagdoll_UpdateRagdollPoseBlend(this);
            bhkRagdollController_WritePoseToNodes(this);
            return;
        }
    }
}

// sub_14106d6f0  name: bhkRagdollController::FindBones  // src: LE_MAP (?FindBones@bhkRagdollController@@SAXPAVNiAVObject@@AAV?$hkArray@PAVhkpRigidBody@@UhkContainerHeapAllocator@@@@AAV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.2)
// Reconstructs sub_14106d6f0: sets TLS alloc tag 0x36 and forwards a 24-byte stack descriptor to sub_14107a030.
// static
unsigned int bhkRagdollController::FindBones(BSFadeNode* self /* src: GUESS (medium) */, u64 descWord2 /* src: GUESS (low) */, u64 descWord1 /* src: GUESS (low) */) {
    SKD_FN(14106d6f0);
    TagScope_14106d6f0 scope(0x36);
    StackArg arg;
    // Descriptor layout: f1 takes the third argument, f2 the second.
    arg.f1 = descWord1;
    arg.f2 = descWord2;
    return ((unsigned int (*)(NiObject* a1, void* a2))BSVisit_TraverseScenegraphAVObjects_7a030)(self, &arg);
}

// sub_14106df00  name: bhkRagdollController::ApplyTetheredOffset  // src: LE_MAP (?ApplyTetheredOffset@bhkRagdollController@@QAEMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.5 above the next one)
// sub_14106df00: pick ctx (a2 or a1+0x68), call sub_14107a150 with {a1+0x50, flag=1}, return flag
long long bhkRagdollController::ApplyTetheredOffset(void* target__p) {
    SKD_FN(14106df00);
    Opaque_14106df00_target* target /* src: GUESS (medium) */ = (Opaque_14106df00_target*)target__p;
    if (!target)
        target = (Opaque_14106df00_target*)(*(void**)&this->rootNode);  // fallback context stored at +0x68
    Local args;  // src: GUESS (low)
    args.v = (unsigned long long)this->ragdollInstance;
    args.f = 1;
    sub_14107a150(target, &args);
    return args.f;
}

// sub_14106fcc0  name: bhkRagdollController::InitFootIK  // src: LE_MAP (?InitFootIK@bhkRagdollController@@QAEXAAV?$BSTArray@PBDVBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 7.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14106fcc0: initializes constraint entries and Havok objects from bone name array
void bhkRagdollController::InitFootIK(void* boneNames__p) {
    SKD_FN(14106fcc0);
    Struct_14106fcc0_boneNames* boneNames /* src: GUESS (low) */ = (Struct_14106fcc0_boneNames*)boneNames__p;
    TagScope_14106fcc0 tag(0x36);

    uint32_t count = boneNames->count;
    if (!count || !((Struct_14106fcc0_self*)this)->isInitialized) {
        return;
    }

    CInfo info;
    hkaFootPlacementIkSolver_Setup_ctor(&info);
    bool ok = bhkRagdollController_ExtractBipedSetupData((char*)((Struct_14106fcc0_self*)this), &info, boneNames);
    Struct_14106fcc0_u358* unk358 = ((Struct_14106fcc0_self*)this)->shareData;
    Struct_140bf2450* skel = (Struct_140bf2450*)(unk358->skel);
    if (!ok) {
        return;
    }

    info.f00 = reinterpret_cast<uint64_t>((char*)skel);
    __m128 xm = kVec4_0_0_1_0;
    info.f30 = xm;
    info.f40 = xm;
    info.f50 = fOriginalGroundHeightMS_FootIK;

    ArrData* arr = reinterpret_cast<ArrData*>((char*)&((Struct_14106fcc0_self*)this)->footIkLegs);
    int cap = arr->capAndFlags & 0x3FFFFFFF;
    if (cap < static_cast<int>(count)) {
        int newCap = cap * 2;
        int req = count;
        if (req < newCap) {
            req = newCap;
        }
        hkArrayUtil_reserve(reinterpret_cast<void***>(&(*(void**)&hkContainerHeapAllocator_s_alloc)), arr, req, 0xD0);
    }

    intptr_t oldSize = static_cast<int32_t>(arr->size);
    int diff = static_cast<int>(count) - static_cast<int>(oldSize);
    char* cur = arr->data + oldSize * 0xD0;
    s64 rem = diff;
    if (diff > 0) {
        do {
            if (cur) {
                *reinterpret_cast<uint64_t*>(cur) = 0;
                *reinterpret_cast<uint32_t*>(cur + 8) = 0;
                *reinterpret_cast<uint16_t*>(cur + 0xC0) = 0xFFFF;
            }
            cur += 0xD0;
            --rem;
        } while (rem);
    }
    arr->size = count;

    uint32_t idx = 0;
    if (count) {
        size_t byteOff = 0;
        size_t ptrOff = 0;
        float minWeight = kFloat_0p4;
        float maxWeight = kFloat_0p7;
        do {
            const char* str = *reinterpret_cast<const char**>((char*)boneNames->names + ptrOff);
            NiNode* node1;
            {
                FixedStrTemp tmp(str);
                node1 = BSUtilities_GetObjectByName((Obj*)((Struct_14106fcc0_self*)this)->rootNode, &tmp.data, true);
            }

            NiNode* node2 = nullptr;
            if (node1 && ((void * (*)(char *))(*(const NiNode_vtbl**)((char*)node1))->AsNode)((char*)node1) &&  // class: GUESS (confidence: medium) (read, not recorded)
                node1->children.freeIdx > 0) {
                node2 = (NiNode*)*(char**)node1->children.data;
            }

            NiNode* node3 = nullptr;
            if (node2 && ((void * (*)(char *))(*(const NiNode_vtbl**)((char*)node2))->AsNode)((char*)node2) &&  // class: GUESS (confidence: medium) (read, not recorded)
                node2->children.freeIdx > 0) {
                node3 = (NiNode*)*(char**)node2->children.data;
            }

            NiCollisionObject* collisionA = (NiCollisionObject*)(node1 ? reinterpret_cast<char*>(node1->FindCollisionObject()) : nullptr);
            NiCollisionObject* collisionB = (NiCollisionObject*)(node2 ? reinterpret_cast<char*>(node2->FindCollisionObject()) : nullptr);
            NiCollisionObject* collisionC = (NiCollisionObject*)(node3 ? reinterpret_cast<char*>(node3->FindCollisionObject()) : nullptr);

            Struct_14106fcc0_extra* extra = (Struct_14106fcc0_extra*)bhkRagdollController_GetCapsuleBoneShapeInfo((char*)((Struct_14106fcc0_self*)this), node3);
            float val = extra ? extra->radius : 0.0f;
            info.f6C = val + minWeight;
            float val2 = val + maxWeight;
            info.f70 = val2;
            ((Struct_14106fcc0_self*)this)->unk2E8 = val2;

            Struct_14106fcc0_pName1* pName1 = (Struct_14106fcc0_pName1*)(collisionA ? reinterpret_cast<void**>((char*)&collisionA->sceneObject->name) : &g_EmptyFS);
            void* name1 = pName1->name;
            Struct_14106fcc0_pName1* pName2 = (Struct_14106fcc0_pName1*)(collisionB ? reinterpret_cast<void**>((char*)&collisionB->sceneObject->name) : &g_EmptyFS);
            void* name2 = pName2->name;
            Struct_14106fcc0_pName1* pName3 = (Struct_14106fcc0_pName1*)(collisionC ? reinterpret_cast<void**>((char*)&collisionC->sceneObject->name) : &g_EmptyFS);
            void* name3 = pName3->name;

            if (name2 && name3 && collisionA != collisionB && collisionA != collisionC && collisionC != collisionB) {
                info.idx0 = ((int (*)(Struct_140bf2450* a1, void* a2, int (*a3)(void*, void*)))hkaSkeletonUtils_findBoneWithName)(skel, name1, nullptr);
                info.idx1 = ((int (*)(Struct_140bf2450* a1, void* a2, int (*a3)(void*, void*)))hkaSkeletonUtils_findBoneWithName)(skel, name2, nullptr);
                uint16_t thirdBoneIdx = ((int (*)(Struct_140bf2450* a1, void* a2, int (*a3)(void*, void*)))hkaSkeletonUtils_findBoneWithName)(skel, name3, nullptr);
                info.idx2 = thirdBoneIdx;
                if (info.idx0 != 0xFFFF && info.idx1 != 0xFFFF && thirdBoneIdx != 0xFFFF) {
                    HkObj* hk = new HkObj(info);
                    *reinterpret_cast<HkObj**>(arr->data + static_cast<intptr_t>( static_cast<int>(idx) ) * 0xD0) = hk;
                }
            }

            Struct_14106fcc0_u358* skelHolder = ((Struct_14106fcc0_self*)this)->shareData;
            Struct_14106fcc0_sub20* sub20 = (Struct_14106fcc0_sub20*)skelHolder->boneMapper;
            if (sub20) {
                int j = 0;
                if (sub20->mappingCount > 0) {
                    s64 off40 = 0;
                    do {
                        char* arr20 = *reinterpret_cast<char**>((char*)((Struct_14106fcc0_unk20*)skelHolder->boneMapper)->simpleMappings);
                        if (*reinterpret_cast<uint16_t*>(arr20 + off40) == info.idx2) {
                            *reinterpret_cast<uint16_t*>(arr->data + byteOff + 0xC0) =
                                *reinterpret_cast<uint16_t*>(arr20 + off40 + 2);
                            skelHolder = ((Struct_14106fcc0_self*)this)->shareData;
                        }
                        ++j;
                        off40 += 0x40;
                    } while (j < *(int*)&skelHolder->boneMapper->unk28);
                }
            }

            ++idx;
            ptrOff += 8;
            byteOff += 0xD0;
        } while (idx < count);
    }

    bool allValid = true;
    uint32_t k = 0;
    if (count) {
        while (allValid) {
            s64 curIdx = static_cast<int>(k++);
            bool nonNull = (*reinterpret_cast<void**>(arr->data + curIdx * 0xD0) != nullptr) ? allValid : false;
            allValid = nonNull;
            if (k >= count) {
                if (nonNull) {
                    ((Struct_14106fcc0_self*)this)->hasFootIk = allValid;
                    return;
                }
                break;
            }
        }
        for (uint32_t m = 0; m < count; ++m) {
            RefObj* obj = *reinterpret_cast<RefObj**>(arr->data + static_cast<intptr_t>(static_cast<int>(m)) * 0xD0);
            if (obj) {
                hkReferencedObject_RemoveReference(obj);
            }
        }
        arr->size = 0;
    }
    ((Struct_14106fcc0_self*)this)->hasFootIk = allValid;
}

// sub_141071270  name: bhkRagdollController::ExtractBipedSetupData  // src: LE_MAP (?ExtractBipedSetupData@bhkRagdollController@@QAE_NAAUSetup@hkaFootPlacementIkSolver@@AAV?$BSTArray@PBDVBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.4)
// Works out how a leg may bend from the ragdoll parts of its thigh, shin and foot. False if the leg is not built that way.
bool bhkRagdollController::ExtractBipedSetupData(void* setup__p, const char* const* const* thighName) {
    SKD_FN(141071270);
    Controller* self = (Controller*)this;
    FootSetup* setup = (FootSetup*)setup__p;
    using namespace hksimd;
    clib::BSFixedString name;
    SceneNode* thigh = ((SceneNode* (*)(SceneNode* root, const clib::BSFixedString* name, bool canSearch))BSUtilities_GetObjectByName)(self->root, ((clib::BSFixedString* (*)(clib::BSFixedString* string, const char* text))BSFixedString_ctor_b0f90)(&name, **thighName), true);
    ((void (*)(clib::BSFixedString* string))BSFixedString_Release)(&name);
    SceneNode* shin = FirstChild(thigh);
    SceneNode* foot = FirstChild(shin);
    if (!thigh || !shin || !foot)
        return false;
    const Shape* thighShape = ((const Shape* (*)(Controller* self, SceneNode* node))bhkRagdollController_GetCapsuleBoneShapeInfo)(self, thigh);
    const Shape* shinShape = ((const Shape* (*)(Controller* self, SceneNode* node))bhkRagdollController_GetCapsuleBoneShapeInfo)(self, shin);
    const Shape* footShape = ((const Shape* (*)(Controller* self, SceneNode* node))bhkRagdollController_GetCapsuleBoneShapeInfo)(self, foot);
    const RigidBody* shinBody = GetBody(shin);
    const RigidBody* footBody = GetBody(foot);
    if (!thighShape || !shinShape || !footShape || !footBody || !shinBody || !shinBody->constraintCount || !footBody->constraintCount)
        return false;

    const ConstraintData* knee = FindHinge(shinBody);
    if (!knee)
        return false;
    // 80 and 70 degrees; a limit counts a little less than its value.
    const float cosineMaxKnee = -cosf(1.39626336f - knee->maxAngle * 0.99999994f);
    const float cosineMinKnee = cosf(knee->minAngle * 0.99999994f + 1.22173047f);
    const __m128 kneeAxis = _mm_loadu_ps(knee->pivotOrAxis);

    float ankleHeight;
    if (const ConstraintData* ankle = FindHinge(footBody)) {
        ankleHeight = ankle->secondPivot[0];
    } else {
        Constraint* ball = NiDynamicCast(bhkBallAndSocketConstraint_ms_RTTI, footBody->constraints[0]);
        const ConstraintData* data = ball ? GetData(ball) : nullptr;
        if (!data)
            return false;
        ankleHeight = data->pivotOrAxis[0];
    }
    const float reach = ankleHeight + fAnkleOffset_FootIK;
    __m128 footEnd = _mm_sub_ps(_mm_loadu_ps(footShape->first), _mm_loadu_ps(footShape->second));
    _mm_storeu_ps((float*)&setup->kneeAxisLS, _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot3(kneeAxis, kneeAxis))), kneeAxis));
    if (Dot3(footEnd, footEnd) < 0.25f)
        footEnd = _mm_setzero_ps();
    _mm_storeu_ps((float*)&setup->footEndLS, footEnd);
    setup->minAnkleHeightMS = -fMaxStepVertError_FootIK;
    const float footHeight = footShape->first[0];
    const float highest = shinShape->first[0] - shinShape->second[0] + (footHeight + footHeight) + reach;
    setup->maxAnkleHeightMS = highest;
    setup->footPlantedAnkleHeightMS = footHeight;
    setup->footRaisedAnkleHeightMS = highest - (reach + reach);
    setup->cosineMaxKneeAngle = cosineMaxKnee;
    setup->cosineMinKneeAngle = cosineMinKnee;
    return true;
}

// sub_1410723d0  name: bhkRagdollController::InitPoseMatching  // src: LE_MAP (?InitPoseMatching@bhkRagdollController@@QAEXPBDFFF@Z, matched by unique string "Bip01 R UpperArm"; was: Actor_c7::bhkRagdollController_InitPoseMatching (src: FNV_XBOX_PDB))
// sub_1410723d0: initializes ragdoll bone indices, constraint data, and animation tracks
void bhkRagdollController::InitPoseMatching(const char* name /* src: GUESS (low) */, short boneNonAccum /* src: GUESS (medium) */, short boneHead /* src: GUESS (medium) */, short boneUpperArm /* src: GUESS (medium) */) {
    SKD_FN(1410723d0);
    Struct_1410723d0_self* self /* src: GUESS (medium) */ = (Struct_1410723d0_self*)this;
    TagScope_1410723d0 tag(0x36);
    if (!self->isInitialized)
        return;

    {
        FixedStr tmp(name);
        BSFixedString_MoveAssign((char*)&self->poseName, (char*)&tmp);
    }

    Struct_1410723d0_skel* skel = self->shareData->unk10;  // src: GUESS (medium) skeleton from node at +0x358
    if (boneNonAccum == -1)
        boneNonAccum = ((int (*)(char* a1, void* a2, int (*a3)(void*, void*)))hkaSkeletonUtils_findBoneWithName)((char*)skel, "Bip01 NonAccum", nullptr);
    if (boneHead == -1)
        boneHead = ((int (*)(char* a1, void* a2, int (*a3)(void*, void*)))hkaSkeletonUtils_findBoneWithName)((char*)skel, "Bip01 Head", nullptr);
    short upperArm = boneUpperArm;  // src: GUESS (medium) copy of boneUpperArm
    if (boneUpperArm == -1)
        upperArm = ((int (*)(char* a1, void* a2, int (*a3)(void*, void*)))hkaSkeletonUtils_findBoneWithName)((char*)skel, "Bip01 R UpperArm", nullptr);

    __m128 identity = kVec4_0_0_1_0;  // src: GUESS (medium) identity transform for the pose match
    bool ok = true;  // src: GUESS (medium) all tracked bones are usable
    Struct_1410723d0_list* list = self->list;  // src: GUESS (low) bone-type list
    unsigned int trackIdx = 0;  // src: GUESS (low) loop index into animation tracks

    if (list) {
        int count = list->count;
        if (count > 0) {
            int i = 0;
            ptrdiff_t off = 0;
            do {
                if (!ok)
                    goto check_bones;
                Struct_1410723d0_item* item = (Struct_1410723d0_item*)*(char**)(*(char**)((char*)list->constraints + off) + 0x18);  // src: GUESS (low) bone entry
                typedef unsigned int(__fastcall* GetTypeFn)(char*);
                if ((*(GetTypeFn*)(item->unk00)->unk58)((char*)item) == 0xD ||
                    (*(GetTypeFn*)(item->unk00)->unk58)((char*)item) == 0xC) {
                    ok = false;
                } else {
                    unsigned int t = (*(GetTypeFn*)(item->unk00)->unk58)((char*)item);
                    if (t == 2) {
                        if (item->motor == nullptr)
                            ok = false;
                    } else if (t == 7) {
                        if (!hkpRagdollConstraintData_getTwistMotor((char*)item) || !hkpRagdollConstraintData_getPlaneMotor((char*)item) || !hkpRagdollConstraintData_getConeMotor((char*)item))
                            ok = false;
                    }
                }
                ++i;
                off += 8;
            } while (i < list->count);
        }
    }

    if (!ok || !self->list) {
check_bones:
        if (boneNonAccum != -1 && boneHead != -1 && upperArm != -1)
            return;
    }

    {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((*(unsigned int*)&hkMemoryRouter_s_memoryRouter));
        void** heap = (void**)tls->heap;
        typedef void* (__fastcall* AllocFn)(void*, int);
        Opaque_1410723d0_mem* mem = (Opaque_1410723d0_mem*)(*(AllocFn*)((char*)*heap + 8))(heap, 0x30);
        Opaque_1410723d0_poseMatch* poseMatch = (Opaque_1410723d0_poseMatch*)(mem ? hkaPoseMatchingUtility_ctor(mem, boneNonAccum, boneHead, upperArm, &identity) : nullptr);  // src: GUESS (medium) pose-matching object
        self->poseMatch = poseMatch;
    }

    BSTHashMap_BSFixedString_NiPointer_Find(g_bhkRagdollController_InitPoseMatching_data, &name, &self->anim);
    bhkPoseArray* anim = (bhkPoseArray*)self->anim;  // src: GUESS (medium) animation track container
    if (!anim)
        return;

    if (anim->numPose > 0) {
        do {
            Struct_1410723d0_track* track = (Struct_1410723d0_track*)((void***)anim->poseA)[trackIdx];  // src: GUESS (low) track entry
            int boneCount = skel->boneCount;  // src: GUESS (medium) number of bones in skeleton
            int bufBytes = (boneCount * 0x30 + 0x7F) & ~0x7F;  // src: GUESS (low) aligned buffer size

            LifoBuf buf1(boneCount, bufBytes);
            LifoBuf buf2(boneCount, bufBytes);

            if (boneCount > 0) {
                Vec30* src = (Vec30*)track->boneTransforms;
                Vec30* dst = buf1.m_data;
                for (int j = 0; j < boneCount; ++j) {
                    dst[j] = src[j];
                }
            }

            hkaSkeletonUtils_transformLocalPoseToModelPose(boneCount, (long long)skel->parentIndices, (__int64)buf1.m_data, (__int64)buf2.m_data);
            hkaPoseMatchingUtility_addCandidatePose((char*)self->poseMatch, buf2.m_data, 0, 0.0f);

            buf2.Release(bufBytes);
            buf1.Release(bufBytes);

            ++trackIdx;
            anim = (bhkPoseArray*)self->anim;
        } while (trackIdx < anim->numPose);
    }

    self->isBoneMatched = anim->BoneMatch((Struct_140bf2450*)skel);
}

// sub_141072b50  name: bhkRagdollController::IsPoweredRagdoll  // src: LE_MAP (?IsPoweredRagdoll@bhkRagdollController@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.9, 2.8 above the next one)
// sub_141072b50: scan this->+0x50 list; per entry probe vtbl+0x58 and validate; returns bool.
bool bhkRagdollController::IsPoweredRagdoll() {
    SKD_FN(141072b50);
    bhkRagdollController* self /* src: GUESS (medium) */ = this;
    Struct_141072b50_list* list = (Struct_141072b50_list*)self->ragdollInstance;  // src: GUESS (medium) (container at +0x50, count at +0x28)
    bool ok = true;  // src: GUESS (medium) (cleared when any entry fails)
    if (list) {
        int index = 0;  // src: GUESS (high) (counts entries up to +0x28)
        if (list->constraintCount > 0) {
            for (long long offset = 0;; offset += 8) {
                if (!ok)
                    return false;
                unsigned long long* entry =  // src: GUESS (medium) (entry pointer loaded from list array)
                    *(unsigned long long**)(*(char**)((char*)list->constraints + offset) + 0x18);
                if ((*(unsigned int (**)(void*))(*(char**)entry + 0x58))(entry) == 0xD ||
                    (*(unsigned int (**)(void*))(*(char**)entry + 0x58))(entry) == 0xC) {
                    goto LABEL_12;
                }
                unsigned int entryType = (*(unsigned int (**)(void*))(*(char**)entry + 0x58))(entry);  // src: GUESS (low) (type id from vtbl+0x58)
                if (entryType == 2) {
                    if (!entry[0x1A])
                        ok = false;
                    goto LABEL_13;
                }
                if (entryType == 7 && (!((unsigned long long (*)(void* entry /* src: GUESS (low) (validation helper argument) */))hkpRagdollConstraintData_getTwistMotor)(entry) ||
                                       !((unsigned long long (*)(void* entry /* src: GUESS (low) (validation helper argument) */))hkpRagdollConstraintData_getPlaneMotor)(entry) ||
                                       !((unsigned long long (*)(void* entry /* src: GUESS (low) (validation helper argument) */))hkpRagdollConstraintData_getConeMotor)(entry))) {
LABEL_12:
                    ok = false;
                }
LABEL_13:
                if (++index >= list->constraintCount) {
                    if (!ok)
                        return false;
                    return self->ragdollInstance != nullptr;
                }
            }
        }
    }
    return self->ragdollInstance != nullptr;
}

// sub_1410747e0  name: bhkRagdollController::CheckMappersForWarnings  // src: LE_MAP (?CheckMappersForWarnings@bhkRagdollController@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.8, 2.1 above the next one)
// sub_1410747e0: returns true if any of a1->[0x358]/[0x20]/[0x28]/[0x50] is null, else tests sub_14107b650 on both pairs.
bool bhkRagdollController::CheckMappersForWarnings() {
    SKD_FN(1410747e0);
    Struct_1410792c0* link = (Struct_1410792c0*)*(void**)&this->shareData;  // src: GUESS (low)
    if (!link) return true;
    if (!link->unk20) return true;
    if (!link->unk28) return true;
    if (!this->ragdollInstance) return true;
    if (!((bool (*)(void* a, Struct_14106df60* b))CheckMapperForWarnings)(link->unk20, this->ragdollInstance))
        return false;
    Struct_1410747e0_link2* link2 = (Struct_1410747e0_link2*)*(void**)&this->shareData;  // src: GUESS (low)
    return ((bool (*)(void* a, Struct_14106df60* b))CheckMapperForWarnings)(link2->mapper, this->ragdollInstance);
}

// sub_141074b40  name: bhkRagdollController::EnableRagdollConstraints  // src: LE_MAP (?EnableRagdollConstraints@bhkRagdollController@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 6.7)
void* bhkRagdollController::EnableRagdollConstraints(char flag /* src: GUESS (medium) */) {
    SKD_FN(141074b40);
    Struct_14106df60* list = this->ragdollInstance;  // src: GUESS (medium) list at +0x50 per header comment
    void* result;  // src: GUESS (low) last callee return value
    if (list) {
        int index = 0;  // src: GUESS (medium) loop counter
        if (list->constraintCount > 0) {  // count at +0x28
            size_t byteOffset = 0;  // src: GUESS (medium) byte offset into the entry array (8-byte stride)
            do {
                char* entries = (char*)list->constraints;  // src: GUESS (medium) entry array at +0x20
                Struct_141074b40_obj* obj = (Struct_141074b40_obj*)*(void**)(entries + byteOffset);  // src: GUESS (medium) entry object
                Opaque_141074b40_subObj* subObj = (Opaque_141074b40_subObj*)obj->unk10;  // src: GUESS (low) object's inner pointer at +0x10
                if (flag)
                    result = hkpResponseModifier_enableConstraint(obj, subObj);
                else
                    result = ((void* (*)(void*, void**))hkpResponseModifier_disableConstraint)(obj, (void**)subObj);
                ++index;
                byteOffset += 8;
            } while (index < list->constraintCount);
        }
    }
    return result;
}

// sub_14106d290  name: bhkRagdollController::UpdateConstraintsWorld  // src: GUESS (confidence: medium) (takes an enable flag, toggles the state byte at +0x378, syncs bone transforms and activates rigid bo)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14106d290: updates ragdoll/character controller pose buffers and world state
void bhkRagdollController::UpdateConstraintsWorld_14106d290(bool enable /* src: GUESS (low) */) {
    SKD_FN(14106d290);
    Struct_14106cfb0* self /* src: GUESS (medium) */ = (Struct_14106cfb0*)this;
    if (!self->unk377)
        return;
    if (!enable && !self->unk378)
        return;

    if (self->unk378 && enable) {
        float scale = fFeedbackTimeMS_RagdollAnim;
        self->unk360 = BSPrecisionTimer_GetTimer();
        self->feedbackDuration = (int64_t)(BSPrecisionTimer_fFrequencyMS * scale);
        return;
    }

    bhkRagdollController_UpdateConstraintsWorld((char*)self, enable);
    if (enable) {
        float scale = fFeedbackTimeMS_RagdollAnim;
        self->unk360 = BSPrecisionTimer_GetTimer();
        self->feedbackDuration = (int64_t)(BSPrecisionTimer_fFrequencyMS * scale);
    } else {
        self->feedbackDuration = 0;
        self->unk33C = 0;
    }

    Struct_14106d290* ragdoll = self->unk50;  // src: GUESS (low) pose-source table owner
    intptr_t count = ((Struct_14106d290_unk40*)ragdoll->unk40)->boneCount;
    int count32 = count;

    hkMemoryRouter* tls1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    uint32_t byteCount = count32 << 4;
    int allocSize = (byteCount + 0x7f) & ~0x7fU;

    char* buf1 = (char*)tls1->stack.cur;
    char* next1 = buf1 + (intptr_t)allocSize;
    if (allocSize > tls1->stack.slabSize || (uintptr_t)next1 > (uintptr_t)tls1->stack.end) {
        buf1 = (char*)((void* (*)(Lifo_14106d290* self, int n0))hkLifoAllocator_allocateFromNewSlab)((Lifo_14106d290*)tls1, allocSize);
    } else {
        tls1->stack.cur = next1;
    }
    GuardStub g1{buf1, count32};

    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* buf2 = (char*)tls2->stack.cur;
    char* next2 = buf2 + (intptr_t)allocSize;
    if (allocSize > tls2->stack.slabSize || (uintptr_t)next2 > (uintptr_t)tls2->stack.end) {
        buf2 = (char*)((void* (*)(Lifo_14106d290* self, int n0))hkLifoAllocator_allocateFromNewSlab)((Lifo_14106d290*)tls2, allocSize);
    } else {
        tls2->stack.cur = next2;
    }
    GuardStub g2{buf2, count32};

    hkString_memSet(buf1, nullptr, (char*)(uintptr_t)byteCount);
    hkString_memSet(buf2, nullptr, (char*)(uintptr_t)byteCount);

    if (count32 > 0) {
        intptr_t i = 0;
        char* outCursor = buf2;
        ptrdiff_t diff = buf1 - buf2;
        do {
            Struct_14106d290_d* d = (Struct_14106d290_d*)*(char**)&self->unk50;
            intptr_t idx = *(int*)(d->bodyIndices + i * 4);
            if ((int)idx >= 0) {
                bhkRagdollController* node = (bhkRagdollController*)*(char**)(d->rigidBodies + idx * 8);
                if (node) {
                    uint32_t tmp = node->unk160;
                    if (IsDynamicMotionType(&tmp)) {
                        _mm_storeu_ps((float*)(outCursor + diff), _mm_loadu_ps(&((Struct_14106d290_node_2*)node)->linearVelocity));
                        _mm_storeu_ps((float*)outCursor, _mm_loadu_ps(&((Struct_14106d290_node_2*)node)->angularVelocity));
                    }
                }
            }
            ++i;
            outCursor += 0x10;
        } while (i < count);
    }

    Struct_14106d290_firstElem* firstElem = (Struct_14106d290_firstElem*)**(char***)((char*)self->unk50 + 0x10);
    char* world = firstElem ? (char*)firstElem->world : nullptr;
    {
        LockGuard lock(world);

        if (count32 > 0) {
            int i = 0;
            intptr_t off = 0;
            char* outCursor = buf2;
            ptrdiff_t diff = buf1 - buf2;
            do {
                Struct_14106d290_d* d = (Struct_14106d290_d*)*(char**)&self->unk50;
                intptr_t idx = *(int*)(d->bodyIndices + off);
                if ((int)idx >= 0) {
                    char* node = *(char**)(d->rigidBodies + idx * 8);
                    if (node) {
                        BoneMap* map = *(BoneMap**)((char*)self->unk358 + 0x30);
                        uint32_t found = 0xFFFFFFFFU;
                        uint32_t mapSize = map->size;
                        uint32_t k = 0;
                        if (mapSize != 0) {
                            do {
                                if (found != 0xFFFFFFFFU)
                                    break;
                                found = k;
                                if (map->data[k] != (uint16_t)i)
                                    found = 0xFFFFFFFFU;
                                ++k;
                            } while (k < mapSize);
                            if (found != 0xFFFFFFFFU) {
                                if (enable)
                                    bhkRagdollController_SetDynamicWithoutCollisions(node);
                                else
                                    bhkRagdollController_SetKeyframedWithoutCollisions(node);
                            }
                        }
                        hkpEntity_Activate(node);  // hkpEntity::Activate
                        char* vobj1 = node + 0x150;
                        (*(void (**)(char*, char*))(*(char**)vobj1 + 0x80))(vobj1, outCursor + diff);
                        hkpEntity_Activate(node);  // hkpEntity::Activate
                        char* vobj2 = node + 0x150;
                        (*(void (**)(char*, char*))(*(char**)vobj2 + 0x88))(vobj2, outCursor);
                    }
                }
                ++i;
                off += 4;
                outCursor += 0x10;
            } while (i < count32);
        }
    }

    self->unk378 = enable;

    hkMemoryRouter* tlsFree2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int releaseSize = (allocSize + 0xf) & ~0xf;
    if (allocSize > tlsFree2->stack.slabSize || buf2 + (intptr_t)releaseSize != (char*)tlsFree2->stack.cur || (char*)tlsFree2->stack.firstNonLifoEnd == buf2) {
        ((void (*)(Lifo_14106d290* self, void* p, int n))hkLifoAllocator_slowBlockFree)((Lifo_14106d290*)tlsFree2, buf2, releaseSize);
    } else {
        tlsFree2->stack.cur = buf2;
    }

    hkMemoryRouter* tlsFree1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (allocSize > tlsFree1->stack.slabSize || buf1 + (intptr_t)releaseSize != (char*)tlsFree1->stack.cur || (char*)tlsFree1->stack.firstNonLifoEnd == buf1) {
        ((void (*)(Lifo_14106d290* self, void* p, int n))hkLifoAllocator_slowBlockFree)((Lifo_14106d290*)tlsFree1, buf1, releaseSize);
    } else {
        tlsFree1->stack.cur = buf1;
    }
}

// sub_141075be0  name: bhkRagdollController::Update  // src: GUESS (confidence: medium) (Havok ragdoll state machine states 1-3 over skeleton pose, bone arrays, and a driver lock; callers u)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141075be0: Ragdoll / Havok skeleton pose & controller update
void bhkRagdollController::Update(const char* poseOverride /* src: GUESS (medium) */, float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(141075be0);
    Struct_141075be0* ragdoll = (Struct_141075be0*)this;
    Struct_141079490* skelData = (Struct_141079490*)((Struct_141075be0_unk50*)ragdoll->ragdollInstance)->skeleton;
    int boneCount = skelData->boneCount;

    int alignedSize;
    LifoBuf48 buf1(boneCount, alignedSize);
    LifoBuf48 buf2(boneCount, alignedSize);

    int savedState = ragdoll->driveMode;
    if (ragdoll->isPoseSetForced)
        ragdoll->driveMode = 1;

    if (ragdoll->isMotorResetPending) {
        bhkRagdollController_ResetConstraintMotors((char*)ragdoll->ragdollInstance);
        ragdoll->isMotorResetPending = 0;
    }

    if (poseOverride) {
        s64 n = boneCount;
        if (boneCount > 0) {
            __m128* dst = (__m128*)(buf1.p + 0x10);
            ptrdiff_t diff = poseOverride - buf1.p;
            do {
                dst[-1] = _mm_loadu_ps((const float*)((const char*)dst + diff - 0x10));
                dst[0] = _mm_loadu_ps((const float*)((const char*)dst + diff));
                dst[1] = _mm_loadu_ps((const float*)((const char*)dst + diff + 0x10));
                dst += 3;
                --n;
            } while (n);
        }
    } else {
        hkaSkeletonUtils_transformLocalPoseToModelPose(boneCount, (long long)skelData->parentIndices, skelData->referencePose, (__int64)buf2.p);
        long long modelBuf = skelData->referencePose;
        Struct_141075be0_v14* syncedPose = (Struct_141075be0_v14*)hkaPose_getSyncedPoseModelSpace(ragdoll->unk78);
        hkaSkeletonMapper_mapPose_ecaa0(((Struct_141075be0_unk358*)ragdoll->unk358)->skeletonMapper, (long long)syncedPose->bones, modelBuf, buf2.p, 2);
        if (ragdoll->driveMode != 1)
            hkaSkeletonUtils_transformModelPoseToLocalPose(boneCount, (long long)skelData->parentIndices, (long long)buf2.p, (long long)buf1.p);
    }

    Struct_141075be0_v18* rigidHolder = (Struct_141075be0_v18*)*(char**)((Struct_141075be0_unk50*)ragdoll->ragdollInstance)->rigidBodies;
    char* lockedWorld = rigidHolder ? (char*)rigidHolder->world : nullptr;
    {
        LockGuard_141075be0 guard(lockedWorld);
        int state = 1;
        if (lockedWorld)
            state = ragdoll->driveMode;
        else
            ragdoll->driveMode = 1;

        if (state == 1) {
            HavokError* g = (HavokError*)hkSingleton_hkError_s_instance;
            ((void (*)(void*, unsigned int, uint8_t))(*(HavokError_vtbl**)(g))->vf4)(g, 0x71C72FE7u, 0);
            hkaRagdollInstance_setPoseModelSpace(ragdoll->ragdollInstance, buf2.p, &ragdoll->worldTransform[0]);
            ((void (*)(void*, unsigned int, uint8_t))(*(HavokError_vtbl**)(g))->vf4)(g, 0x71C72FE7u, 1);
        } else if (state == 2) {
            if (ragdoll->isControllerResetPending) {
                sub_140bf1210((char*)ragdoll->rigidBodyController);
                ragdoll->isControllerResetPending = 0;
            }
            bool doUpdate = true;
            if (g_UpdateSimulationTimeStep_float_2 > 0.0f) {
                int aligned4;
                LifoBuf4 buf3(boneCount, aligned4);
                hkaRagdollRigidBodyController_driveToPose(ragdoll->rigidBodyController, deltaTime, buf1.p, &ragdoll->worldTransform[0], buf3.p);
                doUpdate = false;
                Struct_141075be0_v24* motorStruct = (Struct_141075be0_v24*)ragdoll->ragdollInstance;
                int motorCount = motorStruct->skeleton->unk30;
                if (motorCount > 0) {
                    int idx = 0;
                    intptr_t off = 0;
                    do {
                        if (doUpdate)
                            break;
                        intptr_t motorSlot = *(int*)((char*)motorStruct->boneBodyMap + off);
                        if (motorSlot >= 0) {
                            Struct_141075be0_v40* motorConstraint = (Struct_141075be0_v40*)((char**)motorStruct->rigidBodies)[motorSlot];
                            if (motorConstraint) {
                                __m128 motorVelSq = _mm_loadu_ps(&((Struct_141075be0_v40_2*)motorConstraint)->linearVelocity);
                                motorVelSq = _mm_mul_ps(motorVelSq, motorVelSq);
                                __m128 y = _mm_shuffle_ps(motorVelSq, motorVelSq, 0x55);
                                __m128 sum = _mm_add_ss(y, motorVelSq);
                                __m128 z = _mm_shuffle_ps(motorVelSq, motorVelSq, 0xAA);
                                sum = _mm_add_ss(z, sum);
                                float thr = str_Empty_11[motorConstraint->qualityType];
                                doUpdate = _mm_cvtss_f32(sum) > (thr * thr);
                            }
                        }
                        ++idx;
                        off += 4;
                    } while (idx < motorCount);
                }
            }
            if (doUpdate) {
                if (poseOverride)
                    hkaSkeletonUtils_transformLocalPoseToModelPose(boneCount, (long long)skelData->parentIndices, skelData->referencePose, (__int64)buf2.p);
                hkaRagdollInstance_setPoseModelSpace(ragdoll->ragdollInstance, buf2.p, &ragdoll->worldTransform[0]);
                ragdoll->isControllerResetPending = 1;
            }
        } else if (state == 3) {
            Struct_141075be0_v24* motorOwner = (Struct_141075be0_v24*)ragdoll->ragdollInstance;
            intptr_t count = motorOwner->skeleton->unk30;
            if (count > 0) {
                for (intptr_t i = 0; i < count; ++i) {
                    intptr_t motorIndex = ((int*)motorOwner->boneBodyMap)[i];
                    if ((int)motorIndex - 1 >= 0) {
                        Struct_141075be0_v28* motorTarget = (Struct_141075be0_v28*)*(char**)((char*)motorOwner->constraints + motorIndex * 8 - 8);
                        if (motorTarget) {
                            char* wrappedData = (char*)motorTarget->wrappedData;
                            if ((*(unsigned int (**)(char*))(*(char**)wrappedData + 0x58))(wrappedData) == 0xD)
                                wrappedData = (char*)hkpMalleableConstraintData_getWrappedConstraintData(wrappedData);
                            if (wrappedData) {
                                unsigned int t = (*(unsigned int (**)(char*))(*(char**)wrappedData + 0x58))(wrappedData);
                                if (t == 2) {
                                    hkpLimitedHingeConstraintData_setMotorEnabled(wrappedData, (char*)motorTarget, (char*)1);
                                    ((Struct_141075be0_v29*)wrappedData)->motorTargetAngle = 0;
                                } else if (t == 7) {
                                    hkpRagdollConstraintData_setMotorsEnabled(wrappedData, (char*)motorTarget, (char*)1);
                                    hkpRagdollConstraintData_setTarget(wrappedData, hkTransformIdentity);
                                }
                            }
                        }
                    }
                }
            }
            bhkRagdollController_SetMotorTargets(ragdoll->ragdollInstance, buf1.p);
            ragdoll->driveMode = 0;
        }
    }

    if (ragdoll->isPoseSetForced) {
        ragdoll->driveMode = savedState;
        ragdoll->isPoseSetForced = 0;
    }
}
