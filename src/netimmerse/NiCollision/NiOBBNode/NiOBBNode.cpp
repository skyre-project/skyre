// NiOBBNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiOBBNode.h
#include "types/NiOBBNode.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "game_memory.h"
#include <utility>
#include "ni_obb_tree.h"
#include "global_names.h"  // global names
struct Opaque_140f3ebf0_defaultRet;
extern "C" char DAT_141a513e0[];
extern "C" void* NiOBBNode_dtor(NiOBBNode* rcx);  // 140f3ebf0
extern "C" void NiOBBox_Transform(float* parent, float* child);  // 140f4a610
extern "C" unsigned int NiOBBox_TestIntersection_4a850(void* box0, void* box1);  // 140f4a850
extern "C" int NiOBBNode_BoxBoxCollision(void* nodeA /* src: GUESS (medium) */, void* nodeB /* src: GUESS (medium) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */, void* xformA /* src: GUESS (low) */, void* xformB /* src: GUESS (low) */, void* userData /* src: GUESS (low) */);  // 140f40680
extern "C" int NiOBBox_TestIntersection_4e4d0(char* p, __int64 origin, __int64 dir);  // 140f4e4d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140f3e700_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f3e700_self {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x28];          // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x8];           // 54  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x8];           // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk64[0x8];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x8];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x4];           // 74  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f3e700_self) == 0x78, "Struct_140f3e700_self layout");
}
// Opaque_140f3e700_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3e700_root;
struct MemoryManager;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void NiOBBNode_CreateRecursive(
    void* self,
    void* root,
    const uint16_t* tris,
    const void* verts,
    const void* worldVerts,
    float* areas,
    void* centroids,
    int left,
    int right,
    int* split1,
    int* split2,
    int binSize);
extern "C" char vtbl_141a513e0[];
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct NiPoint3 {
    float x, y, z;
    __forceinline NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    static __forceinline void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static __forceinline void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    static __forceinline void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

}
struct ObbNode {  // NiOBBNode  src: SHAPE
    unsigned char _pad_0[0x88];
    ObbNode* left;                      // 88
    ObbNode* right;                     // 90
    unsigned char _pad_98[8];
};
static_assert(sizeof(ObbNode) == 0xA0, "NiOBBNode size");
constexpr size_t kLeafSize = 0xB8;
extern "C" ObbNode* NiOBBNode_ctor_408f0(ObbNode* self);  // 140f408f0
extern "C" ObbNode* NiOBBLeaf_ctor(void* self, void* root, const unsigned short* triangles, const void* vertices, const void* worldVertices,
                                   unsigned short triangle);
extern "C" void NiOBBNode_ComputeOBB(ObbNode* self, void* root, const unsigned short* triangles, const void* vertices, float* areas, void* centroids, int first, int last,
                                     const int* order);
