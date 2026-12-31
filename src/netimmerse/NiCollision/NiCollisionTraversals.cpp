// NiCollisionTraversals: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCollisionTraversals.h
#include "types/NiCollisionTraversals.h"
#include "polymorphic_object.h"
#include "types/NiAVObject.h"
#include "types/IRendererResourceManager.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/NiPick.h"
#include <xmmintrin.h>
#include "ni_collision_children.h"
#include "types/Struct_140f20e00.h"
#include "types/Struct_140f20b20.h"
#include <stdint.h>
#include "types/CollisionPairContext.h"
#include "types/Struct_140f213a0.h"
#include "types/NiCollisionTarget.h"
#include <windows.h>
#include <string.h>
#include "types/BSTriShape.h"
#include <intrin.h>
#include "types/Struct_140f229a0.h"
#include "types/Struct_140f22630.h"
#include "types/NiCollisionRecordPair.h"
#include "types/NiCollisionRecord.h"
#include "types/Struct_140f22760.h"
#include "types/CollisionBvhNode.h"
#include "types/Struct_140f24aa0.h"
#include "types/NiCollisionData.h"
#include "types/NiCollisionContactRecord.h"
#include "types/NiCollisionData.h"
#include "global_names.h"  // global names
namespace {
// Struct_140f20440_pkObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20440_pkObj {
    unsigned char _pad_0[0x40];
    void* collisionObject;  // 40  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_48[0xD0];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f20440_pkObj) == 0x128, "Struct_140f20440_pkObj layout");
}
// Opaque_140f20440_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f20440_child;
extern "C" void NiCollisionData_UpdateWorldVertices();  // 140f23910
extern "C" void NiCollisionTraversals_UpdateWorldVertices(Struct_140f20440_pkObj* self /* src: GUESS (medium) */);
struct NiCollisionData;
namespace {
// Struct_140f204c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f204c0_node {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f204c0_node) == 0x128, "Struct_140f204c0_node layout");
}
// Opaque_140f204c0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f204c0_child;
extern "C" void NiCollisionTraversals_DestroyWorldVertices(NiAVObject* node /* src: GUESS (high) */);  // 140f204c0
extern "C" void NiCollisionData_DestroyWorldVertices(NiCollisionData* obj /* src: GUESS (medium) */);  // 140f23920
namespace {
// Struct_140f20630_pkObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20630_pkObj {
    unsigned char _pad_0[0x40];
    void* collisionObject;  // 40  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_48[0xD0];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f20630_pkObj) == 0x128, "Struct_140f20630_pkObj layout");
}
// Opaque_140f20630_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f20630_child;
extern "C" void NiCollisionData_UpdateWorldNormals();  // 140f239a0
extern "C" void NiCollisionTraversals_UpdateWorldNormals(Struct_140f20630_pkObj* self /* src: GUESS (high) */);
namespace {
// Struct_140f206b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f206b0_self_2 {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f206b0_self_2) == 0x128, "Struct_140f206b0_self_2 layout");
}
namespace {
// Struct_140f206b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f206b0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f206b0_unk00) == 0x20, "Struct_140f206b0_unk00 layout");
}
namespace {
// Struct_140f206b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f206b0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;  // 40
    unsigned char _pad_48[0xD0];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f206b0_self) == 0x128, "Struct_140f206b0_self layout");
}
extern "C" void NiCollisionData_DestroyWorldNormals(NiCollisionData* p /* src: GUESS (low) */);  // 140f239b0
extern "C" void NiCollisionTraversals_DestroyWorldNormals(NiAVObject* p /* src: GUESS (low) */);  // 140f206b0
// Recursive child walker: vfunc init on a1+0x40, then recurse over child array at a1+0x118 (count u16 at a1+0x122).
namespace {
// Struct_140f20730_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f20730_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f20730_unk00) == 0x20, "Struct_140f20730_unk00 layout");
}
// Opaque_140f20730_virtualResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f20730_virtualResult;
namespace {
// Struct_140f20730_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f20730_self {
    Struct_140f20730_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* collisionObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xD0];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f20730_self) == 0x128, "Struct_140f20730_self layout");
}
extern "C" void NiCollisionTraversals_UpdateWorldData(void* node /* src: GUESS (medium) */);  // 140f20730
struct NiPick;
namespace {
// Struct_140f207c0_rtti: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f207c0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f207c0_rtti) == 0x10, "Struct_140f207c0_rtti layout");
}
extern "C" char NiCollisionTraversals_FindIntersectionsNode(void* o, void* d, NiPick* ctx, void* obj);  // 140f21d50
extern "C" void* NiPick_Results_AddNew(NiPick* ctx, void* obj);  // 140f22f60
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_14331d860[];
extern "C" char DAT_14331dc90;
extern "C" void* DAT_14331d7c0;
namespace {
__forceinline bool bit(unsigned v, int n) { return (unsigned char)(v >> n) & 1; }
__forceinline float rsqrt_(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
}
using nicollide::Side;
extern "C" int NiCollisionTraversals_TestCollisions_20ec0(float time, Side* first, Side* second, bool* hit);  // 140f20ec0
extern "C" int NiCollisionTraversals_TestPropagateCollisions(float time, void* a2, void* a3, void* a4);  // 140f20b20
namespace {
// Struct_140f20e00_collA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20e00_collA {
    unsigned char _pad_0[0x40];
    char* shapeA;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140f20e00_collA) == 0x48, "Struct_140f20e00_collA layout");
}
namespace {
// Struct_140f20e00_collB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f20e00_collB {
    unsigned char _pad_0[0x40];
    char* shapeB;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140f20e00_collB) == 0x48, "Struct_140f20e00_collB layout");
}
extern "C" unsigned int NiCollision_ProcessCollisionPair(float a1, void* contactA, void* contactB, void* hitFlag);  // 140f21120
extern "C" int NiCollisionTraversals_TestCollisionDataAndCollisions(float a1, void* a2, void* a3, void* a4);  // 140f21b60
extern "C" int NiCollisionTraversals_FindCollisions(float time, Side* first, Side* second);  // 140f21690
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int NiCollisionTraversals_FindCollisionDataAndCollisions(float f, Struct_140f213a0* a2, Struct_140f213a0* a3);  // 140f21980
extern "C" int NiCollisionTraversals_HandleCollisions(float f, Struct_140f213a0* a2, Struct_140f213a0* a3, void* a4, unsigned char* a5);  // 140f22a20
extern "C" __int64 NiCollisionTraversals_PropagateCollisions(float f, void* a2, void* a3, unsigned char flag);  // 140f213a0
// 140f213a0
namespace {
struct Blk {
    unsigned long long z0[4];
    int v11;
    float f54, f58, f5c, f60, f64, f68, f6c, f70, f74;
    unsigned long long z78;
    unsigned long long z80;
};
}
namespace {
struct Struct_140f21980_itemA;
struct Struct_140f21980_itemB;
}
namespace {
// Struct_140f21980_itemA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21980_itemA {
    unsigned char _pad_0[0x8];
    Struct_140f21980_itemA* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21980_itemA) == 0x10, "Struct_140f21980_itemA layout");
}
namespace {
// Struct_140f21980_itemB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21980_itemB {
    unsigned char _pad_0[0x8];
    Struct_140f21980_itemB* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21980_itemB) == 0x10, "Struct_140f21980_itemB layout");
}
extern "C" char DAT_14331c670[];
namespace {
struct Ev {
    char flag;
    int mode;
    void* src;
    void* item;
    int x;
    int y;
};
}
namespace {
// Struct_140f21b60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21b60_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21b60_node) == 0x10, "Struct_140f21b60_node layout");
}
namespace {
// Struct_140f21b60_nodeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21b60_nodeA {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21b60_nodeA) == 0x10, "Struct_140f21b60_nodeA layout");
}
namespace {
// Struct_140f21b60_ownerA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21b60_ownerA {
    unsigned char _pad_0[0x40];
    long long collisionObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xD0];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short countA;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x8];
    int activeIndex;  // 12C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21b60_ownerA) == 0x130, "Struct_140f21b60_ownerA layout");
}
namespace {
// Struct_140f21b60_ownerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21b60_ownerB {
    unsigned char _pad_0[0x40];
    long long collisionObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xD0];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x8];
    int activeIndex;  // 12C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21b60_ownerB) == 0x130, "Struct_140f21b60_ownerB layout");
}
// 140f20ec0
namespace {
struct Ctx {
    unsigned char flag;
    int mode;
    long long p;
    long long q;
    int x;
    int y;
};
}
struct BSGeometry;
namespace {
// Struct_140f21d50_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21d50_h {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21d50_h) == 0x10, "Struct_140f21d50_h layout");
}
namespace {
// Struct_140f21d50_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f21d50_obj {
    unsigned char _pad_0[0x12C];
    int activeIndex;  // 12C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21d50_obj) == 0x130, "Struct_140f21d50_obj layout");
}
namespace {
// Struct_140f21d50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f21d50_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f21d50_unk00) == 0x18, "Struct_140f21d50_unk00 layout");
}
namespace {
// Struct_140f21d50_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21d50_r {
    unsigned char _pad_0[0x8];
    Struct_140f21d50_r* baseRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21d50_r) == 0x10, "Struct_140f21d50_r layout");
}
namespace {
// Struct_140f21d50_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f21d50_found {
    Struct_140f21d50_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140f21d50_found) == 0x8, "Struct_140f21d50_found layout");
}
extern "C" char NiCollisionTraversals_FindIntersections(void* o, void* d, NiPick* ctx, BSGeometry* obj);  // 140f207c0
extern "C" char** DAT_14331dc98;
extern "C" unsigned DAT_14331dca8;
namespace {
typedef void* (*GetRtti)(void*);
typedef bool (*Accepts)(void*, void*);
typedef char (*Pick)(void*, float*, float*, void*, void*);
typedef void (*DeleteFn)(void*, int);

__forceinline void Release(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
__forceinline bool FirstHitDone(const int* q) { return q[0] == 1 && q[1] == 1 && q[0xe] != 0; }
}
namespace {
struct Struct_140f22000_cur;
}
namespace {
// Struct_140f22000_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f22000_cur {
    unsigned char _pad_0[0x8];
    Struct_140f22000_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f22000_cur) == 0x10, "Struct_140f22000_cur layout");
}
struct NiAVObject;
namespace {
// Struct_140f22630_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f22630_unk40 {
    unsigned char _pad_0[0x30];
    unsigned int propagationMode;  // 30  src: GUESS (low) (field of NiCollisionData)
};
static_assert(sizeof(Struct_140f22630_unk40) == 0x34, "Struct_140f22630_unk40 layout");
}
extern "C" char NiCollisionUtils_BoundingVolumeTestIntersect(float fTime /* src: GUESS (high) */, NiAVObject* refA /* src: GUESS (low) */, NiAVObject* refB /* src: GUESS (low) */);  // 140f247c0
extern "C" unsigned int NiCollisionData_TestCollisionProcessing(NiCollisionData* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */);  // 140f23d90
struct NiCollisionRecord;
namespace {
// Struct_140f22820_paramsA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f22820_paramsA {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int maxDepth;                          // 18  src: GUESS (medium)
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140f22820_paramsA) == 0x20, "Struct_140f22820_paramsA layout");
}
extern "C" void NiCollisionData_CreateOBB(NiCollisionData*, unsigned int);  // 140f23fd0
extern "C" long long NiCollisionData_TestOBBCollisions(void*, float, void*, void*, void*, int, int);  // 140f24010
extern "C" char NiCollisionUtils_TriToBndVolTestIntersect(float, NiCollisionRecord*, void*, void*);  // 140f24da0
struct NiCollisionTarget;
extern "C" void NiCollisionData_CreateWorldVertices(void*);  // 140f23900
extern "C" long long sub_140f24aa0(float, void*, NiCollisionTarget*, void*);
namespace {
// Struct_140f229a0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f229a0_unk40 {
    unsigned char _pad_0[0x30];
    unsigned int propagationMode;  // 30  src: GUESS (low) (field of NiCollisionData)
};
static_assert(sizeof(Struct_140f229a0_unk40) == 0x34, "Struct_140f229a0_unk40 layout");
}
struct NiCollisionContactRecord;
namespace {
// Struct_140f22a20_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f22a20_a5 {
    unsigned char hasCollision;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140f22a20_a5) == 0x8, "Struct_140f22a20_a5 layout");
}
namespace {
struct Vec3 {
    float x, y, z;
};
}
extern "C" long long NiCollisionData_FindCollisionProcessing(NiCollisionData* self, NiCollisionContactRecord* kIntr, unsigned int ePropagationMode1, unsigned int ePropagationMode2);  // 140f23b90
extern "C" long long NiCollisionData_FindOBBCollisions(NiCollisionData* self, float deltaTime, NiCollisionData* pkTestData, NiAVObject* pThisRoot, NiAVObject* pOtherRoot, NiAVObject* pThisObj, NiAVObject* a7, int iMaxDepth, int iTestMaxDepth, void* bCollision);  // 140f240d0
extern "C" unsigned int NiCollisionData_GetCollisionTestType(const NiCollisionTarget* a1, const NiCollisionTarget* a2);  // 140f241d0
extern "C" char NiCollision_SweepTestObjects(float dt, void* objA, void* objB, void* outTime, void* outPoint, char calcNormalsFlag, void* outNormalA, void* outNormalB);  // 140f248b0
extern "C" int sub_140f24be0(float a1, NiCollisionTarget* ownerA, NiCollisionTarget* ownerB, char a4, NiCollisionContactRecord* outSlots, void* outFound);
extern "C" long long sub_140f24f30(float a1, void* objA, void* objB, char a4, NiCollisionContactRecord* contact, void* hitFlag);
namespace {
// Struct_140f22d50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f22d50_owner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x8];
    int index;  // 12C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f22d50_owner) == 0x130, "Struct_140f22d50_owner layout");
}