extern "C" void NiOBBNode_DivideTriangles(void* self, void* centroids, int first, int last, const void* order, void* leftLast, void* rightFirst, void* newOrder);  // 140f40160
// 140f40160: NiOBBNode::DivideTriangles
namespace {
__forceinline ObbNode* MakeNode() {
    void* memory = game::Allocate(sizeof(ObbNode));
    return memory ? NiOBBNode_ctor_408f0((ObbNode*)memory) : nullptr;
}
}
// Dispatches two object-slot callbacks on a2 (vfn +0x50), swaps the a2 slots and 0x30..0x44 floats, and folds the results into 0/1/2.
namespace {
// Struct_140f40580_ownerA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f40580_ownerA {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f40580_ownerA) == 0x58, "Struct_140f40580_ownerA layout");
}
namespace {
// Struct_140f40580_ownerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f40580_ownerB {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f40580_ownerB) == 0x58, "Struct_140f40580_ownerB layout");
}
namespace {
// Struct_140f40580_slotA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f40580_slotA {
    unsigned char _pad_0[0x40];
    void* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f40580_slotA) == 0x48, "Struct_140f40580_slotA layout");
}
namespace {
// Struct_140f40580_a2_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140f40580_a2::unk10; class not known)
struct Struct_140f40580_a2_unk10 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140f40580_a2_unk10) == 0x48, "Struct_140f40580_a2_unk10 layout");
}
namespace {
// Struct_140f40580_a2_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140f40580_a2::unk18; class not known)
struct Struct_140f40580_a2_unk18 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140f40580_a2_unk18) == 0x48, "Struct_140f40580_a2_unk18 layout");
}
namespace {
// Struct_140f40580_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// A point of the record, copied member by member.
struct Point3_140f40580 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
    Point3_140f40580(const Point3_140f40580& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    Point3_140f40580& operator=(const Point3_140f40580& a_rhs) {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

struct Struct_140f40580_a2 {
    void* objectA;                        // 00  src: GUESS (medium)
    void* objectB;                        // 08  src: GUESS (medium)
    Struct_140f40580_a2_unk10* rootA;   // 10  src: GUESS (low)
    Struct_140f40580_a2_unk18* rootB;   // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    Point3_140f40580 pointA;            // 30
    Point3_140f40580 pointB;            // 3C
};
static_assert(sizeof(Struct_140f40580_a2) == 0x48, "Struct_140f40580_a2 layout");
}
using namespace ni_math;
using namespace ni_collision;
extern "C" int NiOBBox_FindIntersection(const void* box0, const void* box1, void* time, void* point);  // 140f4bc20
extern "C" void NiOBBox_ComputeNormal(const void* box, const void* point, void* normal);  // 140f4e330
// 140f4e330
namespace {
// the callback of the scene graph root, else the one of the object itself
__forceinline CollideCallback CallbackOf(NiAVObject* root, NiAVObject* object) {
    if (!root)
        return nullptr;
    auto* data = (NiCollisionData*)root->collisionObject;
    if (!data)
        data = (NiCollisionData*)object->collisionObject;
    return data ? (CollideCallback)data->pfnCollideCallback : nullptr;
}

// NiOBBNode::CollisionCallback (sub_140f40580), inlined here: the second object sees the record with the two sides swapped
__forceinline int ReportCollision(Intersect& intersect) {
    int result0 = kCollide_Continue;  // src: GUESS (high)
    int result1 = kCollide_Continue;  // src: GUESS (high)
    if (CollideCallback callback = CallbackOf(intersect.root0, intersect.object0))
        result0 = callback(&intersect);
    if (CollideCallback callback = CallbackOf(intersect.root1, intersect.object1)) {
        std::swap(intersect.root0, intersect.root1);
        std::swap(intersect.normal0, intersect.normal1);
        result1 = callback(&intersect);
    }

    if (result0 == kCollide_Terminate || result1 == kCollide_Terminate)
        return kCollide_Terminate;
    return result0 || result1 ? kCollide_NextObject : kCollide_Continue;
}
}
namespace {
// Struct_140f408f0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f408f0_p_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x28];          // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x8];           // 54  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x8];           // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk64[0x8];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x8];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x4];           // 74  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f408f0_p_2) == 0x78, "Struct_140f408f0_p_2 layout");
}
// Opaque_140f408f0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f408f0_a1;
namespace {

#pragma pack(push, 4)
struct NiPoint3_140f408f0 {
    float x, y, z;
    __forceinline NiPoint3_140f408f0() {
        x = (*(float*)&NiPoint3_ZERO);
        y = g_HighProcessData_ctor_float;
        z = g_HighProcessData_ctor_float_2;
    }
};

struct NiOBBox {
    NiPoint3_140f408f0 m_kCenter;
    uint64_t m_a0;
    uint64_t m_a1;
    uint64_t m_a2;
    uint64_t m_a3;
    uint32_t m_a4;
    uint64_t m_b0;
    uint32_t m_b1;
    __forceinline NiOBBox() : m_kCenter(), m_a0(0), m_a1(0), m_a2(0), m_a3(0), m_a4(0) {}
};
#pragma pack(pop)

struct NiOBBNode_140f408f0 {
    void* vftable;
    NiOBBox m_box1;
    NiOBBox m_box2;
    void* m_pParent;
    uint64_t m_unk88;
    uint64_t m_unk90;
    uint32_t m_unk98;

    __forceinline NiOBBNode_140f408f0() : vftable(vtbl_141a513e0), m_box1(), m_box2(), m_pParent(0) {
        _ReadWriteBarrier();
        m_box1.m_a0 = 0;
        m_box1.m_a1 = 0;
        m_box1.m_a2 = 0;
        m_box1.m_a3 = 0;
        m_box1.m_a4 = 0;
        m_box1.m_b0 = 0;
        m_box1.m_b1 = 0;
        _ReadWriteBarrier();
        *(uint64_t*)((char*)this + 0x50) = 0;
        *(uint64_t*)((char*)this + 0x58) = 0;
        *(uint64_t*)((char*)this + 0x60) = 0;
        *(uint64_t*)((char*)this + 0x68) = 0;
        *(uint32_t*)((char*)this + 0x70) = 0;
        *(uint64_t*)((char*)this + 0x74) = 0;
        *(uint32_t*)((char*)this + 0x7c) = 0;
        _ReadWriteBarrier();
        m_unk88 = 0;
        m_unk90 = 0;
        m_unk98 = 0;
    }
};

}

// sub_140f3ebf0  name: NiOBBNode::~NiOBBNode  // src: FO4_PDB (NiOBBNode::~NiOBBNode, exact hash of the masked bytes, unique on both sides)
void* NiOBBNode::Destruct() {
    SKD_FN(140f3ebf0);
    Opaque_140f3ebf0_defaultRet* defaultRet = (Opaque_140f3ebf0_defaultRet*)NiOBBNode_vftable;  // src: GUESS (low) (default return is the vtable value)
    (*(void**)(this)) = NiOBBNode_vftable;
    NiOBBNode* left = this->left;
    if (left) {
        defaultRet = (Opaque_140f3ebf0_defaultRet*)(((PolymorphicObject*)left)->DeletingDtor(1));
        NiOBBNode* right = this->right;
        if (right)
            return ((PolymorphicObject*)right)->DeletingDtor(1);
    }
    return defaultRet;  // src: GUESS (low)
}

// sub_140f3ec60  name: NiOBBNode::TestCollision  // src: FO4_PDB (NiOBBNode::TestCollision, Diaphora partial match (Local affinity, ratio 0.786), agrees with candidate rank 1)
// sub_140f3ec60: hierarchical bounding volume tree overlap test
bool NiOBBNode::TestCollision(NiOBBNode* pTestNode /* name src: FO4_PDB */, char* pkObj0 /* name src: FO4_PDB */, char* pkObj1 /* name src: FO4_PDB */, int iMaxDepth /* name src: FO4_PDB */, int iTestMaxDepth /* name src: FO4_PDB */, int uiChangeStamp0 /* name src: FO4_PDB */, int uiChangeStamp1 /* name src: FO4_PDB */) {
    SKD_FN(140f3ec60);
    if (!pTestNode)
        return false;

    // refresh cached volume when the stamp changed
    if (uiChangeStamp0 != this->changeStamp) {
        NiOBBox_Transform((float*)&this->box, (float*)(pkObj0 + 0x7c));
        this->changeStamp = uiChangeStamp0;
    }

    if (uiChangeStamp1 != pTestNode->changeStamp) {
        NiOBBox_Transform((float*)&pTestNode->box, (float*)(pkObj1 + 0x7c));
        pTestNode->changeStamp = uiChangeStamp1;
    }

    if (!NiOBBox_TestIntersection_4a850(&this->box, &pTestNode->box))
        return false;

    if (!iMaxDepth || !iTestMaxDepth)
        return true;

    typedef bool (*IsLeafFn)(NiOBBNode*);
    typedef bool (*TestFn)(NiOBBNode*, NiOBBNode*, char*, char*, int, int, int, int);

    if (((IsLeafFn)(*(const NiOBBNode_vtbl**)this)->IsLeaf)(this)) {
        if (((IsLeafFn)(*(const NiOBBNode_vtbl**)(pTestNode))->IsLeaf)(pTestNode))
            return true;

        NiOBBNode* bLeft = pTestNode->left;  // src: GUESS (medium)
        if (!bLeft && !pTestNode->right)
            return true;

        int next6 = iTestMaxDepth - 1;  // src: GUESS (medium)
        if (((TestFn)(*(const NiOBBNode_vtbl**)this)->TestCollision)(this, bLeft, pkObj0, pkObj1, iMaxDepth, next6, uiChangeStamp0, uiChangeStamp1))
            return true;
        if (((TestFn)(*(const NiOBBNode_vtbl**)this)->TestCollision)(this, pTestNode->right, pkObj0, pkObj1, iMaxDepth, next6, uiChangeStamp0, uiChangeStamp1))
            return true;
        return false;
    }

    bool bIsLeaf = ((IsLeafFn)(*(const NiOBBNode_vtbl**)(pTestNode))->IsLeaf)(pTestNode);  // src: GUESS (medium)
    NiOBBNode* aLeft = this->left;  // src: GUESS (medium)
    if (!aLeft)
        return true;

    if (bIsLeaf) {
        if (!this->right)
            return true;
        int next5 = iMaxDepth - 1;  // src: GUESS (medium)
        if (((TestFn)(*(const NiOBBNode_vtbl**)(aLeft))->TestCollision)(aLeft, pTestNode, pkObj0, pkObj1, next5, iTestMaxDepth, uiChangeStamp0, uiChangeStamp1))
            return true;
        if (((TestFn)(*(const NiOBBNode_vtbl**)(this->right))->TestCollision)(this->right, pTestNode, pkObj0, pkObj1, next5, iTestMaxDepth, uiChangeStamp0, uiChangeStamp1))
            return true;
        return false;
    }

    if (!this->right)
        return true;

    int next5 = iMaxDepth - 1;  // src: GUESS (medium)
    int next6 = iTestMaxDepth - 1;  // src: GUESS (medium)
    if (((TestFn)(*(const NiOBBNode_vtbl**)(aLeft))->TestCollision)(aLeft, pTestNode->left, pkObj0, pkObj1, next5, next6, uiChangeStamp0, uiChangeStamp1))
        return true;
    if (((TestFn)(*(const NiOBBNode_vtbl**)(this->left))->TestCollision)(this->left, pTestNode->right, pkObj0, pkObj1, next5, next6, uiChangeStamp0, uiChangeStamp1))
        return true;
    if (((TestFn)(*(const NiOBBNode_vtbl**)(this->right))->TestCollision)(this->right, pTestNode->left, pkObj0, pkObj1, next5, next6, uiChangeStamp0, uiChangeStamp1))
        return true;
    if (((TestFn)(*(const NiOBBNode_vtbl**)(this->right))->TestCollision)(this->right, pTestNode->right, pkObj0, pkObj1, next5, next6, uiChangeStamp0, uiChangeStamp1))
        return true;

    return false;
}

// sub_140f3eef0  name: NiOBBNode::FindCollisions  // src: FO4_PDB (NiOBBNode::FindCollisions, vtable sim 0.61)
// sub_140f3eef0: recursive bounding-hierarchy collision test between two tree nodes
int NiOBBNode::FindCollisions(NiOBBNode* nodeB /* src: GUESS (high) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */, char* xformA /* src: GUESS (medium) */, char* xformB /* src: GUESS (medium) */, int depthA /* src: GUESS (medium) */, int depthB /* src: GUESS (medium) */, int stampA /* src: GUESS (medium) */, int stampB /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */) {
    SKD_FN(140f3eef0);
    if (!nodeB)
        return 0;

    // refresh cached bounds when the frame stamp changes
    if (stampA != this->changeStamp) {
        NiOBBox_Transform((float*)&this->box, (float*)(xformA + 0x7C));
        this->changeStamp = stampA;
    }

    if (stampB != nodeB->changeStamp) {
        NiOBBox_Transform((float*)&nodeB->box, (float*)(xformB + 0x7C));
        nodeB->changeStamp = stampB;
    }

    if (!((int (*)(void* boxA /* src: GUESS (medium) */, void* boxB /* src: GUESS (medium) */))NiOBBox_TestIntersection_4a850)(&this->box, &nodeB->box))
        return 0;

    if (!depthA || !depthB)
        return NiOBBNode_BoxBoxCollision(this, nodeB, ctxA, ctxB, xformA, xformB, userData);

    typedef bool (*IsLeafFn)(NiOBBNode*);
    typedef int (*CollideFn)(NiOBBNode*, NiOBBNode*, void*, void*, char*, char*, int, int, int, int, void*);

    if (((IsLeafFn)(*(const NiOBBNode_vtbl**)this)->IsLeaf)(this)) {
        if (((IsLeafFn)(*(const NiOBBNode_vtbl**)(nodeB))->IsLeaf)(nodeB)) {
            int res = NiOBBNode_BoxBoxCollision(this, nodeB, ctxA, ctxB, xformA, xformB, userData);  // src: GUESS (low)
            if (res >= 1)
                return res;
        } else {
            if (nodeB->left || nodeB->right) {
                int nextDepthB = depthB - 1;  // src: GUESS (low)
                int res = ((CollideFn)(*(const NiOBBNode_vtbl**)this)->FindCollisions)(this, nodeB->left, ctxA, ctxB, xformA, xformB, depthA, nextDepthB, stampA, stampB, userData);  // src: GUESS (low)
                if (res >= 1)
                    return res;
                res = ((CollideFn)(*(const NiOBBNode_vtbl**)this)->FindCollisions)(this, nodeB->right, ctxA, ctxB, xformA, xformB, depthA, nextDepthB, stampA, stampB, userData);
                if (res >= 1)
                    return res;
            } else {
                int res = NiOBBNode_BoxBoxCollision(this, nodeB, ctxA, ctxB, xformA, xformB, userData);  // src: GUESS (low)
                if (res >= 1)
                    return res;
            }
        }
    } else {
        if (((IsLeafFn)(*(const NiOBBNode_vtbl**)(nodeB))->IsLeaf)(nodeB)) {
            if (this->left && this->right) {
                int nextDepthA = depthA - 1;  // src: GUESS (low)
                int res = ((CollideFn)(*(const NiOBBNode_vtbl**)(this->left))->FindCollisions)(this->left, nodeB, ctxA, ctxB, xformA, xformB, nextDepthA, depthB, stampA, stampB, userData);  // src: GUESS (low)
                if (res >= 1)
                    return res;
                res = ((CollideFn)(*(const NiOBBNode_vtbl**)(this->right))->FindCollisions)(this->right, nodeB, ctxA, ctxB, xformA, xformB, nextDepthA, depthB, stampA, stampB, userData);
                if (res >= 1)
                    return res;
            } else {
                return NiOBBNode_BoxBoxCollision(this, nodeB, ctxA, ctxB, xformA, xformB, userData);
            }
        } else {
            int nextDepthA = depthA - 1;  // src: GUESS (low)
            if (this->left && this->right) {
                int res = ((CollideFn)(*(const NiOBBNode_vtbl**)(this->left))->FindCollisions)(this->left, nodeB, ctxA, ctxB, xformA, xformB, nextDepthA, depthB, stampA, stampB, userData);  // src: GUESS (low)
                if (res >= 1)
                    return res;
                res = ((CollideFn)(*(const NiOBBNode_vtbl**)(this->right))->FindCollisions)(this->right, nodeB, ctxA, ctxB, xformA, xformB, nextDepthA, depthB, stampA, stampB, userData);
                if (res >= 1)
                    return res;
            } else {
                return NiOBBNode_BoxBoxCollision(this, nodeB, ctxA, ctxB, xformA, xformB, userData);
            }
        }
    }

    return 0;
}

// sub_140f3f2d0  name: NiOBBNode::FindIntersections  // src: FO4_PDB (order: between 140f3eef0 and 140f40160; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 234, here 236)
// sub_140f3f2d0: conditional resync at +0x98, guard call, then vfunc+0x20 dispatch on +0x88 / +0x90
int NiOBBNode::FindIntersections(__int64 queryCtx /* src: GUESS (low) */, __int64 queryOut /* src: GUESS (low) */, __int64 pickFlags /* src: GUESS (low) */, __int64 pickExtra /* src: GUESS (low) */, __int64 outPoint /* src: GUESS (low) */, int stamp /* src: GUESS (medium) */) {
    SKD_FN(140f3f2d0);
    // resync the cached bounds when the stamp changed
    if (stamp != (int)this->changeStamp) {
        NiOBBox_Transform((float*)&this->box, (float*)(outPoint + 0x7c));
        this->changeStamp = stamp;
    }
    if (!NiOBBox_TestIntersection_4e4d0((char*)&this->box, queryCtx, queryOut))
        return 0;
    int result;  // src: GUESS (medium)
    NiOBBNode* child = this->left;  // src: GUESS (medium)
    if (!child || (result = ((int (*)(NiOBBNode*, __int64, __int64, __int64, __int64, __int64, int))(*(const NiOBBNode_vtbl**)(child))->FindIntersections)(child, queryCtx, queryOut, pickFlags, pickExtra, outPoint, stamp), result < 1)) {
        child = this->right;
        if (!child)
            return 0;
        result = ((int (*)(NiOBBNode*, __int64, __int64, __int64, __int64, __int64, int))(*(const NiOBBNode_vtbl**)(child))->FindIntersections)(child, queryCtx, queryOut, pickFlags, pickExtra, outPoint, stamp);
        if (result < 1)
            return 0;
    }
    return result;
}

// sub_140f409d0  name: NiOBBNode::`scalar deleting destructor'  // src: FO4_PDB (NiOBBNode::`scalar deleting destructor', vtable sim 0.84)
NiOBBNode* NiOBBNode::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f409d0);
    (*(void**)this) = NiOBBNode_vftable;
    NiOBBNode* left = this->left;
    if (left) {
        ((void (*)(void*, long long))(*(const NiOBBNode_vtbl**)(left))->vf0)(left, 1);
        NiOBBNode* right = this->right;
        if (right)
            ((void (*)(void*, long long))(*(const NiOBBNode_vtbl**)(right))->vf0)(right, 1);
    }
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_140f3e700  name: NiOBBNode::NiOBBNode  // src: FO4_PDB (??0NiOBBNode@@QEAA@PEAVNiOBBRoot@@GPEBGPEBVNiPoint3@@2H@Z, matched within its source file (tools: small pool), confidence: medium: score 27.9, gap 27.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f3e700: NiOBBNode constructor (computes triangle areas/centroids and builds OBB hierarchy)
NiOBBNode* NiOBBNode::Construct_140f3e700(void* root__p, uint16_t numTris, const uint16_t* tris, const clib::NiPoint3* verts__p, const clib::NiPoint3* worldVerts__p, int binSize) {
    SKD_FN(140f3e700);
    Opaque_140f3e700_root* root = (Opaque_140f3e700_root*)root__p;
    const NiPoint3* verts = (const NiPoint3*)verts__p;
    const NiPoint3* worldVerts = (const NiPoint3*)worldVerts__p;
    *(void**)this = vtbl_141a513e0;
    this->box.unk00 = (*(float*)&NiPoint3_ZERO);
    this->box.unk04 = g_HighProcessData_ctor_float;
    this->box.unk08 = g_HighProcessData_ctor_float_2;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk14 = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk1C = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk24 = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk2C = 0;
    this->box.unk2C = 0;
    this->box.unk3C = (*(float*)&NiPoint3_ZERO);
    this->box.unk40 = g_HighProcessData_ctor_float;
    this->box.unk44 = g_HighProcessData_ctor_float_2;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk54 = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk5C = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk64 = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk6C = 0;
    this->box.unk78 = 0;

    _ReadWriteBarrier();

    *(uint64_t*)((Struct_140f3e700_self*)this)->unk14 = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk1C = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk24 = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk2C = 0;
    this->box.unk2C = 0;
    this->box.unk30 = 0;
    this->box.unk38 = 0;
    this->box.unk48 = 0;
    this->box.unk50 = 0;
    this->box.unk58 = 0;
    this->box.unk60 = 0;
    this->box.unk68 = 0;
    *(uint64_t*)((Struct_140f3e700_self*)this)->unk74 = 0;
    this->box.unk74 = 0;

    size_t count = numTris;
    long long byteCount = count * 4;
    float* areas = (float*)crt_NiMalloc(byteCount);
    NiPoint3* centroids = new NiPoint3[count];

    uint16_t idx = 0;
    for (uint16_t i = 0; i < numTris; ++i) {
        uint16_t indexA = tris[idx++];
        uint16_t indexB = tris[idx++];
        uint16_t indexC = tris[idx++];

        float edgeOneX = verts[indexB].x - verts[indexA].x;
        float edgeOneY = verts[indexB].y - verts[indexA].y;
        float edgeOneZ = verts[indexB].z - verts[indexA].z;

        float edgeTwoX = verts[indexC].x - verts[indexA].x;
        float edgeTwoY = verts[indexC].y - verts[indexA].y;
        float edgeTwoZ = verts[indexC].z - verts[indexA].z;

        float cx = edgeOneY * edgeTwoZ - edgeOneZ * edgeTwoY;
        float cy = edgeOneZ * edgeTwoX - edgeOneX * edgeTwoZ;
        float cz = edgeOneX * edgeTwoY - edgeOneY * edgeTwoX;

        float lenSq = cx * cx + cy * cy + cz * cz;
        areas[i] = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq))) * 0.5f;

        centroids[i].x = verts[indexA].x;
        centroids[i].y = verts[indexA].y;
        centroids[i].z = verts[indexA].z;

        centroids[i].x += verts[indexB].x;
        centroids[i].y += verts[indexB].y;
        centroids[i].z += verts[indexB].z;

        centroids[i].x += verts[indexC].x;
        centroids[i].y += verts[indexC].y;
        centroids[i].z += verts[indexC].z;

        centroids[i].x *= 0.33333334f;
        centroids[i].y *= 0.33333334f;
        centroids[i].z *= 0.33333334f;
    }

    int* split1 = (int*)crt_NiMalloc(byteCount);
    int n = numTris;
    for (int j = 0; j < n; ++j) {
        split1[j] = j;
    }

    int* split2 = (int*)crt_NiMalloc(byteCount);

    NiOBBNode_CreateRecursive(
        this,
        root,
        tris,
        verts,
        worldVerts,
        areas,
        centroids,
        0,
        n - 1,
        split1,
        split2,
        binSize);

    crt_NiFree((char*)split2);
    crt_NiFree((char*)split1);
    delete centroids;
    crt_NiFree((char*)areas);

    this->changeStamp = 0;
    return this;
}

// sub_140f3f3d0  name: NiOBBNode::CreateRecursive  // src: FO4_PDB (NiOBBNode::CreateRecursive, matching code)
// Builds the tree of boxes under a node: divides its triangles into two halves, a child node for each, or a leaf for a single triangle.
void NiOBBNode::CreateRecursive(void* root, const unsigned short* triangles, const void* vertices, const void* worldVertices, float* areas, void* centroids, int first, int last, int* order, int* newOrder, int fewest) {
    SKD_FN(140f3f3d0);
    ObbNode* self = (ObbNode*)this;
    const auto makeLeaf = [=](int triangle) {
        void* memory = game::Allocate(kLeafSize);
        return memory ? NiOBBLeaf_ctor(memory, root, triangles, vertices, worldVertices, triangle) : nullptr;
    };
    NiOBBNode_ComputeOBB(self, root, triangles, vertices, areas, centroids, first, last, order);
    while (last - first >= fewest) {
        int leftLast = 0;
        int rightFirst = 0;
        NiOBBNode_DivideTriangles(self, centroids, first, last, order, &leftLast, &rightFirst, newOrder);
        // The children take the triangles in the new order; the array of the old one serves for the next.
        if (first < leftLast) {
            self->left = MakeNode();
            NiOBBNode_CreateRecursive(self->left, root, triangles, vertices, worldVertices, areas, centroids, first, leftLast, newOrder, order, fewest);
        } else if (first == leftLast) {
            self->left = makeLeaf(newOrder[first]);
        }
        if (rightFirst > last)
            return;
        if (rightFirst == last) {
            self->right = makeLeaf(newOrder[last]);
            return;
        }
        // Go on with the right child here instead of by a call.
        self->right = MakeNode();
        self = self->right;
        int* const swapped = order;
        order = newOrder;
        newOrder = swapped;
        first = rightFirst;
        NiOBBNode_ComputeOBB(self, root, triangles, vertices, areas, centroids, first, last, order);
    }
    self->left = nullptr;
    self->right = nullptr;
}