// sub_140f20440  name: NiCollisionTraversals::UpdateWorldVertices  // src: FO4_PDB (NiCollisionTraversals::UpdateWorldVertices, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.857), agrees with candidate rank 1)
// static
void NiCollisionTraversals::UpdateWorldVertices(void* pkObj__p) {
    SKD_FN(140f20440);
    Struct_140f20440_pkObj* pkObj /* name src: FO4_PDB */ = (Struct_140f20440_pkObj*)pkObj__p;
    if (pkObj) {
        // Non-null field at 0x40 triggers a side call before the children are visited.
        if (pkObj->collisionObject)
            NiCollisionData_UpdateWorldVertices();
        // Virtual gate at vtable slot 0x18 decides whether to walk the children.
        if ((long long)((NiAVObject*)pkObj)->AsNode()) {
            for (unsigned int i = 0; (unsigned short)i < pkObj->childCount; i = i + 1) {  // src: GUESS (high)
                Opaque_140f20440_child* child = (Opaque_140f20440_child*)((void**)pkObj->children)[i];  // src: GUESS (medium)
                if (child)
                    NiCollisionTraversals_UpdateWorldVertices((Struct_140f20440_pkObj*)child);
            }
        }
    }
}

// sub_140f204c0  name: NiCollisionTraversals::DestroyWorldVertices  // src: FO4_PDB (NiCollisionTraversals::DestroyWorldVertices, callerprop (fixpoint) sim 1.00)
// Recursive walk: if node->+0x40 call sub_140f23920, and if vfunc[0x18] returns nonzero, recurse over child array at +0x118 (count u16 at +0x122).
// static
void NiCollisionTraversals::DestroyWorldVertices(NiAVObject* node /* src: FO4_PDB */ /* src: GUESS (high) */) {
    SKD_FN(140f204c0);
    if (node) {
        if (node->collisionObject)
            NiCollisionData_DestroyWorldVertices((NiCollisionData*)node->collisionObject);
        if (node->AsNode()) {
            for (unsigned i = 0; i < ((Struct_140f204c0_node*)node)->childCount; i++) {  // src: GUESS (high)
                Opaque_140f204c0_child* child = (Opaque_140f204c0_child*)*(void**)(((Struct_140f204c0_node*)node)->children + 8 * i);  // src: GUESS (high)
                if (child)
                    NiCollisionTraversals_DestroyWorldVertices((NiAVObject*)child);
            }
        }
    }
}