namespace {
// Callback of an object slot; it gets the record and returns 0 (none), 1 (continue) or 2 (stop).
typedef int (*Callback_140f40580)(void* record);

// Gives the callback of the owner of an object slot, or of the owner of the root when the slot has none; null when
// neither has an owner or the owner has no callback.
Callback_140f40580 FindCallback_140f40580(Struct_140f40580_slotA* slot, void* root) {
    Struct_140f40580_ownerA* owner = (Struct_140f40580_ownerA*)slot->collisionObject;
    if (!owner) owner = (Struct_140f40580_ownerA*)((Struct_140f40580_a2_unk10*)root)->unk40;
    return owner ? *(Callback_140f40580*)&owner->unk50 : nullptr;
}
}

// sub_140f40580  name: NiOBBNode::CollisionCallback  // src: FO4_PDB (NiOBBNode::CollisionCallback, Diaphora partial match (Same rare MD Index, ratio 0.875), agrees with candidate rank 1)
// Runs the callback of each side that has one, the second time with the two sides swapped; folds the results into 0 (none), 1 (continue) or 2 (stop).
// body: MUDCRAB (unmapped/support/Ownerf40580_f40580.cpp)
int NiOBBNode::CollisionCallback(void* intr__p) {
    SKD_FN(140f40580);
    Struct_140f40580_a2* intr /* name src: FO4_PDB */ = (Struct_140f40580_a2*)intr__p;
    int firstResult = 0;  // src: GUESS (low) return of first callback
    int secondResult = 0;  // src: GUESS (low) return of second callback
    if (intr->objectA) {
        Callback_140f40580 callbackA = FindCallback_140f40580((Struct_140f40580_slotA*)intr->objectA, intr->rootA);
        if (callbackA) firstResult = callbackA(intr);
    }
    if (intr->objectB) {
        Callback_140f40580 callbackB = FindCallback_140f40580((Struct_140f40580_slotA*)intr->objectB, intr->rootB);
        if (callbackB) {
            // The two object slots swap before the second callback runs; the points swap as well.
            intr->objectA = std::exchange(intr->objectB, intr->objectA);
            const Point3_140f40580 point = intr->pointA;
            intr->pointA = intr->pointB;
            intr->pointB = point;
            secondResult = callbackB(intr);
        }
    }
    if (firstResult == 0 && secondResult == 0) return 0;
    if (firstResult == 2 || secondResult == 2) return 2;
    return 1;
}