// sub_140f20630  name: NiCollisionTraversals::UpdateWorldNormals  // src: FO4_PDB (NiCollisionTraversals::UpdateWorldNormals, obj order: same position between paired neighbours, sim 1.00)
// static
void NiCollisionTraversals::UpdateWorldNormals(void* pkObj__p) {
    SKD_FN(140f20630);
    Struct_140f20630_pkObj* pkObj /* name src: FO4_PDB */ = (Struct_140f20630_pkObj*)pkObj__p;
    if (!pkObj)
        return;
    if (pkObj->collisionObject)
        NiCollisionData_UpdateWorldNormals();
    // virtual check at vtable slot 3 gates the child walk
    if ((long long)((NiAVObject*)pkObj)->AsNode()) {
        unsigned i = 0;  // src: GUESS (medium)
        while (i < pkObj->childCount) {
            Opaque_140f20630_child* child = (Opaque_140f20630_child*)*(char**)(pkObj->children + 8 * (long long)i);  // src: GUESS (medium)
            if (child)
                NiCollisionTraversals_UpdateWorldNormals((Struct_140f20630_pkObj*)child);
            i = (unsigned)(pkObj->childCount) > i ? i + 1 : i + 1;
        }
    }
}

// sub_140f206b0  name: NiCollisionTraversals::DestroyWorldNormals  // src: FO4_PDB (NiCollisionTraversals::DestroyWorldNormals, callerprop (fixpoint) sim 1.00)
// sub_140f206b0: null-guarded recursive walk of child array (+0x118, count u16 +0x122) after vfunc+0x18 probe
// static
void NiCollisionTraversals::DestroyWorldNormals(NiAVObject* pkObj /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140f206b0);
    if (!pkObj) return;
    NiAVObject* self = pkObj;  // src: GUESS (medium)
    if (self->collisionObject)
        NiCollisionData_DestroyWorldNormals((NiCollisionData*)self->collisionObject);
    // vfunc slot 0x18 gates whether the child array is walked
    if (((void* (*)(void*))(*(const NiAVObject_vtbl**)self)->AsNode)(self)) {  // class: GUESS (confidence: medium) (read, not recorded)
        for (unsigned i = 0; i < (((Struct_140f206b0_self_2*)self)->childCount); i = i + 1) {  // src: GUESS (low)
            if (*(void**)((char*)(((Struct_140f206b0_self_2*)self)->children) + 8 * i))
                NiCollisionTraversals_DestroyWorldNormals((NiAVObject*)(*(void**)((char*)(((Struct_140f206b0_self_2*)self)->children) + 8 * i)));
        }
    }
}

// sub_140f20730  name: NiCollisionTraversals::UpdateWorldData  // src: FO4_PDB (?UpdateWorldData@NiCollisionTraversals@@YAXPEAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.5 above the next one)
// Recursive child walker: vfunc init on a1+0x40, then recurse over child array at a1+0x118 (count u16 at a1+0x122).
// static
void NiCollisionTraversals::UpdateWorldData(void* node /* src: GUESS (medium) */) {
    SKD_FN(140f20730);
    struct Out {
        float f;
        int i;
    };
    Struct_140f20730_self* self = (Struct_140f20730_self*)node;  // src: GUESS (high) alias of the node parameter
    if (!self) return;
    char* obj = (char*)self->collisionObject;  // src: GUESS (medium) child object at +0x40
    unsigned int childIndex = 0;  // src: GUESS (high) loop counter over child array
    if (obj) {
        Out out;  // src: GUESS (medium) out-parameter for the vfunc at +0x130
        out.i = 0;
        out.f = 0.0f;
        (*(void (**)(void*, Out*))(*(char**)obj + 0x130))(obj, &out);
    }
    Opaque_140f20730_virtualResult* virtualResult = (Opaque_140f20730_virtualResult*)(*(void* (**)(void*))((char*)(self->vtbl)->unk18))(self);  // src: GUESS (low) virtual check result
    if (virtualResult && self->childCount) {
        do {
            void* child = *(void**)((char*)self->children + 8 * childIndex);  // src: GUESS (medium) array element
            if (child)
                NiCollisionTraversals_UpdateWorldData(child);
            childIndex = (unsigned int)(childIndex + 1);
        } while (childIndex < self->childCount);
    }
}