// sub_140f40680  name: NiOBBNode::BoxBoxCollision  // src: FO4_PDB (?BoxBoxCollision@NiOBBNode@@IEAAHPEAV1@PEAVNiAVObject@@111AEA_N@Z)
// sub_140f40680: collides the boxes of two OBB tree nodes, already known to overlap: finds time, point and normals of the
// contact and reports it to the collision callbacks of both objects. Boxes at rest touch half way between their centres.
int NiOBBNode::BoxBoxCollision(void* other__p, NiAVObject* root0 /* src: FO4_PDB */, NiAVObject* root1 /* src: FO4_PDB */, NiAVObject* object0 /* src: FO4_PDB */, NiAVObject* object1 /* src: FO4_PDB */, bool* collided /* src: GUESS (high) */) {
    SKD_FN(140f40680);
    OBBNode* other /* src: GUESS (high) */ = (OBBNode*)other__p;
    Intersect intersect(root0, root1, object0, object1);
    if (NiPoint3_ZERO == ((OBBNode*)this)->box.root->velocity && NiPoint3_ZERO == other->box.root->velocity)
        intersect.point = (other->box.worldCenter + ((OBBNode*)this)->box.worldCenter) * 0.5f;
    else if (!NiOBBox_FindIntersection(&((OBBNode*)this)->box, &other->box, &intersect.time, &intersect.point))
        return kCollide_Continue;

    *collided = true;
    NiOBBox_ComputeNormal(&((OBBNode*)this)->box, &intersect.point, &intersect.normal0);
    NiOBBox_ComputeNormal(&other->box, &intersect.point, &intersect.normal1);
    return ReportCollision(intersect);
}

// sub_140f408f0  name: NiOBBNode::NiOBBNode  // src: FO4_PDB (order: between 140f40680 and 140f409d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 175, here 210)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f408f0: NiOBBNode default constructor
void* NiOBBNode::Construct_140f408f0() {
    SKD_FN(140f408f0);
    Opaque_140f408f0_a1* selfBase = (Opaque_140f408f0_a1*)this;
    NiOBBNode* p = (NiOBBNode*)selfBase;
    *(void**)p = vtbl_141a513e0;
    p->box.unk00 = (*(float*)&NiPoint3_ZERO);
    p->box.unk04 = g_HighProcessData_ctor_float;
    p->box.unk08 = g_HighProcessData_ctor_float_2;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk14 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk1C = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk24 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk2C = 0;
    p->box.unk2C = 0;
    _ReadWriteBarrier();
    p->box.unk3C = (*(float*)&NiPoint3_ZERO);
    p->box.unk40 = g_HighProcessData_ctor_float;
    float boxExtent = g_HighProcessData_ctor_float_2;
    p->box.unk78 = 0;
    _ReadWriteBarrier();
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk14 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk1C = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk24 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk2C = 0;
    p->box.unk2C = 0;
    p->box.unk30 = 0;
    p->box.unk38 = 0;
    p->box.unk48 = 0;
    p->box.unk50 = 0;
    p->box.unk58 = 0;
    p->box.unk44 = boxExtent;
    p->box.unk60 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk54 = 0;
    p->box.unk68 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk5C = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk74 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk64 = 0;
    p->box.unk74 = 0;
    *(uint64_t*)((Struct_140f408f0_p_2*)p)->unk6C = 0;
    (*(unsigned long long*)&p->left) = 0;
    (*(unsigned long long*)&p->right) = 0;
    p->changeStamp = 0;
    return selfBase;
}