// sub_140f207c0  name: NiCollisionTraversals::FindIntersections  // src: FO4_PDB (?FindIntersections@NiCollisionTraversals@@YA_NAEBVNiPoint3@@0AEAVNiPick@@PEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f207c0 -- ray vs. object test (origin a1, direction a2, query ctx a3, candidate object a4). Rejects null/flagged
// objects, dispatches to sub_140f21d50 when the object has an owner, otherwise tests the object's position (+0xe4 / +0x94
// area or +0xa0 depending on its type chain) against the ray: if it lies in front, records the distance (and the hit point when
// ctx mode == 1) in the hit record from sub_140f22f60. Mode 0 / no-parent objects go through the type-chain gate to a virtual
// on the global hit-tester.
// static
char NiCollisionTraversals::FindIntersections(float* origin /* src: GUESS (high) */, float* dir /* src: GUESS (high) */, NiPick* ctx /* src: GUESS (high) */, BSGeometry* obj /* src: GUESS (high) */) {
    SKD_FN(140f207c0);
    if (!obj) return 0;
    if (ctx->observeAppCullFlag && (*(char*)&obj->flags & 1)) return 0;
    NiNode* node = obj->AsNode();  // src: GUESS (medium)
    if (node && bit(node->flags, 21)) return 0;
    if (!obj->RayIntersectsWorldBound(origin, dir)) {
        if (!node) return 0;
        if (!bit(node->flags, 13) && !node->AsMultiBoundNode()) return 0;
    }
    if (node) return NiCollisionTraversals_FindIntersectionsNode(origin, dir, ctx, obj);
    if (obj->AsGeometry()) {
        if (ctx->intersectType == 0 || obj->skinInstance != nullptr) {
            float dx = obj->worldBound.center.x - origin[0];  // src: GUESS (medium)
            float dy = obj->worldBound.center.y - origin[1];  // src: GUESS (medium)
            float dz = obj->worldBound.center.z - origin[2];  // src: GUESS (medium)
            if (dx * dir[0] + dy * dir[1] + dz * dir[2] >= 0.0f) {
                float* hit = (float*)NiPick_Results_AddNew(ctx, obj);  // src: GUESS (medium)
                float dist = rsqrt_(dx * dx + dy * dy + dz * dz);  // src: GUESS (high)
                hit[8] = dist;
                if (ctx->intersectType == 1) {
                    hit[2] = dist * dir[0] + origin[0];
                    hit[3] = dist * dir[1] + origin[1];
                    hit[4] = dist * dir[2] + origin[2];
                }
                return 1;
            }
            return 0;
        }
        Struct_140f207c0_rtti* rtti = (Struct_140f207c0_rtti*)obj->GetRTTI();  // src: GUESS (medium)
        if (!rtti) return 0;
        while ((char*)rtti != BSTriShape_ms_RTTI) {
            rtti = (Struct_140f207c0_rtti*)rtti->next;
            if (!rtti) return 0;
        }
        return ((char (*)(void*, float*, float*, char*, char*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->FindIntersectionsTriShapeFastPath)(IRendererResourceManager_pInstance, origin, dir, (char*)ctx, (char*)obj);
    }

    if (NiCollisionTraversals_sbPickParticles) {
        Struct_140f207c0_rtti* rtti = (Struct_140f207c0_rtti*)obj->GetRTTI();  // src: GUESS (medium)
        if (rtti) {
            while ((char*)rtti != NiParticles_ms_RTTI) {
                rtti = (Struct_140f207c0_rtti*)rtti->next;
                if (!rtti) return 0;
            }
            // +0xa0..0xa8 is the world translation inside the NiTransform block
            float dx = obj->world.translate.x - origin[0];  // src: GUESS (medium)
            float dy = obj->world.translate.y - origin[1];  // src: GUESS (medium)
            float dz = obj->world.translate.z - origin[2];  // src: GUESS (medium)
            if (dx * dir[0] + dy * dir[1] + dz * dir[2] >= 0.0f) {
                float* hit = (float*)NiPick_Results_AddNew(ctx, obj);  // src: GUESS (medium)
                float dist = rsqrt_(dx * dx + dy * dy + dz * dz);  // src: GUESS (high)
                hit[8] = dist;
                if (ctx->intersectType == 1) {
                    hit[2] = dist * dir[0] + origin[0];
                    hit[3] = dist * dir[1] + origin[1];
                    hit[4] = dist * dir[2] + origin[2];
                }
            }
        }
    }
    return 0;
}

// sub_140f20b20  name: NiCollisionTraversals::TestPropagateCollisions  // src: FO4_PDB (order: between 140f206b0 and 140f20e00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 567, here 725)
// Tests the children of one object of a pair against the other one, first the children of the first object, then of the second.
// static
int NiCollisionTraversals::TestPropagateCollisions(float time, void* first__p, void* second__p, bool* hit) {
    SKD_FN(140f20b20);
    Side* first = (Side*)first__p;
    Side* second = (Side*)second__p;
    return nicollide::TestBothSides<false>(
        first, second, [=](Side* a, Side* b) { return NiCollisionTraversals_TestCollisions_20ec0(time, a, b, hit); }, [=] { return NiCollisionTraversals_TestPropagateCollisions(time, first, second, hit); }, [=] { return *hit; });
}

// sub_140f20e00  name: NiCollisionTraversals::TestCollisions  // src: FO4_PDB (order: between 140f206b0 and 140f22f30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 203, here 185)
// Reconstruct sub_140f20e00: collision dispatch based on shape type
// static
unsigned char NiCollisionTraversals::TestCollisions(float timeStep /* src: GUESS (low) */, Struct_140f20b20* refA /* src: GUESS (low) */, Struct_140f20b20* refB /* src: GUESS (low) */) {
    SKD_FN(140f20e00);
    unsigned char hit = 0;  // src: GUESS (medium)
    Struct_140f20e00_collA* collA = (Struct_140f20e00_collA*)*(char**)&refA->collisionTarget;  // src: GUESS (medium)
    Struct_140f20e00* shapeA = (Struct_140f20e00*)collA->shapeA;  // src: GUESS (medium)
    if (shapeA) {
        Struct_140f20e00_collB* collB = (Struct_140f20e00_collB*)*(char**)&refB->collisionTarget;  // src: GUESS (medium)
        Struct_140f20e00* shapeB = (Struct_140f20e00*)collB->shapeB;  // src: GUESS (medium)
        if (shapeB) {
            // shape type 3 short-circuits to a hit without the detailed test
            if (shapeA->collisionType == 3 || shapeB->collisionType == 3) {
                hit = 1;
            } else if (NiCollision_ProcessCollisionPair(timeStep, refA, refB, &hit) == 1)  // src: GUESS (low)
            {
                return hit;  // src: GUESS (low)
            }
            NiCollisionTraversals_TestPropagateCollisions(timeStep, refA, refB, &hit);  // src: GUESS (low)
            return hit;  // src: GUESS (low)
        }
    }
    NiCollisionTraversals_TestCollisionDataAndCollisions(timeStep, refA, refB, &hit);  // src: GUESS (low)
    return hit;  // src: GUESS (low)
}

// sub_140f20ec0  name: NiCollisionTraversals::TestCollisions  // src: FO4_PDB (order: between 140f206b0 and 140f22f30; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 154, here 145)
// sub_140f20ec0: dispatch on the type field (+0x34) of two linked objects; fallback paths call sub_140f21b60.
// static
int NiCollisionTraversals::TestCollisions_140f20ec0(float fTime /* src: GUESS (medium) */, Struct_140f20b20* objA /* src: GUESS (medium) */, Struct_140f20b20* objB /* src: GUESS (medium) */, Struct_140f20b20* outFlag /* src: GUESS (medium) */) {
    SKD_FN(140f20ec0);
    // Missing shape on either side: take the fallback path.
    Struct_140f20e00* shapeA = (Struct_140f20e00*)*(char**)((char*)objA->collisionTarget + 0x40);  // src: GUESS (medium)
    if (!shapeA)
        return NiCollisionTraversals_TestCollisionDataAndCollisions(fTime, objA, objB, outFlag);
    Struct_140f20e00* shapeB = (Struct_140f20e00*)*(char**)((char*)objB->collisionTarget + 0x40);  // src: GUESS (medium)
    if (!shapeB)
        return NiCollisionTraversals_TestCollisionDataAndCollisions(fTime, objA, objB, outFlag);
    int typeA = shapeA->collisionType;  // src: GUESS (medium)
    int typeB = shapeB->collisionType;  // src: GUESS (medium)
    outFlag->hasCollision = 0;
    if (typeA == 3 || typeB == 3) {
        outFlag->hasCollision = 1;
        return NiCollisionTraversals_TestPropagateCollisions(fTime, objA, objB, outFlag);
    }
    int result = NiCollision_ProcessCollisionPair(fTime, objA, objB, outFlag);  // src: GUESS (medium)
    if (result != 1)
        return NiCollisionTraversals_TestPropagateCollisions(fTime, objA, objB, outFlag);
    return result;
}

// sub_140f213a0  name: NiCollisionTraversals::PropagateCollisions  // src: FO4_PDB (order: between 140f20ec0 and 140f21690; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 501, here 732)
// Tests the children of one object of a pair against the other one, first the children of the first object, then of the second.
// static
int NiCollisionTraversals::PropagateCollisions(float time, void* first__p, void* second__p, bool hit) {
    SKD_FN(140f213a0);
    Side* first = (Side*)first__p;
    Side* second = (Side*)second__p;
    return nicollide::TestBothSides<true>(
        first, second, [=](Side* a, Side* b) { return NiCollisionTraversals_FindCollisions(time, a, b); }, [=] { return (int)NiCollisionTraversals_PropagateCollisions(time, first, second, hit); }, [=] { return hit; });
}

// sub_140f21690  name: NiCollisionTraversals::FindCollisions  // src: FO4_PDB (order: between 140f206b0 and 140f22f30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 332, here 323)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f21690: check two child type codes; build a 0x58-byte scratch block and dispatch to sub_140f22a20 / sub_140f213a0 / sub_140f21980.
// static
__int64 NiCollisionTraversals::FindCollisions(float f, Struct_140f213a0* lhs /* src: GUESS (low) */, Struct_140f213a0* rhs /* src: GUESS (low) */) {
    SKD_FN(140f21690);
    unsigned char flag;  // src: GUESS (medium) out-flag passed to sub_140f22a20 / sub_140f213a0
    Blk scratch;  // src: GUESS (medium) 0x58-byte block filled from DAT_ constants
    CollisionPairContext* lhsContext = (CollisionPairContext*)*(char**)((char*)lhs->collisionTarget + 0x40);
    if (!lhsContext)
        return NiCollisionTraversals_FindCollisionDataAndCollisions(f, lhs, rhs);
    CollisionPairContext* rhsContext = (CollisionPairContext*)*(char**)((char*)rhs->collisionTarget + 0x40);
    if (!rhsContext)
        return NiCollisionTraversals_FindCollisionDataAndCollisions(f, lhs, rhs);
    int type2 = lhsContext->collisionMode;  // src: GUESS (medium) child type code
    int type3 = rhsContext->collisionMode;  // src: GUESS (medium) child type code
    flag = 0;
    if (type2 == 3 || type3 == 3) {
        flag = 1;
        return NiCollisionTraversals_PropagateCollisions(f, lhs, rhs, 1);
    }
    scratch.z0[0] = 0;
    scratch.z0[1] = 0;
    scratch.z0[2] = 0;
    scratch.z0[3] = 0;
    scratch.f54 = NiPoint3_ZERO;
    scratch.v11 = 0;
    scratch.f58 = g_HighProcessData_ctor_float;
    scratch.f5c = g_HighProcessData_ctor_float_2;
    scratch.f60 = NiPoint3_ZERO;
    scratch.f64 = g_HighProcessData_ctor_float;
    scratch.f68 = g_HighProcessData_ctor_float_2;
    scratch.f6c = NiPoint3_ZERO;
    scratch.f70 = g_HighProcessData_ctor_float;
    scratch.f74 = g_HighProcessData_ctor_float_2;
    scratch.z78 = 0;
    scratch.z80 = 0;
    int dispatch = NiCollisionTraversals_HandleCollisions(f, lhs, rhs, &scratch, &flag);  // src: GUESS (low) dispatch result
    if (dispatch != 1)
        return NiCollisionTraversals_PropagateCollisions(f, lhs, rhs, flag);
    return dispatch;  // src: GUESS (low)
}

// sub_140f21980  name: NiCollisionTraversals::FindCollisionDataAndCollisions  // src: FO4_PDB (order: between 140f21690 and 140f228e0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 489, here 473)
// Scans the item lists of a2/a3 (via vtable slots 0x10/0x18) and dispatches sub_140f21690 per item; returns 1 on first success.
// static
int NiCollisionTraversals::FindCollisionDataAndCollisions(float f /* src: GUESS (low) */, Struct_140f213a0* ctxA /* src: GUESS (medium) */, Struct_140f213a0* ctxB /* src: GUESS (medium) */) {
    SKD_FN(140f21980);
    NiCollisionTarget* listA = ctxA->collisionTarget;  // src: GUESS (medium)
    if (listA->listNode == nullptr &&
        ((void* (*)(void*))(((void**)listA->vtable))[3])(listA) != 0) {
        unsigned countA = listA->childCount;  // src: GUESS (medium)
        unsigned indexA = 0;  // src: GUESS (medium)
        // Start from the list head; if the cursor sentinel is found, begin at its saved index.
        Struct_140f21980_itemA* itemA = (Struct_140f21980_itemA*)((void* (*)(void*))(((void**)listA->vtable))[2])(listA);  // src: GUESS (medium)
        if (itemA) {
            while ((char*)itemA != NiSwitchNode_ms_RTTI) {
                itemA = itemA->next;
                if (!itemA) goto L8;
            }
            indexA = listA->flags;
            countA = indexA + 1;
        }
    L8:
        if (indexA >= countA) return 0;
        for (size_t offA = 8 * (size_t)indexA;; offA += 8) {  // src: GUESS (medium)
            void* item = *(void**)(offA + (char*)listA->userData);  // src: GUESS (medium)
            if (item) {
                Ev ev;  // src: GUESS (medium)
                ev.flag = 0;
                ev.mode = 2;
                ev.src = (void*)ctxA->root;
                ev.item = item;
                ev.x = ctxA->maxDepth;
                ev.y = ctxA->unk1C;
                if (((int (*)(float f, Struct_140f213a0* a, Struct_140f213a0* b))NiCollisionTraversals_FindCollisions)(f, (Struct_140f213a0*)(&ev), ctxB) == 1) break;
            }
            if (++indexA >= countA) return 0;
        }
        return 1;
    }

    // Fallback: same scan over the second list, using ctxB's source and ctxA as the second argument.
    NiCollisionTarget* listB = ctxB->collisionTarget;  // src: GUESS (medium)
    if (listB->listNode != nullptr) return 0;
    if (((void* (*)(void*))(((void**)listB->vtable))[3])(listB) == 0) return 0;
    unsigned countB = listB->childCount;  // src: GUESS (medium)
    unsigned indexB = 0;  // src: GUESS (medium)
    Struct_140f21980_itemB* itemB = (Struct_140f21980_itemB*)((void* (*)(void*))(((void**)listB->vtable))[2])(listB);  // src: GUESS (medium)
    if (itemB) {
        while ((char*)itemB != NiSwitchNode_ms_RTTI) {
            itemB = itemB->next;
            if (!itemB) goto L21;
        }
        indexB = listB->flags;
        countB = indexB + 1;
    }
L21:
    if (indexB >= countB) return 0;
    for (size_t offB = 8 * (size_t)indexB;; offB += 8) {  // src: GUESS (medium)
        void* item = *(void**)(offB + (char*)listB->userData);  // src: GUESS (medium)
        if (item) {
            Ev ev;  // src: GUESS (medium)
            ev.flag = 0;
            ev.mode = 2;
            ev.src = (void*)ctxB->root;
            ev.item = item;
            ev.x = ctxB->maxDepth;
            ev.y = ctxB->unk1C;
            if (((int (*)(float f, Struct_140f213a0* a, Struct_140f213a0* b))NiCollisionTraversals_FindCollisions)(f, ctxA, (Struct_140f213a0*)(&ev)) == 1) return 1;
        }
        if (++indexB >= countB) return 0;
    }
}

// sub_140f21b60  name: NiCollisionTraversals::TestCollisionDataAndCollisions  // src: FO4_PDB (order: between 140f21690 and 140f228e0; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 476, here 476)
// sub_140f21b60: iterate a child-node list on one of two objects, dispatch each node to sub_140f20ec0 until it returns 1.
// static
int NiCollisionTraversals::TestCollisionDataAndCollisions(float scale /* src: GUESS (low) */, Struct_140f20b20* lhs /* src: GUESS (medium) */, Struct_140f20b20* rhs /* src: GUESS (medium) */, Struct_140f20b20* ctx /* src: GUESS (low) */) {
    SKD_FN(140f21b60);
    Struct_140f21b60_ownerA* ownerA = (Struct_140f21b60_ownerA*)*(char**)&lhs->collisionTarget;  // src: GUESS (medium)
    if (ownerA->collisionObject != 0 ||
        !(*(long long (**)(void*))(*(char**)ownerA + 0x18))(ownerA)) {
        Struct_140f21b60_ownerB* ownerB = (Struct_140f21b60_ownerB*)*(char**)&rhs->collisionTarget;  // src: GUESS (medium)
        if (!ownerB->collisionObject &&
            (*(long long (**)(void*))(*(char**)ownerB + 0x18))(ownerB)) {
            unsigned int count = ownerB->count;  // src: GUESS (medium)
            Struct_140f21b60_node* node = (Struct_140f21b60_node*)(*(long long (**)(void*))(*(char**)ownerB + 0x10))(ownerB);  // src: GUESS (medium)
            if (node) {
                // walk the node list until the sentinel; the count comes from the stored value
                while ((char*)node != NiSwitchNode_ms_RTTI) {
                    node = (Struct_140f21b60_node*)node->next;
                    if (!node) goto L21;
                }
                count = ownerB->activeIndex + 1;
            }
        L21:
            int index = 0;  // src: GUESS (medium)
            if (count) {
                for (long long offset = 0;; offset += 8) {  // src: GUESS (medium)
                    Struct_140f20b20* child = (Struct_140f20b20*)*(long long*)(offset + ownerB->children);  // src: GUESS (medium)
                    if (child) {
                        Ctx c;  // src: GUESS (medium)
                        c.p = rhs->unk08;
                        c.x = rhs->maxDepth;
                        c.y = rhs->unk1C;
                        c.q = (long long)child;
                        c.flag = 0;
                        c.mode = 2;
                        if (((int (*)(float f, Struct_140f20b20* node, Struct_140f20b20* a, void* b, void* c))NiCollisionTraversals_TestCollisions_20ec0)(scale, child, lhs, &c, ctx) == 1)
                            break;
                    }
                    if (++index >= (int)count) return 0;
                }
                return 1;
            }
        }
        return 0;
    }
    unsigned int countA = ownerA->countA;  // src: GUESS (medium)
    Struct_140f21b60_nodeA* nodeA = (Struct_140f21b60_nodeA*)(*(long long (**)(void*))(*(char**)ownerA + 0x10))(ownerA);  // src: GUESS (medium)
    if (nodeA) {
        // walk the node list until the sentinel; the count comes from the stored value
        while ((char*)nodeA != NiSwitchNode_ms_RTTI) {
            nodeA = (Struct_140f21b60_nodeA*)nodeA->next;
            if (!nodeA) goto L8;
        }
        countA = ownerA->activeIndex + 1;
    }
L8:
    int indexA = 0;  // src: GUESS (medium)
    if (!countA) return 0;
    for (long long offsetA = 0;; offsetA += 8) {  // src: GUESS (medium)
        Struct_140f20b20* childA = (Struct_140f20b20*)*(long long*)(offsetA + ownerA->children);  // src: GUESS (medium)
        if (childA) {
            Ctx c;  // src: GUESS (medium)
            c.p = lhs->unk08;
            c.x = lhs->maxDepth;
            c.y = lhs->unk1C;
            c.q = (long long)childA;
            c.flag = 0;
            c.mode = 2;
            if (((int (*)(float f, Struct_140f20b20* node, Struct_140f20b20* a, void* b, void* c))NiCollisionTraversals_TestCollisions_20ec0)(scale, childA, (Struct_140f20b20*)(&c), rhs, ctx) == 1)
                break;
        }
        if (++indexA >= (int)countA) return 0;
    }
    return 1;
}

// sub_140f21d50  name: NiCollisionTraversals::FindIntersectionsNode  // src: FO4_PDB (?FindIntersectionsNode@NiCollisionTraversals@@YA_NAEBVNiPoint3@@0AEAVNiPick@@PEAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f21d50 -- ray pick over an object and its children (origin a1, direction a2, query ctx a3, object a4).
// ctx mode {0: +0, +8 == 0} with kind 1 just records a hit (sub_140f22f60) and returns true. A NiNode-kind object
// (RTTI chain reaches DAT_14331c670) tests its preferred child (+0x12c) first; any other object asks the registered
// pick handlers (array DAT_14331dc98, count DAT_14331dca8; vfunc +8 = accepts(obj), +0x10 = pick(a1, a2, ctx, obj))
// and returns the first accepting handler's answer. Otherwise every child (+0x118 array, count u16 +0x122) is
// tested with sub_140f207c0 (the result stays sticky); "first hit only" queries (ctx +0 == 1, +4 == 1, +0x38 != 0)
// stop with true.
// Retail keeps the handler in two refcounted smart pointers (two increments, two releases via slot 0 (1)); kept.
// static
char NiCollisionTraversals::FindIntersectionsNode(float* origin /* src: GUESS (high) */, float* direction /* src: GUESS (high) */, NiPick* ctx /* src: GUESS (high) */, NiNode* object /* src: GUESS (high) */) {
    SKD_FN(140f21d50);
    NiPick* queryCtx = ctx;  // src: GUESS (medium)
    NiNode* obj = object;  // src: GUESS (medium)
    char hit = 0;  // src: GUESS (medium)
    if ((int)queryCtx->intersectType == 0 && (int)queryCtx->pickType == 1) {
        NiPick_Results_AddNew(ctx, object);
        return 1;
    }
    unsigned childIndex = 0;  // src: GUESS (medium)
    bool isNode = false;  // src: GUESS (medium)
    if (obj) {
        Struct_140f21d50_r* r = (Struct_140f21d50_r*)((GetRtti)(*(const NiNode_vtbl**)obj)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
        for (; r; r = r->baseRtti) {
            if ((char*)r == NiSwitchNode_ms_RTTI) {
                isNode = true;
                break;
            }
        }
    }
    if (isNode) {
        hit = 0;
        int preferredChild = ((Struct_140f21d50_obj*)obj)->activeIndex;  // src: GUESS (medium)
        if (preferredChild >= 0) {
            if (FirstHitDone((int*)queryCtx))
                return 1;
            if (preferredChild < (int)obj->children.freeIdx) {
                BSGeometry* child = (BSGeometry*)(((void**)obj->children.data)[preferredChild]);
                if (child)
                    hit = NiCollisionTraversals_FindIntersections(origin, direction, ctx, child) ? 1 : 0;
            }
        }
    } else {
        Struct_140f21d50_found* held = 0;  // [rsp+0xa0]  // src: GUESS (medium)
        char* found = 0;  // rbp / [rsp+0x40]  // src: GUESS (medium)
        unsigned n = g_RemoveFromGlobalRefArray_BSTArrayBase;
        if (n) {
            char** it = g_NiCollision_RegisterGlobalObject_BSTArrayHeapAllocator;
            char** end = it + n;
            if (it != end) {
                for (; it != end; ++it) {
                    Struct_140f21d50_h* h = (Struct_140f21d50_h*)*it;
                    if ((*(Accepts*)(*(char**)h + 8))(h, object)) {
                        h = (Struct_140f21d50_h*)*it;
                        if (h) {
                            found = (char*)h;
                            _InterlockedIncrement((volatile long*)&h->refCount);
                        }
                        break;
                    }
                }
                if (found) {
                    _InterlockedIncrement((volatile long*)(found + 8));
                    held = (Struct_140f21d50_found*)found;
                }
            }
        }
        bool have = found != 0;
        if (found)
            Release(found);
        bool done;
        if (have) {
            done = true;
            hit = (*(Pick*)(held->unk00)->unk10)(held, origin, direction, ctx, object);
        } else {
            done = false;
        }
        if (held)
            Release((char*)held);
        if (done)
            return hit;
    }
    if (hit)
        return hit;
    for (; childIndex < obj->children.freeIdx; ++childIndex) {
        if (FirstHitDone((int*)queryCtx))
            return 1;
        BSGeometry* child = (BSGeometry*)(((void**)obj->children.data)[childIndex]);
        if (child && (NiCollisionTraversals_FindIntersections(origin, direction, ctx, child) || hit))
            hit = 1;
    }
    return hit;
}

// sub_140f22000  name: NiCollisionTraversals::FindIntersectionsTriBasedGeom  // src: FO4_PDB (?FindIntersectionsTriBasedGeom@NiCollisionTraversals@@YA_NAEBVNiPoint3@@0AEAVNiPick@@PEAVBSGeometry@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.2)
// sub_140f22000: projected vector length helper with virtual-dispatch fallback
// static
char NiCollisionTraversals::FindIntersectionsTriBasedGeom(float* origin /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */, NiPick* ctx /* src: GUESS (low) */, BSGeometry* obj /* src: GUESS (medium) */) {
    SKD_FN(140f22000);
    if (ctx->intersectType != 0 && obj->skinInstance == nullptr) {
        Struct_140f22000_cur* cur = (Struct_140f22000_cur*)obj->GetRTTI();  // src: GUESS (low)
        if (cur) {
            while ((char*)cur != BSTriShape_ms_RTTI) {
                cur = cur->next;
                if (!cur)
                    return 0;
            }
            return (*(char (**)(void*, float*, float*, char*, char*))(*(char**)IRendererResourceManager_pInstance + 0x110))(
                IRendererResourceManager_pInstance, origin, dir, (char*)ctx, (char*)obj);
        }
        return 0;
    } else {
        float dx = obj->worldBound.center.x - origin[0];  // src: GUESS (medium)
        float dy = obj->worldBound.center.y - origin[1];  // src: GUESS (medium)
        float dz = obj->worldBound.center.z - origin[2];  // src: GUESS (medium)
        float dot = ((dy * dir[1]) + (dx * dir[0])) + (dz * dir[2]);  // src: GUESS (medium)
        // dot < 0: object lies behind the ray origin, no hit
        if (dot >= 0.0f) {
            float* out = (float*)NiPick_Results_AddNew(ctx, obj);  // src: GUESS (low)
            float distSq = (dx * dx) + (dy * dy);  // src: GUESS (medium)
            distSq = distSq + (dz * dz);
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
            out[8] = dist;
            if (ctx->intersectType == 1) {
                float px = (dist * dir[0]) + origin[0];  // src: GUESS (low)
                float py = (dist * dir[1]) + origin[1];  // src: GUESS (low)
                float pz = (dist * dir[2]) + origin[2];  // src: GUESS (low)
                out[2] = px;
                out[3] = py;
                out[4] = pz;
            }
            return 1;
        }
        return 0;
    }
}

// sub_140f22630  name: NiCollisionTraversals::Test_NIBOUNDvsNIBOUND  // src: FO4_PDB (order: between 140f21690 and 140f228e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 101, here 95)
// Guarded check: sub_140f247c0 gate, sets *a4=1, returns sub_140f23d90 result if it equals 1 else 0.
// static
long long NiCollisionTraversals::Test_NIBOUNDvsNIBOUND(float fTime /* src: GUESS (high) */, Struct_140f22630* refA /* src: GUESS (low) */, Struct_140f229a0* refB /* src: GUESS (low) */, bool* outFlag /* src: GUESS (high) */) {
    SKD_FN(140f22630);
    if (!NiCollisionUtils_BoundingVolumeTestIntersect(fTime, (NiAVObject*)refA, (NiAVObject*)refB))
        return 0;
    *outFlag = 1;
    unsigned int collideResult = NiCollisionData_TestCollisionProcessing(  // src: GUESS (medium)
        (NiCollisionData*)refA->unk40,
        (char*)(uintptr_t)((Struct_140f22630_unk40*)refA->unk40)->propagationMode,
        (char*)(uintptr_t)((Struct_140f22630_unk40*)refB->unk40)->propagationMode);
    if (collideResult != 1)
        return 0;
    return collideResult;  // src: GUESS (low)
}

// sub_140f22820  name: NiCollisionTraversals::Test_OBBvsABV  // src: FO4_PDB (?Test_OBBvsABV@NiCollisionTraversals@@YAHMPEAVNiAVObject@@0AEAVRecord@NiCollisionGroup@@1AEA_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 6.4)
// sub_140f22820: dispatch on populated sub-objects; fast path calls sub_140f24010, else sub_140f24da0.
// static
unsigned char NiCollisionTraversals::Test_OBBvsABV(float fTime /* src: GUESS (medium) */, NiCollisionRecord* refA /* src: GUESS (low) */, NiCollisionRecordPair* refB /* src: GUESS (low) */, void* paramsA__p, void* paramsB__p, Struct_140f20b20* fallbackArg /* src: GUESS (low) */) {
    SKD_FN(140f22820);
    Struct_140f22820_paramsA* paramsA /* src: GUESS (low) */ = (Struct_140f22820_paramsA*)paramsA__p;
    Struct_140f22820_paramsA* paramsB /* src: GUESS (low) */ = (Struct_140f22820_paramsA*)paramsB__p;

    unsigned char collided;  // src: GUESS (medium)
    CollisionBvhNode* bodyA = refA->bvhRoot;  // src: GUESS (medium)
    Struct_140f22760* bodyB = 0;  // src: GUESS (medium)
    // both sub-objects must be populated (+0x60) to take the fast path
    if (bodyA->worldVertices && (bodyB = refB->shape, bodyB->worldVertices)) {
        ((void (*)(void*))NiCollisionData_UpdateWorldVertices)(bodyA);
        ((void (*)(void*))NiCollisionData_UpdateWorldVertices)(bodyB);
        reinterpret_cast<void (*)(void*, unsigned)>(NiCollisionData_CreateOBB)(bodyA, paramsA->unk1C);
        reinterpret_cast<void (*)(void*, unsigned)>(NiCollisionData_CreateOBB)(bodyB, paramsB->unk1C);
        collided = NiCollisionData_TestOBBCollisions(bodyA, fTime, bodyB, paramsA->unk10, paramsB->unk10,  // src: GUESS (low)
                                                     paramsA->maxDepth, paramsB->maxDepth);
    } else {
        collided = NiCollisionUtils_TriToBndVolTestIntersect(fTime, refA, refB, fallbackArg);  // src: GUESS (low)
    }
    return collided;  // src: GUESS (low)
}

// sub_140f228e0  name: NiCollisionTraversals::Test_TRIvsTRI  // src: FO4_PDB (order: between 140f206b0 and 140f22f30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 151, here 145)
// static
__int64 NiCollisionTraversals::Test_TRIvsTRI(float scale /* src: GUESS (low) */, NiCollisionData* ownerA /* src: GUESS (low) */, NiCollisionTarget* ownerB /* src: GUESS (low) */, Struct_140f20b20* extra /* src: GUESS (low) */) {
    SKD_FN(140f228e0);
    Struct_140f24aa0* subA = (Struct_140f24aa0*)ownerA->worldABV;  // src: GUESS (medium)
    CollisionPairContext* subB = ownerB->listNode;  // src: GUESS (medium)
    if (!subA->unk60)
        NiCollisionData_CreateWorldVertices(subA);
    if (!subB->worldVertices)
        NiCollisionData_CreateWorldVertices(subB);
    ((void (*)(void*))NiCollisionData_UpdateWorldVertices)(subA);
    ((void (*)(void*))NiCollisionData_UpdateWorldVertices)(subB);
    return sub_140f24aa0(scale, ownerA, ownerB, extra);
}

// sub_140f22980  name: NiCollisionTraversals::Test_TRIvsABV  // src: FO4_PDB (order: between 140f206b0 and 140f22f30; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 17, here 17)
// sub_140f22980: thunk forwarding 4 args to sub_140f24da0 and zero-extending its byte result.
// static
long long NiCollisionTraversals::Test_TRIvsABV(float fTime /* src: GUESS (medium) */, NiCollisionRecord* collisionRecord /* src: GUESS (low) */, long long queryHandle /* src: GUESS (low) */, Struct_140f20b20* volumeRecord /* src: GUESS (low) */) {
    SKD_FN(140f22980);
    return (unsigned char)((unsigned char (*)(float, long long, long long, long long))NiCollisionUtils_TriToBndVolTestIntersect)(fTime, (long long)collisionRecord, queryHandle, (long long)volumeRecord);
}

// sub_140f229a0  name: NiCollisionTraversals::Test_ABVvsABV  // src: FO4_PDB (order: between 140f22980 and 140f22f30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 101, here 95)
// static
long long NiCollisionTraversals::Test_ABVvsABV(float fTime /* src: GUESS (high) */, Struct_140f22630* objA /* src: GUESS (low) */, Struct_140f229a0* objB /* src: GUESS (low) */, char* hitFlag /* src: GUESS (medium) */) {
    SKD_FN(140f229a0);
    if (!((char (*)(float t, NiAVObject* b, NiAVObject* c))NiCollisionUtils_BoundingVolumeTestIntersect)(fTime, (NiAVObject*)objA, (NiAVObject*)objB))
        return 0;
    *hitFlag = 1;
    unsigned int cmpResult = ((unsigned int (*)(NiCollisionData* a, void* b, void* c))NiCollisionData_TestCollisionProcessing)((NiCollisionData*)objA->unk40,  // src: GUESS (low)
                                                                                                                               (char*)(uintptr_t)((Struct_140f229a0_unk40*)objA->unk40)->propagationMode,
                                                                                                                               (char*)(uintptr_t)((Struct_140f229a0_unk40*)objB->unk40)->propagationMode);  // src: GUESS (medium)
    if (cmpResult != 1)
        return 0;
    return cmpResult;  // src: GUESS (low)
}

// sub_140f22a20  name: NiCollisionTraversals::HandleCollisions  // src: FO4_PDB (?HandleCollisions@NiCollisionTraversals@@YAHMAEAVRecord@NiCollisionGroup@@0AEAVIntersect@3@AEA_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 10.2)
// Dispatches pair contact/collision queries by shape-pair dispatch type.
// static
__int64 NiCollisionTraversals::HandleCollisions(float value /* src: GUESS (low) */, Struct_140f213a0* pairA /* src: GUESS (medium) */, Struct_140f213a0* pairB /* src: GUESS (medium) */, NiCollisionContactRecord* collisionContactRecord, void* out__p) {
    SKD_FN(140f22a20);
    Struct_140f22a20_a5* out /* src: GUESS (medium) */ = (Struct_140f22a20_a5*)out__p;
    out->hasCollision = 0;
    NiCollisionTarget* unk10 = pairA->collisionTarget;
    NiCollisionTarget* collisionTarget = pairB->collisionTarget;
    collisionContactRecord->rootA = pairA->root;
    collisionContactRecord->objectA = (long long)pairA->collisionTarget;
    collisionContactRecord->rootB = pairB->root;
    collisionContactRecord->objectB = (long long)pairB->collisionTarget;

    switch (NiCollisionData_GetCollisionTestType(unk10, collisionTarget)) {
    case 0:
    case 1: {
        NiCollisionData* listNode = (NiCollisionData*)unk10->listNode;
        NiCollisionData* reloadedListNode = (NiCollisionData*)collisionTarget->listNode;
        if (!listNode->worldVertex)
            NiCollisionData_CreateWorldVertices(listNode);
        if (!reloadedListNode->worldVertex)
            NiCollisionData_CreateWorldVertices(reloadedListNode);
        ((void (*)(void* a1))NiCollisionData_UpdateWorldVertices)(listNode);
        ((void (*)(void* a1))NiCollisionData_UpdateWorldVertices)(reloadedListNode);
        ((void (*)(NiCollisionData* a1, unsigned int a2))NiCollisionData_CreateOBB)(listNode, pairA->unk1C);
        ((void (*)(NiCollisionData* a1, unsigned int a2))NiCollisionData_CreateOBB)(reloadedListNode, pairB->unk1C);
        return NiCollisionData_FindOBBCollisions(listNode, value, reloadedListNode, (NiAVObject*)pairA->root, (NiAVObject*)pairB->root, (NiAVObject*)pairA->collisionTarget, (NiAVObject*)pairB->collisionTarget, pairA->maxDepth, pairB->maxDepth, out);
    }
    case 2: {
        NiCollisionData* listNode = (NiCollisionData*)unk10->listNode;
        if (listNode->worldVertex) {
            NiCollisionData* reloadedListNode = (NiCollisionData*)collisionTarget->listNode;
            if (reloadedListNode->worldVertex) {
                ((void (*)(void* a1))NiCollisionData_UpdateWorldVertices)(listNode);
                ((void (*)(void* a1))NiCollisionData_UpdateWorldVertices)(reloadedListNode);
                ((void (*)(NiCollisionData* a1, unsigned int a2))NiCollisionData_CreateOBB)(listNode, pairA->unk1C);
                ((void (*)(NiCollisionData* a1, unsigned int a2))NiCollisionData_CreateOBB)(reloadedListNode, pairB->unk1C);
                return NiCollisionData_FindOBBCollisions(listNode, value, reloadedListNode, (NiAVObject*)pairA->root, (NiAVObject*)pairB->root, (NiAVObject*)pairA->collisionTarget, (NiAVObject*)pairB->collisionTarget, pairA->maxDepth, pairB->maxDepth, out);
            }
        }
        return sub_140f24f30(value, unk10, collisionTarget, 1, collisionContactRecord, out);
    }
    case 3:
    case 8:
    case 9: {
        CollisionPairContext* listNode = unk10->listNode;
        CollisionPairContext* reloadedListNode = collisionTarget->listNode;
        if (NiCollision_SweepTestObjects(
                value,
                unk10,
                collisionTarget,
                &collisionContactRecord->collisionTime,
                &collisionContactRecord->contactPoint,
                1,
                &collisionContactRecord->normalA,
                &collisionContactRecord->normalB)) {
            out->hasCollision = 1;
            return NiCollisionData_FindCollisionProcessing((NiCollisionData*)listNode, collisionContactRecord, listNode->propagationMode, reloadedListNode->propagationMode);
        }
        break;
    }
    case 4: {
        CollisionPairContext* listNode = unk10->listNode;
        CollisionPairContext* reloadedListNode = collisionTarget->listNode;
        if (!listNode->worldVertices)
            NiCollisionData_CreateWorldVertices(listNode);
        if (!reloadedListNode->worldVertices)
            NiCollisionData_CreateWorldVertices(reloadedListNode);
        ((void (*)(void* a1))NiCollisionData_UpdateWorldVertices)(listNode);
        ((void (*)(void* a1))NiCollisionData_UpdateWorldVertices)(reloadedListNode);
        return (unsigned int)sub_140f24be0(value, unk10, collisionTarget, 1, collisionContactRecord, out);
    }
    case 5:
    case 6:
        return sub_140f24f30(value, unk10, collisionTarget, 1, collisionContactRecord, out);
    case 7: {
        CollisionPairContext* listNode = unk10->listNode;
        CollisionPairContext* reloadedListNode = collisionTarget->listNode;
        if (NiCollision_SweepTestObjects(
                value,
                unk10,
                collisionTarget,
                &collisionContactRecord->collisionTime,
                &collisionContactRecord->contactPoint,
                1,
                &collisionContactRecord->normalA,
                &collisionContactRecord->normalB)) {
            out->hasCollision = 1;
            return NiCollisionData_FindCollisionProcessing((NiCollisionData*)listNode, collisionContactRecord, listNode->propagationMode, reloadedListNode->propagationMode);
        }
        break;
    }
    default:
        break;
    }
    return 0;
}

// sub_140f22d50  name: NiCollisionTraversals::FindIntersectionsSwitchNode  // src: LE_MAP (?FindIntersectionsSwitchNode@NiCollisionTraversals@@YA_NABVNiPoint3@@0AAVNiPick@@PAVNiSwitchNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
bool NiCollisionTraversals::FindIntersectionsSwitchNode(float* startPoint /* src: GUESS (low) */, float* endPoint /* src: GUESS (low) */, int* query /* src: GUESS (low) */, void* owner__p) {
    SKD_FN(140f22d50);
    Struct_140f22d50_owner* owner /* src: GUESS (low) */ = (Struct_140f22d50_owner*)owner__p;
    int index = owner->index;  // src: GUESS (medium) current child index
    unsigned char hit = 0;  // src: GUESS (low) always 0 on this path
    if (index >= 0) {
        // Early-out when the query already matches the first two flags and the last field is set.
        if (query[0] == 1 && query[1] == 1 && query[0xE])
            return true;
        if (index < owner->childCount) {
            BSGeometry* entry = (BSGeometry*)((char**)owner->children)[(long long)index];  // src: GUESS (medium) child pointer table
            if (entry)
                // NiPick::TestObject: ray test against the active child only
                return NiCollisionTraversals_FindIntersections(startPoint, endPoint, (NiPick*)query, entry) != 0;
        }
    }
    return hit != 0;
}
