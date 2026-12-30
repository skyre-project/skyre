// NiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiNode.h
#include "types/NiTObjectArray.h"
#include "array_functor.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/BSTriShape.h"
#include "types/BSFadeNode.h"
#include "types/NiTimeController.h"
#include "types/NiUpdateData.h"
#include "types/NiCollisionObject.h"
#include "types/NiBinaryStream.h"
#include "types/BSFlattenedBoneTree.h"
#include "types/PerformOpFunc.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <string.h>
#include "types/BGSAddonNode.h"
#include <stddef.h>
#include <new>
#include "types/NiAVObject.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/NiCullingProcess.h"
#include "types/NiObjectNET.h"
#include "types/NiAlphaProperty.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/BSGeometry.h"
#include "types/NiCollisionData.h"
#include "types/NiAVObjectPalette.h"
#include "types/NiGeometry.h"
#include <windows.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_ArrDtor_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ArrDtor_a {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1402237f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402237f0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402237f0_unk00) == 0x20, "Struct_1402237f0_unk00 layout");
}

namespace {
// Struct_14025bf70_listNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025bf70_listNode {
    unsigned char _pad_0[0x8];
    void* parentRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025bf70_listNode) == 0x10, "Struct_14025bf70_listNode layout");
}

namespace {
// Struct_140ee1330_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee1330_n {
    unsigned char _pad_0[0x110];
    unsigned char children[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140ee1330_n) == 0x118, "Struct_140ee1330_n layout");
}

namespace {
// Struct_140ee1330_cl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee1330_cl {
    unsigned char _pad_0[0x38];
    unsigned int parentIndex;  // 38  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140ee1330_cl) == 0x3C, "Struct_140ee1330_cl layout");
}

namespace {
// Struct_140ee17b0_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee17b0_object {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ee17b0_object) == 0x128, "Struct_140ee17b0_object layout");
}

namespace {
// Struct_140ee24d0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee24d0_child {
    unsigned char _pad_0[0xE4];
    unsigned int centerX;                 // E4  src: GUESS (low)
    unsigned int centerY;                 // E8  src: GUESS (low)
    unsigned int centerZ;                 // EC  src: GUESS (low)
    unsigned int radius;                 // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee24d0_child) == 0xF4, "Struct_140ee24d0_child layout");
}

namespace {
// Struct_140ee2680_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee2680_ctx {
    unsigned char _pad_0[0x4];
    unsigned int updateFlags;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee2680_ctx) == 0x8, "Struct_140ee2680_ctx layout");
}

namespace {
// Struct_140ee2680_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee2680_child {
    unsigned char _pad_0[0xE4];
    unsigned int boundX;                 // E4  src: GUESS (low)
    unsigned int boundY;                 // E8  src: GUESS (low)
    unsigned int boundZ;                 // EC  src: GUESS (low)
    unsigned int boundRadius;                 // F0  src: GUESS (low)
    unsigned int childBits;                 // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee2680_child) == 0xF8, "Struct_140ee2680_child layout");
}

namespace {
// Struct_140ee3330_k: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee3330_k {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
    unsigned int parentIndex;                 // 38  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140ee3330_k) == 0x40, "Struct_140ee3330_k layout");
}

namespace {
// Struct_140ee2920_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee2920_k {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0xC];           // E4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned int boundRadius;                 // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee2920_k) == 0xF4, "Struct_140ee2920_k layout");
}

namespace {
// Struct_140ee2e30_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee2e30_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ee2e30_child) == 0x8, "Struct_140ee2e30_child layout");
}

struct TESDataHandler;

namespace {
struct Struct_140ee2f60_e;
}

namespace {
// Struct_14021fc10_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021fc10_child {
    unsigned char _pad_0[0x38];
    int index;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14021fc10_child) == 0x40, "Struct_14021fc10_child layout");
}

namespace {
// Struct_140ee2a40_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee2a40_child {
    void* unk00;  // 00
    unsigned char _pad_8[0xEC];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140ee2a40_child) == 0xF8, "Struct_140ee2a40_child layout");
}

namespace {
// Struct_140ee2b70_sibling: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee2b70_sibling {
    void* unk00;  // 00
    unsigned char _pad_8[0xDC];
    unsigned char worldBound[0xC];           // E4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned int boundRadius;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140ee2b70_sibling) == 0xF8, "Struct_140ee2b70_sibling layout");
}

namespace {
// Struct_140ee2f60_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee2f60_e {
    void* key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140ee2f60_e* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee2f60_e) == 0x18, "Struct_140ee2f60_e layout");
}

namespace {
// Struct_1402237f0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402237f0_child {
    Struct_1402237f0_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    long long name;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402237f0_child) == 0x18, "Struct_1402237f0_child layout");
}

namespace {
// Struct_140ee2f60_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee2f60_ctx {
    unsigned char _pad_0[0xC];
    unsigned int tableCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee2f60_ctx) == 0x30, "Struct_140ee2f60_ctx layout");
}

extern "C" void BSTSmartPointerArray_Shrink(void*);  // 14021fa20
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(void* mgr, unsigned int id);  // 1401ba9d0
extern "C" char DAT_143327880[];
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char vtbl_141a46540[];
extern "C" char vtbl_141a46530[];
extern "C" void NiAVObject_ctor(void* self);  // 140ee10b0
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned n);  // 1402d6180
namespace {
struct TagScope_140ee1330 {
    unsigned old;
    __forceinline TagScope_140ee1330(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_140ee1330() { core1_tlsAllocTag = old; }
};
struct Node {
    char d[0x128];
    Node() {
        NiAVObject_ctor(this);
        *(void**)d = vtbl_141a46540;
        char* a = (char*)&((NiNode*)d)->children.__vftable;  // embedded child array
        *(unsigned*)&((NiTObjectArray*)a)->_capacity = 0;
        *(unsigned*)&((NiTObjectArray*)a)->_size = 0x10000;
        ((NiTObjectArray*)a)->_data = 0;
        *(void**)a = vtbl_141a46530;
    }
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
};
}
extern "C" void NiStream_ReadMultipleLinkIDs(NiStream* s);  // 140ee51a0
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* s);  // 140ee53f0
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
typedef int (*IoFn)(void* io, void* buf, unsigned long long size, int* extra, int flag);
extern "C" bool NiAVObject_IsEqual(NiAVObject* a, NiObject* b);  // 140ee0810
extern "C" void NiAVObject_AttachParent(NiAVObject* child, void* parent);  // 140ee0ef0
extern "C" void NiTArray_NiPointer_NiTNewInterface_InsertAt(void* arr, unsigned idx, void* refSlot);  // 140ee3540
namespace {
struct Obj {
    void* vt;
    volatile long rc;
};
__forceinline void relObj(Obj* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct Ref {
    Obj* p;
    explicit Ref(Obj* o) : p(o) {
        if (o) _InterlockedIncrement(&o->rc);
    }
    ~Ref() {
        if (p) relObj(p);
    }
};
}
namespace {
struct Obj_140ee1d10 {
    void* vt;
    volatile long rc;
};
__forceinline void relObj_140ee1d10(Obj_140ee1d10* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct Ref_140ee1d10 {
    Obj_140ee1d10* p;
    explicit Ref_140ee1d10(Obj_140ee1d10* o) : p(o) {}
    ~Ref_140ee1d10() {
        if (p) relObj_140ee1d10(p);
    }
};
}
namespace {
struct Obj_140ee1ed0 {
    void* vt;
    volatile long rc;
};
__forceinline void relObj_140ee1ed0(Obj_140ee1ed0* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct Ref_140ee1ed0 {
    Obj_140ee1ed0* p;
    explicit Ref_140ee1ed0(Obj_140ee1ed0* o) : p(o) {}
    ~Ref_140ee1ed0() {
        if (p) relObj_140ee1ed0(p);
    }
};
}
namespace {
struct Obj_140ee2100 {
    void* vt;
    volatile long rc;
};
__forceinline void relObj_140ee2100(Obj_140ee2100* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
}
struct Ref_140ee2100 {
    Obj_140ee2100* p;
    explicit Ref_140ee2100(Obj_140ee2100* o) : p(o) {}
    ~Ref_140ee2100() {
        if (p) relObj_140ee2100(p);
    }
};
}
extern "C" void* NiAVObject_GetObjectByName(void* self, void* name);  // 140ee0a40
extern "C" void NiBound_Merge(void* dst, void* src);  // 140efeca0
typedef void (*VfnUpd)(void*, void*);
typedef void (*VfnChild)(void*, void*, unsigned);
typedef void (*VfnSelf)(void*);
extern "C" void NiAVObject_Cull(NiAVObject*, void*, unsigned);  // 140ee0f30
extern "C" char NiAVObject_HasTransformController(NiObjectNET*);  // 140ee11e0
typedef void (*VfnQuery)(void*, unsigned char*, unsigned int, unsigned char*);
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, void*);  // 140ce25f0
typedef void (*VfnA)(void*, void*);
extern "C" void* vtbl_141a46520[];
extern "C" long long NiSmartPointerRelease(volatile long** smartPtr);  // 140152030
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void NiAVObject_dtor_e0890(void*);  // 140ee0890
namespace {
struct BaseDtor {
    void* p;
    __forceinline ~BaseDtor() { NiAVObject_dtor_e0890(p); }
};
struct ArrDtor {
    void** a;
    __forceinline ~ArrDtor() {
        a[0] = vtbl_141a46520;
        void* data = ((Struct_ArrDtor_a*)a)->unk08;
        if (data) {
            unsigned long long* hdr = (unsigned long long*)data - 1;
            CRT_EHVectorDestructorIterator(data, 8, *hdr, (void*)&NiSmartPointerRelease);
            operator_delete_array_sized(hdr, *hdr * 8 + 8);
        }
    }
};
}
extern "C" char DAT_14331c4c8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141a492b8[];
extern "C" char DAT_1420cefbc[];
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" void BSTArrayBase_ctor(void* sizeHolder);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* sizeHolder, void* functor, unsigned cap, unsigned elem);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeHolder, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizeHolder);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapArr);  // 140ce11f0
extern "C" void TraverseChildGraph(void* arr, unsigned idx, void* node);  // 140ef59a0
extern "C" void BSTArrayBase_ClearAndDeallocate(void* p);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* p);  // 14020ade0
extern "C" void BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" unsigned long long BSFixedString_length(void* s);  // 140eb1380
extern "C" void BSTScatterTable_Insert_f51b0(void* map, void* key, void* idxPtr, void* treePtr);  // 140ef51b0
extern "C" void sub_140f20350(NiNode*);
extern "C" void NiCollisionData_CreateWorldVertices(void* self);  // 140f23900
extern "C" void NiCollisionData_CreateWorldNormals();  // 140f23990
extern "C" void NiCollisionTraversals_CreateWorldNormals(short* node /* src: GUESS (medium) */);  // 140f20540
extern "C" long long sub_141007a40(NiObject* self, char* a2);
extern "C" char* NiGeometry_BuildRenderGeometry(char* a, char b);  // 14101b070
extern "C" BSGeometry* sub_14101b640(NiGeometry* a, char* b, void* c, unsigned int d);
extern "C" unsigned int sub_140ee0d70(char* a, char* b);
extern "C" void NiObjectNET_SetName(char* a, char* b);  // 140eeac80
typedef void* VisitFn;
extern "C" void* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90
extern "C" void bhkWorld_DoObjectRec(long long* node, long long ctx, VisitFn cb);  // 14104d720
extern "C" void* DAT_1420d16f0;
#pragma pack(push, 1)
namespace {
struct VisitRec {
    long long a;
    char b;
    char pad[3];
    long long c;
};
}
#pragma pack(pop)
namespace {
struct Struct_1402e6190_chain;
}
namespace {
// Struct_1402e6190_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e6190_chain {
    unsigned char _pad_0[0x8];
    Struct_1402e6190_chain* unk08;  // 08
};
static_assert(sizeof(Struct_1402e6190_chain) == 0x10, "Struct_1402e6190_chain layout");
}
extern "C" void TESObjectREFR_DetachAddonNodes(NiNode* root);  // 1402e6190

// sub_14021fc10  name: NiNode::CompactChildren  // src: GUESS (confidence: medium) (trims trailing null children, renumbers indices)
// sub_14021fc10 -- after sub_14021fa20(this+0x110): trim trailing null entries of the pointer array at +0x118 (count word at
// +0x122), then renumber the remaining entries index field (+0x38).
void NiNode::CompactChildren() noexcept {
    SKD_FN(14021fc10);
    BSTSmartPointerArray_Shrink(&this->children);
    unsigned short freeCount = this->children.freeIdx;  // src: GUESS (medium) (array used-slot count)
    if (freeCount != 0) {
        // drop trailing null entries so the count points past the last live child
        do {
            if (((long long*)this->children.data)[(unsigned long long)freeCount - 1] != 0) break;
            freeCount = this->children.freeIdx - 1;
            this->children.freeIdx = freeCount;
        } while (freeCount != 0);
    }
    u64 idx = 0;  // src: GUESS (medium) (loop index over children)
    if (freeCount != 0) {
        unsigned nextIdx;  // src: GUESS (low) (idx + 1, kept as 32-bit)
        do {
            Struct_14021fc10_child* child = (Struct_14021fc10_child*)((long long*)this->children.data)[idx];  // src: GUESS (medium) (child object pointer)
            // write back the child's index field so it matches its slot
            if (child != 0) child->index = idx;
            nextIdx = (int)idx + 1;
            idx = nextIdx;
        } while (nextIdx < this->children.freeIdx);
    }
}

// sub_1402237f0  name: RemoveScabbard  // src: LE_MAP (?RemoveScabbard@@YA_NPAVNiNode@@@Z, matched by unique string "FadeNode ")
// sub_1402237f0 -- search a scene-graph subtree for a child named "Scb": at each node scan its
// children (count: 16-bit at +0x122, array at +0x118); a child named "Scb" is activated through
// the node's vslot 0x3a (with the child index) and true is returned; a child whose name starts
// with "FadeNode " is descended into (its vslot 3 result becomes the new node). False otherwise.
bool NiNode::RemoveScabbard() {
    SKD_FN(1402237f0);
    NiNode* node /* src: GUESS (high) */ = this;
    while (node) {
        unsigned i = 0;  // src: GUESS (medium)
        for (;;) {
            if (node->children.freeIdx <= i) return false;
            Struct_1402237f0_child* child = (Struct_1402237f0_child*)((long long**)node->children.data)[(unsigned long long)i];  // src: GUESS (medium)
            if (child) {
                const char* name = (const char*)child->name;  // src: GUESS (medium)
                if (name) {
                    if (_stricmp(name, "Scb") == 0) {
                        ((void (*)(void*, unsigned))(*(const NiNode_vtbl**)node)->DetachChildAt2)(node, i);
                        return true;
                    }
                    if (_strnicmp(name, "FadeNode ", 9) == 0) {
                        node = (NiNode*)(long long*)((NiObject*)child)->AsNode();  // class: GUESS (confidence: medium) (read, not recorded)
                        break;
                    }
                }
            }
            i++;
        }
    }
    return false;
}

// sub_14025bf70  name: `anonymous namespace'::AddOnNodeAddingVisitor  // src: FO4_PDB (order: between 14025bc00 and 14025c170; bytes alike, no other candidate close, callees or strings agree; FO4 size 103, here 100)
// sub_14025bf70: vtable[0x10] list walk to sentinel 0x143327880, then conditional sub_14025bc00 on looked-up object; returns null.
void* NiNode::ProcessAddonNodeList() {
    SKD_FN(14025bf70);
    if (this) {
        void* listNode = this->GetRTTI();  // src: GUESS (low)
        if (listNode) {
            while (listNode != BSValueNode_ms_RTTI) {
                listNode = ((Struct_14025bf70_listNode*)listNode)->parentRtti;
                if (!listNode) return nullptr;
            }
            // id is stored inline at self+0x12c; flag bit 0 at obj+0x7a gates the call
            BGSAddonNode* obj = TESDataHandler_GetAddonNode(g_pTESDataHandler, (*(unsigned int*)&static_cast<BSFadeNode*>(this)->farDistSqr));  // src: GUESS (low)
            if (obj && ((char)obj->data.flags & 1))
                obj->AddMasterParticleSystemToManager((BSValueNode*)this);
        }
    }
    return nullptr;
}

// sub_140ee1330  name: NiNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140ee1330 -- scene-graph group node CreateClone: under alloc-tag 0x3D allocate a 0x128-byte node from the MemoryManager,
// construct it (base ctor sub_140ee10b0, vptr, embedded child array at +0x110 with capacity word 0x10000), copy base state via
// sub_140ee04d0, size the child array, then clone each child (vfunc 0xB8) into the new node (vfunc 0x1E0) and stamp its index (+0x38).
NiObject* NiNode::CreateClone(void* ctx /* src: GUESS (medium) clone context passed to child CreateClone */) {
    SKD_FN(140ee1330);
    NiAVObject* s = this;  // src: GUESS (medium) raw byte view of source node
    TagScope_140ee1330 ts(0x3D);  // src: GUESS (medium) alloc tag for node construction
    Node* n = new Node;  // src: GUESS (medium) newly cloned node
    unsigned i = 0;  // src: GUESS (high) child index loop counter
    s->CopyMembers((NiAVObject*)n, ctx);
    NiTArray_NiPointer_NiTNewInterface_SetSize(((Struct_140ee1330_n*)n)->children, this->children.freeIdx);
    if (this->children.freeIdx) {
        do {
            NiAVObject* c = ((NiAVObject**)this->children.data)[(size_t)i];  // src: GUESS (medium) source child
            if (c) {
                NiObject* cl = c->CreateClone(ctx);  // src: GUESS (medium) cloned child
                ((void (*)(void*, unsigned int, void*))(*(const NiNode_vtbl**)n)->SetAt2)(n, i, cl);  // class: RECORDED (receiver seen in the original game)
                ((Struct_140ee1330_cl*)cl)->parentIndex = i;
            }
            ++i;
        } while (i < this->children.freeIdx);
    }
    return (NiObject*)(n);
}

// sub_140ee1560  name: NiNode::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ee1560 -- scene-graph node stream fixup: base routine sub_140ee05a0((NiAVObject*)self, (NiStream*)stream), two stream-read steps
// sub_140ee51a0((NiStream*)stream) x2, then clear flag bit 21 (+0xF4).
void NiNode::LoadBinary(NiStream* s) {
    SKD_FN(140ee1560);
    this->NiAVObject::LoadBinary(s);
    NiStream_ReadMultipleLinkIDs(s);
    NiStream_ReadMultipleLinkIDs(s);
    this->flags &= ~0x200000u;
}

// sub_140ee15a0  name: NiNode::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140ee15a0 -- scene-graph group node: load children from a stream. Base load sub_140ee0680, read child count (sub_140ee53f0),
// size the child array (+0x110), then for each child: sub_140ee5390(stream) -> vfunc 0x1E0(self, i, child), stamp index (+0x38).
// Afterwards re-read the count and consume that many link-ids.
void NiNode::LinkObject(NiStream* s /* src: GUESS (high) */) {
    SKD_FN(140ee15a0);
    this->NiAVObject::LinkObject(s);
    uint32_t childCount = NiStream_GetNumberOfLinkIDs(s);  // src: GUESS (high) (count read from stream, drives array size and loop)
    if (childCount) {
        NiTArray_NiPointer_NiTNewInterface_SetSize(&this->children, childCount);
        uint32_t childIndex = 0;  // src: GUESS (high) (loop index stamped into child->parentIndex)
        do {
            NiAVObject* child = (NiAVObject*)NiStream_GetObjectFromLinkID(s);  // src: GUESS (medium) (object read from stream)
            // slot 0x1E0 / 8 = 0x3C == SetAt2(idx, child)
            (*(const NiNode_vtbl**)(this))->SetAt2(this, childIndex, child);
            if (child) child->parentIndex = childIndex;
            ++childIndex;
        } while (childIndex < childCount);
    }
    // trailing link-ids: count is re-read and that many objects are consumed
    for (uint32_t trailingCount = NiStream_GetNumberOfLinkIDs(s); trailingCount; --trailingCount)  // src: GUESS (medium) (loop counter over trailing link-ids)
        NiStream_GetObjectFromLinkID(s);
}

// sub_140ee1650  name: NiNode::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140ee1650 -- scene-graph group node: base check sub_140ee0700((NiAVObject*)self, (NiStream*)a2); if true, call vfunc 0xD0(child, a2) on each child
// in the array (+0x118, count word +0x122, null slots skipped) and return true.
bool NiNode::RegisterStreamables(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ee1650);
    // Raw byte view: the child array fields are read at +0x118/+0x122, which do not match the NiNode::children member offset.
    NiAVObject* node = this;  // src: GUESS (medium) raw byte view for the children array offsets
    bool baseOk = node->NiAVObject::RegisterStreamables(stream);  // src: GUESS (medium) result of the base RegisterStreamables
    if (!baseOk) return baseOk;
    for (unsigned childIndex = 0; childIndex < this->children.freeIdx; childIndex++) {  // src: GUESS (high) loop index over the child count
        NiAVObject* child = ((NiAVObject**)this->children.data)[childIndex];  // src: GUESS (medium) child node in the array
        if (child) child->RegisterStreamables(stream);  // vslot 0x1A (0xD0 / 8)
    }
    return true;
}

// sub_140ee16e0  name: NiNode::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140ee16e0 -- scene-graph group node: save to a stream. Base save sub_140ee0750, then write the u32 child count
// (word +0x122) through the stream's writer at stream[+0x2A0] (callback at +0x18; advance its position +8 by the result),
// emit each child via stream vfunc 0x60, and finally write a trailing 0 u32.
void NiNode::SaveBinary(NiStream* stream) {
    SKD_FN(140ee16e0);
    NiAVObject* selfBytes = this;  // src: GUESS (medium) (byte view for raw offsets)
    selfBytes->NiAVObject::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (medium) (output stream at +0x2A0)
    unsigned childCount = this->children.freeIdx;  // src: GUESS (high) (u16 child count at +0x122)
    int byteCount = 4;  // src: GUESS (medium) (size of the u32 written)
    *(int*)&oStr->_absoluteCurrentPos += (((IoFn)oStr->_writeFn))(oStr, &childCount, 4, &byteCount, 1);
    // vtbl slot 0x60 / 8 = 0x0C is NiStream::SaveLinkID
    for (unsigned long long childIndex = 0; (unsigned)childIndex < childCount; childIndex = (unsigned)(childIndex + 1))  // src: GUESS (high) (loop index over children)
        stream->SaveLinkID((NiObject*)((void**)this->children.data)[childIndex]);
    oStr = stream->oStr;
    int zeroTrailer = 0;  // src: GUESS (medium) (trailing 0 u32 terminator)
    byteCount = 4;
    int written = (((IoFn)oStr->_writeFn))(oStr, &zeroTrailer, 4, &byteCount, 1);  // src: GUESS (medium) (bytes written)
    *(int*)&oStr->_absoluteCurrentPos += written;
}

// sub_140ee17b0  name: NiNode::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140ee17b0 -- NiNode::IsEqual-style structural compare. Base compare (sub_140ee0810) must pass, child count
// (ushort at +0x122) must match, then every child slot pair (array at +0x118) must agree: both null, or both set and
// child_a->vfn[0xE0](child_b) true.
bool NiNode::IsEqual(NiObject* object /* src: GUESS (high) */) {
    SKD_FN(140ee17b0);
    if (!NiAVObject_IsEqual(this, object)) return false;
    unsigned n = this->children.freeIdx;  // src: GUESS (medium)
    if (n != ((Struct_140ee17b0_object*)object)->childCount) return false;
    for (unsigned i = 0; i < n; ++i) {
        NiAVObject* x = this->children.data[i];  // src: GUESS (medium)
        NiObject* y = ((NiObject**)((Struct_140ee17b0_object*)object)->children)[i];  // src: GUESS (medium)
        if (x) {
            // vtbl slot 0x1C (offset 0xE0) is IsEqual
            if (!y || !x->IsEqual(y)) return false;
        } else if (y) {
            return false;
        }
    }
    return true;
}

// sub_140ee1c70  name: NiNode::InsertChildAt  // src: COMMONLIB (vtable slot 0x36: virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child))
// sub_140ee1c70 -- NiNode::SetChildAt-style attach (no grow, no out-ref): if child != null, take a ref, set its parent
// (sub_140ee0ef0), record its slot index at +0x38, and store it into the child array (+0x110) at idx through a
// temporary ref (sub_140ee3540 = SetAt).
void NiNode::InsertChildAt(unsigned idx, NiAVObject* child) {
    SKD_FN(140ee1c70);
    if (!child) return;
    Ref outer((Obj*)child);
    NiAVObject_AttachParent(child, this);
    child->parentIndex = idx;
    Ref tmp((Obj*)child);
    NiTArray_NiPointer_NiTNewInterface_InsertAt(&this->children, idx, &tmp.p);
}

// sub_140ee1d10  name: NiNode::DetachChild2  // src: COMMONLIB (vtable slot 0x38: virtual void DetachChild2(NiAVObject* a_child))
// sub_140ee1d10 -- thin wrapper: calls this->vfn[0x1B8](a2, &out) with a null-initialised ref-counted out slot and
// releases whatever the callee stored there.
void NiNode::DetachChild2(NiAVObject* child) {
    SKD_FN(140ee1d10);
    Ref_140ee1d10 out(0);
    this->DetachChild1(child, &out.p);
}

// sub_140ee1ed0  name: NiNode::DetachChildAt2  // src: COMMONLIB (vtable slot 0x3a: virtual void DetachChildAt2(std::uint32_t a_idx))
// sub_140ee1ed0 -- thin wrapper: calls this->vfn[0x1C8] (slot 0x39, DetachChildAt1) with a null-initialised ref-counted out slot and
// releases whatever the callee stored there. (Sibling of sub_140ee1d10, different vfn slot.)
void NiNode::DetachChildAt2(void* idx /* src: GUESS (low) */) {
    SKD_FN(140ee1ed0);
    Ref_140ee1ed0 out(0);  // null-initialised out slot; callee stores a ref-counted object here
    ((void (*)(char*, void*, Obj_140ee1ed0**))(*(const NiNode_vtbl**)this)->DetachChildAt1)((char*)this, idx, &out.p);
}

// sub_140ee2100  name: NiNode::SetAt2  // src: COMMONLIB (vtable slot 0x3c: virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child))
// sub_140ee2100 -- thin wrapper: calls this->vfn[0x1D8](a2, a3, &out) with a null-initialised ref-counted out slot
// (4th arg) and releases whatever the callee stored there.
void NiNode::SetAt2(void* idx /* src: GUESS (low) */, NiAVObject* child) {
    SKD_FN(140ee2100);
    Ref_140ee2100 out(0);  // src: GUESS (medium) (ref-counted slot the callee writes into)
    ((void (*)(char*, void*, void*, Obj_140ee2100**))(*(const NiNode_vtbl**)this)->SetAt1)((char*)this, idx, child, &out.p);
}

// sub_140ee2310  name: NiNode::PerformOp  // src: COMMONLIB (vtable slot 0x26: void PerformOp(PerformOpFunc& a_func) override)
// sub_140ee2310 -- NiNode::Accept-style traversal: calls visitor->vfn[1](this); if it returns true, forwards the
// visitor to every non-null child via child->vfn[0x130](visitor).
void NiNode::PerformOp(PerformOpFunc* visitor__p /* src: GUESS (medium) */) {
    SKD_FN(140ee2310);
    PerformOpFunc* visitor = visitor__p;
    if (!((bool (*)(char*, char*))visitor__p->vtbl->operator_)((char*)visitor, (char*)this)) return;
    unsigned short childCount = this->children.freeIdx;  // src: GUESS (medium) (loop bound from freeIdx)
    for (unsigned i = 0; i < childCount; ++i) {  // src: GUESS (high) (loop index)
        char* child = ((char*)this->children.data[i]);  // src: GUESS (medium) (child slot in children array)
        if (child) (*(void (**)(char*, char*))(*(char**)child + 0x130))(child, (char*)visitor);
    }
}

// sub_140ee23a0  name: NiNode::GetObjectByName  // src: COMMONLIB (vtable slot 0x2a: NiAVObject* GetObjectByName(const BSFixedString& a_name) override)
// sub_140ee23a0 -- NiNode::GetObjectByName-style search: try the node itself (sub_140ee0a40), otherwise ask each
// non-null child via child->vfn[0x150](name) and return the first non-null hit; null if nothing matches.
NiAVObject* NiNode::GetObjectByName(void* name /* src: GUESS (high) */) {
    SKD_FN(140ee23a0);
    void* hit = NiAVObject_GetObjectByName(this, name);  // src: GUESS (medium)
    if (hit) return (NiAVObject*)(hit);
    for (unsigned childIdx = 0; childIdx < this->children.freeIdx; ++childIdx) {  // src: GUESS (high)
        NiAVObject* child = this->children.data[childIdx];  // src: GUESS (medium)
        if (child) {
            hit = child->GetObjectByName(name);
            if (hit) return (NiAVObject*)(hit);
        }
    }
    return nullptr;
}

// sub_140ee2420  name: NiNode::UpdateControllers  // src: COMMONLIB (vtable slot 0x25: void UpdateControllers(NiUpdateData& a_data) override)
// sub_140ee2420 -- NiNode::UpdateControllers/Update-style pass: if ctx flag bit0 (ctx+4) is set, walk the intrusive
// list at this+0x18 (next at +0x40) calling node->vfn[0x138](ctx); then forward vfn[0x128](ctx) to every non-null
// child.
void NiNode::UpdateControllers(NiUpdateData* updateData /* src: GUESS (medium) */) {
    SKD_FN(140ee2420);
    // Controller pass runs only when bit0 of the update flags is set.
    if (*(unsigned char*)&updateData->flags & 1) {
        for (NiTimeController* controller = this->controllers; controller; controller = controller->next)  // src: GUESS (medium)
            ((void (*)(char*, char*))(*(const NiTimeController_vtbl**)controller)->Update)((char*)controller, (char*)updateData);
    }
    unsigned short numChildren = this->children.freeIdx;  // src: GUESS (high)
    for (unsigned childIdx = 0; childIdx < numChildren; ++childIdx) {  // src: GUESS (high)
        char* child = ((char*)this->children.data[childIdx]);  // src: GUESS (medium)
        if (child) (*(void (**)(char*, char*))(*(char**)child + 0x128))(child, (char*)updateData);
    }
}

// sub_140ee24d0  name: NiNode::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140ee24d0 -- NiNode::UpdateDownwardPass(ctx, flags). If ctx flag bit0 (ctx+4) is set, runs the controller list
// at this+0x18 (next +0x40) via vfn[0x138](ctx); calls this->vfn[0x180](ctx) (self update); then updates each non-null
// child via child->vfn[0x160](ctx, flags') where flags' = flags | 1 when this->+0xF4 bit0 is set. Unless this->+0xF4
// bit13 (0x2000) is set, the node's bound (+0xE4..+0xF0: 3 floats + radius) is taken from the first child with a
// non-zero radius (+0xF0) and later children's bounds are merged in via sub_140efeca0(this+0xE4, child+0xE4).
void NiNode::UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140ee24d0);
    NiUpdateData* ctx = ctx__p;
    if ((*(unsigned char*)&ctx->flags) & 1) {
        // run attached controllers (raw layout: no header for NiTimeController vtbl used here)
        for (NiTimeController* controller = this->controllers; controller; controller = controller->next)  // src: GUESS (medium)
            controller->Update(ctx);
    }
    this->UpdateWorldData(ctx);
    unsigned childCount = this->children.freeIdx;  // src: GUESS (medium)
    unsigned childFlags = flags | 1;  // src: GUESS (medium)
    if (!(*(unsigned char*)&this->flags & 1)) childFlags = flags;
    unsigned childIdx = 0;  // src: GUESS (medium)
    if (!((this->flags >> 13) & 1)) {
        *(unsigned*)&this->worldBound.radius = 0;
        if (!childCount) return;
        Struct_140ee24d0_child* child;  // src: GUESS (medium)
        for (;;) {
            child = ((Struct_140ee24d0_child*)this->children.data[childIdx]);
            if (child) {
                ((NiAVObject*)child)->UpdateDownwardPass(ctx, childFlags);
                if (child->radius) break;
            }
            if (++childIdx >= childCount) return;
        }
        ++childIdx;
        float rad = *(float*)&child->radius;
        *(unsigned*)&this->worldBound.center.x = child->centerX;
        *(unsigned*)&this->worldBound.center.y = child->centerY;
        *(unsigned*)&this->worldBound.center.z = child->centerZ;
        this->worldBound.radius = rad;
    }
    if (childIdx < childCount) {
        // merge remaining children's bounds (only when this node is not flagged 0x2000)
        u64 cnt = childCount - childIdx;
        unsigned long long off = 8ull * childIdx;
        do {
            Struct_140ee24d0_child* child = (Struct_140ee24d0_child*)*(char**)((char*)this->children.data + off);  // src: GUESS (medium)
            if (child) {
                ((NiAVObject*)child)->UpdateDownwardPass(ctx, childFlags);
                if (!((this->flags >> 13) & 1)) {
                    if (child->radius) NiBound_Merge(&this->worldBound, &child->centerX);
                }
            }
            off += 8;
            --cnt;
        } while (cnt);
    }
}

// sub_140ee2680  name: NiNode::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140ee2680 -- NiNode::UpdateSelectedDownwardPass(ctx, flags). Mirrors sub_140ee24d0 but only descends into
// children whose flag bit1 (+0xF4 & 2) is set (using vfn[0x170] when child bit4 is set, else vfn[0x168]). The ctx
// bit0 (ctx+4) is forced to this->+0xF4 bit3 for the controller walk and restored afterwards; the self update
// (vfn[0x180]) runs only if this->+0xF4 bit2 is set and ctx bit1 is clear. Bound merging as in sub_140ee24d0 (the
// bound is rebuilt only when ctx bit1 is clear).
void NiNode::UpdateSelectedDownwardPass(char* ctx /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140ee2680);
    unsigned ctxFlags = ((Struct_140ee2680_ctx*)ctx)->updateFlags | 1;  // src: GUESS (medium)
    unsigned char ctxBit0Saved = *(unsigned char*)&((Struct_140ee2680_ctx*)ctx)->updateFlags & 1;  // src: GUESS (medium)
    if (!((this->flags >> 3) & 1)) ctxFlags = ((Struct_140ee2680_ctx*)ctx)->updateFlags & 0xfffffffeu;
    ((Struct_140ee2680_ctx*)ctx)->updateFlags = ctxFlags;
    if (ctxFlags & 1) {
        NiTimeController* ctrl = this->controllers;  // src: GUESS (medium)
        if (ctrl) {
            do {
                ctrl->Update(ctx);
                ctrl = ctrl->next;
            } while (ctrl);
            ctxFlags = ((Struct_140ee2680_ctx*)ctx)->updateFlags;
        }
    }
    unsigned newCtxFlags = ctxFlags | 1;  // src: GUESS (medium)
    if (!ctxBit0Saved) newCtxFlags = ctxFlags & 0xfffffffeu;
    ((Struct_140ee2680_ctx*)ctx)->updateFlags = newCtxFlags;
    bool ctxClean = !((newCtxFlags >> 1) & 1);  // src: GUESS (medium)
    if (((this->flags >> 2) & 1) && ctxClean)
        this->UpdateWorldData((NiUpdateData*)ctx);
    unsigned childCount = this->children.freeIdx;  // src: GUESS (medium)
    unsigned passFlags = flags | 1;  // src: GUESS (medium)
    if (!(*(unsigned char*)&this->flags & 1)) passFlags = flags;
    unsigned idx = 0;  // src: GUESS (medium)
    if (!((this->flags >> 13) & 1)) {
        if (ctxClean) *(unsigned*)&this->worldBound.radius = 0;
        if (!childCount) return;
        Struct_140ee2680_child* child;  // src: GUESS (medium)
        for (;;) {
            child = ((Struct_140ee2680_child*)this->children.data[idx]);
            if (child) {
                unsigned childBits = child->childBits;  // src: GUESS (medium)
                if ((childBits >> 1) & 1) {
                    if ((childBits >> 4) & 1)
                        ((void (*)(char*, char*, unsigned int))(*(const NiAVObject_vtbl**)child)->UpdateRigidDownwardPass)((char*)child, ctx, passFlags);
                    else
                        ((NiAVObject*)child)->UpdateSelectedDownwardPass(ctx, passFlags);
                }
                // Stop at the first child with a bound when the ctx is clean; its bound seeds the parent's.
                if (child->boundRadius && ctxClean) break;
            }
            if (++idx >= childCount) return;
        }
        ++idx;
        float childRadius = *(float*)&child->boundRadius;  // src: GUESS (medium)
        *(unsigned*)&this->worldBound.center.x = child->boundX;
        *(unsigned*)&this->worldBound.center.y = child->boundY;
        *(unsigned*)&this->worldBound.center.z = child->boundZ;
        this->worldBound.radius = childRadius;
    }
    if (idx < childCount) {
        u64 remaining = childCount - idx;  // src: GUESS (medium)
        unsigned long long byteOff = 8ull * idx;  // src: GUESS (medium)
        do {
            Struct_140ee2680_child* child = (Struct_140ee2680_child*)*(char**)((char*)this->children.data + byteOff);  // src: GUESS (medium)
            if (child) {
                unsigned childBits = child->childBits;  // src: GUESS (low)
                if ((childBits >> 1) & 1) {
                    if ((childBits >> 4) & 1)
                        ((void (*)(char*, char*, unsigned int))(*(const NiAVObject_vtbl**)child)->UpdateRigidDownwardPass)((char*)child, ctx, passFlags);
                    else
                        ((NiAVObject*)child)->UpdateSelectedDownwardPass(ctx, passFlags);
                }
                if (!((this->flags >> 13) & 1)) {
                    if (child->boundRadius) NiBound_Merge(&this->worldBound, &child->boundX);
                }
            }
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140ee28e0  name: NiNode::UpdateUpwardPass  // src: COMMONLIB (vtable slot 0x3d: virtual void UpdateUpwardPass(NiUpdateData& a_data))
// sub_140ee28e0 -- calls this->vfn[0x178](); then, using the owner pointer captured BEFORE that call (this+0x30),
// tail-calls owner->vfn[0x1E8]() if it was non-null.
void NiNode::UpdateUpwardPass() {
    SKD_FN(140ee28e0);
    NiNode* owner = this->parent;
    this->UpdateWorldBound();
    if (owner) owner->UpdateUpwardPass();
}

// sub_140ee2920  name: NiNode::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
// sub_140ee2920 -- NiNode::UpdateWorldBound: unless the "bound is fixed" flag (bit 13 of +0xf4)
// is set, clear the radius at +0xf0, then merge the world bound (center +0xe4, radius +0xf0) of
// every non-null child with a non-zero radius into this node's bound via sub_140efeca0.
void NiNode::UpdateWorldBound() {
    SKD_FN(140ee2920);
    if ((this->flags >> 13) & 1)
        return;
    unsigned childCount = this->children.freeIdx;  // src: GUESS (high) (loop bound over children array)
    *(unsigned*)&this->worldBound.radius = 0;
    if (!childCount)
        return;
    char** kids = (char**)this->children.data;
    unsigned idx = 0;  // src: GUESS (high) (scan index for first child with a radius)
    unsigned* child;  // src: GUESS (medium) (child node viewed as raw dwords)
    for (;;) {
        // child[0x3c] is the child's world bound radius (+0xf0); child[0x39..0x3b] is its center (+0xe4)
        child = (unsigned*)kids[idx];
        if (child && child[0x3c])
            break;
        if (++idx >= childCount)
            return;
    }
    unsigned nextIdx = idx + 1;  // src: GUESS (medium) (index after the first valid child)
    float radius = *(float*)&child[0x3c];
    *(unsigned*)&this->worldBound.center.x = child[0x39];
    *(unsigned*)&this->worldBound.center.y = child[0x3a];
    *(unsigned*)&this->worldBound.center.z = child[0x3b];
    this->worldBound.radius = radius;
    if (nextIdx < childCount) {
        unsigned long long byteOff = (unsigned long long)nextIdx * 8;  // src: GUESS (medium) (8-byte pointer slot offset)
        unsigned long long remaining = childCount - nextIdx;  // src: GUESS (medium) (iterations left)
        do {
            Struct_140ee2920_k* k = (Struct_140ee2920_k*)*(char**)((char*)this->children.data + byteOff);
            if (k && k->boundRadius)
                NiBound_Merge(&this->worldBound, &k->worldBound);
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140ee2a40  name: NiNode::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140ee2a40 -- NiNode::UpdateDownwardPass-style traversal: mirror the node's "has controllers"
// flag (bit 3 of +0xf4) into bit 0 of the update-data flags (+4), run each controller on the
// chain at +0x18 (next at +0x40, vfn 0x138), restore the caller's bit, call the self vfn 0x180
// when bit 2 is set, then forward to every child whose flag bit 1 is set (vfn 0x170).
void NiNode::UpdateRigidDownwardPass(char* updateData /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140ee2a40);
    // remember the caller's bit 0 so it can be restored after the controller pass
    unsigned char savedCtlBit = *(unsigned char*)&((Struct_140ee2680_ctx*)updateData)->updateFlags & 1;  // src: GUESS (medium)
    unsigned flagsWord = ((Struct_140ee2680_ctx*)updateData)->updateFlags;  // src: GUESS (medium)
    bool hasCtl = (this->flags >> 3) & 1;  // src: GUESS (medium)
    flagsWord = hasCtl ? (flagsWord | 1) : (flagsWord & 0xfffffffeu);
    ((Struct_140ee2680_ctx*)updateData)->updateFlags = flagsWord;
    if (flagsWord & 1) {
        NiTimeController* ctrl = this->controllers;  // src: GUESS (medium)
        if (ctrl) {
            do {
                ctrl->Update((void*)updateData);
                ctrl = ctrl->next;
            } while (ctrl);
            flagsWord = ((Struct_140ee2680_ctx*)updateData)->updateFlags;
        }
    }
    unsigned newFlags = savedCtlBit ? (flagsWord | 1) : (flagsWord & 0xfffffffeu);  // src: GUESS (medium)
    ((Struct_140ee2680_ctx*)updateData)->updateFlags = newFlags;
    unsigned selfFlags = this->flags;  // src: GUESS (medium)
    if ((selfFlags >> 2) & 1) {
        // vtable slot 0x180 / 8 = 0x30 is UpdateWorldData(NiNode*, void*) in NiNode_vtbl
        this->UpdateWorldData((NiUpdateData*)updateData);
        selfFlags = *(unsigned char*)&this->flags;
    }
    unsigned short childCount = this->children.freeIdx;  // src: GUESS (medium)
    unsigned childFlags = (selfFlags & 1) ? (flags | 1) : flags;  // src: GUESS (medium)
    unsigned long long byteOff = 0;  // src: GUESS (low)
    if (childCount) {
        u64 remaining = childCount;  // src: GUESS (low)
        do {
            Struct_140ee2a40_child* child = (Struct_140ee2a40_child*)*(char**)(byteOff + (char*)this->children.data);  // src: GUESS (medium)
            if (child) {
                if (child->flags & 2)
                    ((VfnChild)((void**)child->unk00)[0x170 / 8])(child, updateData, childFlags);
            }
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140ee2b70  name: NiNode::UpdateTransformAndBounds  // src: COMMONLIB (vtable slot 0x31: void UpdateTransformAndBounds(NiUpdateData& a_data) override)
// sub_140ee2b70 -- NiNode::UpdateWorldBound-with-child-update: runs the self vfn 0x180 when bit 2
// of +0xf4 is set, then (unless bit 13 "fixed bound" is set) re-derives the world bound from the
// children, calling each child's vfn 0x188(updateData) first and merging non-empty bounds via sub_140efeca0.
void NiNode::UpdateTransformAndBounds_140ee2b70(NiUpdateData* updateData /* src: GUESS (medium) update data passed down to children */) {
    SKD_FN(140ee2b70);
    uint32_t flags = this->flags;  // copy of NiNode::flags (bit 2 and bit 13 are tested)
    if ((flags >> 2) & 1) {
        ((void (*)(void*, NiUpdateData*))(*(const NiAVObject_vtbl**)this)->UpdateWorldData)(this, updateData);  // class: RECORDED (receiver seen in the original game)
        flags = this->flags;
    }
    unsigned childCount = this->children.freeIdx;  // src: GUESS (medium) number of child slots in use
    unsigned childIdx = 0;  // src: GUESS (medium) index of the next child to scan
    if (!((flags >> 13) & 1)) {
        // reset the bound radius, then look for the first child with a non-empty bound
        *(unsigned*)&this->worldBound.radius = 0;
        if (!childCount)
            return;
        unsigned* child;  // src: GUESS (low) first child whose bound is non-empty
        for (u64 byteOff = 0;; byteOff += 8) {  // src: GUESS (confidence: low) (read off the code: byteOff -> u64)
            child = *(unsigned**)(byteOff + (char*)this->children.data);
            if (child) {
                ((void (*)(void*, void*))(*(const NiAVObject_vtbl**)child)->UpdateTransformAndBounds)(child, updateData);  // class: RECORDED (receiver seen in the original game)
                if (child[0x3c])
                    break;
            }
            if (++childIdx >= childCount)
                return;
        }
        ++childIdx;
        float radius = *(float*)&child[0x3c];
        *(unsigned*)&this->worldBound.center.x = child[0x39];
        *(unsigned*)&this->worldBound.center.y = child[0x3a];
        *(unsigned*)&this->worldBound.center.z = child[0x3b];
        this->worldBound.radius = radius;
    }
    if (childIdx < childCount) {
        // merge the bounds of the remaining children into this node's bound
        u64 remaining = childCount - childIdx;  // src: GUESS (medium) loop counter
        u64 byteOff = (u64)childIdx * 8;
        do {
            Struct_140ee2b70_sibling* sibling = (Struct_140ee2b70_sibling*)*(char**)(byteOff + (char*)this->children.data);  // src: GUESS (medium) current child
            if (sibling) {
                ((void (*)(void*, void*))(*(const NiAVObject_vtbl**)sibling)->UpdateTransformAndBounds)(sibling, updateData);  // class: RECORDED (receiver seen in the original game)
                if (!((this->flags >> 13) & 1)) {
                    if (sibling->boundRadius)
                        NiBound_Merge(&this->worldBound, &sibling->worldBound);
                }
            }
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140ee2cc0  name: NiNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140ee2cc0 -- NiNode child forwarding: when the node's bound radius (+0xf0) is non-zero or
// flag bit 11 of +0xf4 is set, call sub_140ee0f30(child, a2, a3) on every non-null child.
void NiNode::OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex /* src: GUESS (medium) */) {
    SKD_FN(140ee2cc0);
    // Skip the child walk when the node has no bound radius and flag bit 11 is clear.
    if (*(unsigned*)&this->worldBound.radius == 0 && !((this->flags >> 11) & 1))
        return;
    unsigned short count = this->children.freeIdx;  // src: GUESS (medium)
    u64 byteOffset = 0;  // src: GUESS (medium)
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            NiAVObject* child = *(NiAVObject**)((char*)this->children.data + byteOffset);  // src: GUESS (medium)
            if (child)
                NiAVObject_Cull(child, process, alphaGroupIndex);
            byteOffset += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140ee2e30  name: NiNode::SetSelectiveUpdateFlags  // src: COMMONLIB (vtable slot 0x2b: void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) override)
// sub_140ee2e30 -- NiNode flag propagation. Calls sub_140ee11e0((NiObjectNET*)self), forces a3 on when that
// returns non-zero or flag bit 7 of +0xf4 is set, reports a3 through *a2, asks every child
// (vfn 0x158) for its (any, all) pair, then recomputes flag bits 1, 2 and 4 of +0xf4 and returns
// the results through *a2 / *a4.
unsigned int NiNode::SetSelectiveUpdateFlags(unsigned char* selectiveUpdate /* src: COMMONLIB (vtable slot 0x2b signature) */, unsigned char selectiveUpdateTransforms /* src: COMMONLIB (vtable slot 0x2b signature) */, unsigned char* rigid /* src: COMMONLIB (vtable slot 0x2b signature) */) {
    SKD_FN(140ee2e30);
    char skipPropagate = NiAVObject_HasTransformController(this);  // src: GUESS (low)
    if (!selectiveUpdateTransforms && (skipPropagate || ((this->flags >> 7) & 1)))
        selectiveUpdateTransforms = 1;
    *selectiveUpdate = selectiveUpdateTransforms;
    unsigned char any = 0;  // src: GUESS (medium) OR of child any-flags
    unsigned char all = 0;  // src: GUESS (medium) AND of child all-flags
    unsigned idx = 0;  // src: GUESS (high) loop index over children
    if (this->children.freeIdx) {
        do {
            Struct_140ee2e30_child* child = (Struct_140ee2e30_child*)((void***)this->children.data)[(unsigned long long)idx];  // src: GUESS (medium)
            if (child) {
                unsigned char childAny = 0;  // src: GUESS (medium) child's any-flag out-param
                unsigned char childAll = 1;  // src: GUESS (medium) child's all-flag out-param
                ((VfnQuery)((void**)child->unk00)[0x158 / 8])(child, &childAny, selectiveUpdateTransforms, &childAll);
                any |= childAny;
                all &= childAll;
            }
            ++idx;
        } while (idx < this->children.freeIdx);
    }
    char hasAny = (any || this->controllers) ? 1 : 0;  // src: GUESS (medium)
    unsigned flagsIn = this->flags;  // src: GUESS (medium)
    unsigned afterAnyBit = hasAny ? (flagsIn | 2) : (flagsIn & 0xfffffffdu);  // src: GUESS (low)
    unsigned afterTransformBit = selectiveUpdateTransforms ? (afterAnyBit | 4) : (afterAnyBit & 0xfffffffbu);  // src: GUESS (low)
    unsigned newFlags = all ? (afterTransformBit | 0x10) : (afterTransformBit & 0xffffffefu);  // src: GUESS (low)
    this->flags = newFlags;
    unsigned char rigidResult = all;  // src: GUESS (low)
    if (skipPropagate)
        rigidResult = 0;
    *selectiveUpdate = hasAny;
    *rigid = rigidResult;
    return (unsigned int)(unsigned char)(rigidResult);
}

// sub_140ee2f60  name: NiNode::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// sub_140ee2f60 -- NiNode: run sub_140ee0f70((NiAVObject*)self, ctx), look self up in the hash table at
// ctx+0x28 (hash from sub_140ce25f0, bucket count at ctx+0xc, 0x18-byte entries chained through
// +0x10 with the end sentinel at ctx+0x18), then forward vfn 0xe8(ctx) to every non-null child.
void NiNode::ProcessClone(long long ctx__p /* src: GUESS (medium) */) {
    SKD_FN(140ee2f60);
    Struct_140ee2f60_ctx* ctx = (Struct_140ee2f60_ctx*)ctx__p;
    this->NiAVObject::ProcessClone((long long)ctx);
    unsigned hash;  // src: GUESS (medium) -- hash of this, computed by CRC32Calculator::SizeOf64
    BSCRC32_CRC_8Bytes(&hash, this);
    char* table = (char*)ctx->table;  // src: GUESS (medium) -- hash bucket array
    if (table) {
        unsigned long long idx = (ctx->tableCapacity - 1) & hash;  // src: GUESS (medium) -- bucket index
        Struct_140ee2f60_e* e = &((Struct_140ee2f60_e*)table)[idx];  // src: GUESS (medium) -- bucket entry being searched
        if (e->next) {
            do {
                if ((char*)e->key == (char*)this)
                    break;
                e = e->next;
            } while ((char*)e != (char*)ctx->sentinel);
        }
    }
    unsigned i = 0;  // src: GUESS (high) -- child loop index
    if (this->children.freeIdx) {
        do {
            NiAVObject* k = ((NiAVObject**)this->children.data)[(unsigned long long)i];  // src: GUESS (medium) -- child object
            if (k)
                (*(const NiAVObject_vtbl**)(k))->ProcessClone(k, ctx);  // vtbl slot 0x1d (offset 0xe8)
            ++i;
        } while (i < this->children.freeIdx);
    }
}

// sub_140ee3010  name: NiNode::AttachProperty  // src: COMMONLIB (vtable slot 0x27: void AttachProperty(NiAlphaProperty* a_property) override)
// sub_140ee3010 -- NiNode: invoke vfn 0x138(a2) on every non-null child in the children array
// (+0x118, u16 count at +0x122).
void NiNode::AttachProperty(NiAlphaProperty* property) {
    SKD_FN(140ee3010);
    unsigned short childCount = this->children.freeIdx;  // src: GUESS (medium)
    u64 byteOff = 0;  // src: GUESS (medium)
    if (childCount) {
        u64 remaining = childCount;  // src: GUESS (medium)
        do {
            NiAVObject* child = *(NiAVObject**)((char*)this->children.data + byteOff);  // src: GUESS (medium)
            if (child)
                child->AttachProperty(property);
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140ee3330  name: NiNode::~NiNode  // src: COMMONLIB (vtable slot 0x0: ~NiNode() override)
// sub_140ee3330 -- NiNode scalar deleting destructor (0x128 bytes): set the NiNode vtable,
// detach every child (parent=0 at +0x30, index=-1 at +0x38), release the child references
// (lock-free refcount at +8, vfn 8 on last release), clear the count, destroy the child array
// member at +0x110 and the NiAVObject base (sub_140ee0890), then free when bit 0 of flags is set.
NiNode* NiNode::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ee3330);
    {
        BaseDtor base = {((char*)this)};  // src: GUESS (medium)
        *(void***)this = ((void**)vtbl_141a46540);
        ArrDtor arr = {(void**)&this->children};  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        unsigned n = this->children.freeIdx;  // src: GUESS (low)
        if ((unsigned short)n) {
            do {
                Struct_140ee3330_k* k = (Struct_140ee3330_k*)((char**)this->children.data)[(unsigned long long)i];  // src: GUESS (medium)
                if (k) {
                    // detach child: clear parent, set parent index to -1
                    k->unk30 = 0;
                    k->parentIndex = 0xffffffffu;
                }
                ++i;
                n = this->children.freeIdx;
            } while (i < n);
        }
        unsigned short j = 0;  // src: GUESS (medium)
        if ((unsigned short)n) {
            do {
                Struct_140ee2e30_child* slot = &((Struct_140ee2e30_child*)this->children.data)[(unsigned long long)j];  // src: GUESS (medium)
                char* k = (char*)slot->unk00;
                if (k) {
                    slot->unk00 = 0;
                    // drop the reference; the last release runs the object's vfn 8
                    if (_InterlockedExchangeAdd((long*)&((NiRefObject*)k)->_refCount, -1) == 1)
                        ((NiRefObject*)k)->DeleteThis();
                }
                ++j;
            } while (j < this->children.freeIdx);
        }
        *(unsigned int*)&this->children.freeIdx = 0;
    }
    if (flags & 1)
        operator_delete_sized(this, 0x128);
    return this;
}

namespace flatten_bones {

struct BoneLinks {  // numbers of other bones; -1: none
    short parent;
    short firstChild;  // nobody sets it
    unsigned short childCount;
    short nextSibling;
};

struct Bone {  // BSFlattenedBoneTree::FlattenedBone; src: FO4_PDB (the names)
    clib::NiTransform local;
    clib::NiTransform world;
    BoneLinks links;
    NiNode* node;  // null: is not needed
    const char* name;
};
static_assert(sizeof(Bone) == 0x80, "retail layout");

struct CollectedBone {
    BoneLinks links;
    NiNode* node;
    bool hasMore;  // than a place
    bool hasNeededChild;
    bool isAboveNeeded;
    __forceinline void Start(NiNode* itsNode, bool itHasMore) {
        links = {-1, -1, 0, -1};
        node = itsNode;
        hasMore = itHasMore;
        hasNeededChild = false;
        isAboveNeeded = false;
    }
    __forceinline bool IsNeeded() const { return hasMore || hasNeededChild || isAboveNeeded; }
};
static_assert(sizeof(CollectedBone) == 0x18, "retail layout");

// Of just this class, not one that is made from it
__forceinline bool IsPlainNode(NiAVObject* object) { return object->GetRTTI() == NiNode_ms_RTTI; }

__forceinline bool HasMoreThanPlace(const NiAVObject* node) { return node->controllers || node->collisionObject || node->extraDataSize != 0; }

struct CollectedBones {  // BSScrapArray
    void* scrapHeap;
    CollectedBone* bones;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;

    __forceinline CollectedBones() : scrapHeap(nullptr), bones(nullptr), capacity(0) {
        const unsigned int kUsualCount = 100;
        BSTArrayBase_ctor(&size);
        BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, &growing, kUsualCount, sizeof(CollectedBone));
    }
    __forceinline ~CollectedBones() {
        if (bones) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void AddChildrenOf(NiNode* root) {
        int previous = -1;
        const unsigned short numChildren = root->children.freeIdx;
        for (unsigned short i = 0; i < numChildren; ++i) {
            NiAVObject* const child = root->children.data[i];
            if (!child || !IsPlainNode(child))
                continue;
            const bool hasMore = HasMoreThanPlace(child);
            BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
            const unsigned int index = BSTArrayBase_AddUninitialized(&size, &growing, capacity, sizeof(CollectedBone));
            bones[index].Start((NiNode*)child, hasMore);
            if (previous >= 0)
                bones[previous].links.nextSibling = (short)index;
            previous = (int)index;
            TraverseChildGraph(this, index, child);  // its children, and theirs
        }
    }
    __forceinline bool CanLeaveOutAny() const {
        unsigned int numNeeded = 0;
        for (unsigned int i = 0; i < size; ++i)
            numNeeded += bones[i].IsNeeded();
        return numNeeded < size;
    }
};

__forceinline void* Allocate(size_t size, unsigned int alignment, bool isAligned) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, alignment, isAligned);
}

__forceinline void ConstructEmpty(clib::BSTScatterTable& table, const void* sentinel) {
    table.capacity = 0;
    table.free = 0;
    table.good = 0;
    table.sentinel = (void*)sentinel;
    table.entries = nullptr;
}

__forceinline BSFlattenedBoneTree* NewTree(unsigned short numChildren) {
    BSFlattenedBoneTree* const tree = (BSFlattenedBoneTree*)Allocate(sizeof(BSFlattenedBoneTree), 0, false);
    if (!tree)
        return nullptr;
    tree->Ctor(numChildren);
    *(void**)tree = vtbl_141a492b8;
    tree->numBones = 0;
    tree->numPopulatedBones = 0;
    tree->boneEntries = nullptr;
    ConstructEmpty(tree->boneMap, BSTScatterTableKernel_QTerminatorAddr_deadbeef_16);
    return tree;
}

__forceinline Bone* NewBones(unsigned int count) {
    Bone* const bones = (Bone*)Allocate(count * sizeof(Bone), 16, true);
    memset(bones, 0, count * sizeof(Bone));
    return bones;
}

struct CloningProcess : NiCloningProcess {
    __forceinline CloningProcess() {
        ConstructEmpty(cloneMap, g_TESBoundObject_Clone3D_77e20_data_2);
        ConstructEmpty(processMap, g_TESBoundObject_Clone3D_77e20_data);
        copyType = g_TES_ctor_int_3;  // the usual one
        appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        scale = {1.0f, 1.0f, 1.0f};
    }
    __forceinline ~CloningProcess() {
        BSTArrayBase_ClearAndDeallocate(SCATTER_BODY(&processMap));
        NiCloningProcess_TableType_NiObject_NiObject_dtor(SCATTER_BODY(&cloneMap));
    }
};

__forceinline void AddName(BSFlattenedBoneTree* tree, const char*& name, int index) {
    void* unk;
    BSTScatterTable_Insert_f51b0(SCATTER_BODY(&tree->boneMap), &name, &index, &unk);
}

}  // namespace flatten_bones

// sub_140f20350  name: NiAVObject::UpdateCollisionTree  // src: GUESS (confidence: low) (lazily creates a 0x78 NiCollisionData per object, then recurses over child array at +0x118)
void NiNode::UpdateCollisionTree() {
    SKD_FN(140f20350);
    if (!this) return;
    long long cached = (long long)this->collisionObject;  // src: GUESS (low)
    unsigned int i = 0;  // src: GUESS (high)
    bool needsRelease = true;  // src: GUESS (medium)
    if (!cached) {
        BSGeometry* canInit = this->AsGeometry();  // src: GUESS (low)
        if (canInit) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            NiCollisionData* alloc = (NiCollisionData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
            long long created;  // src: GUESS (low)
            if (alloc)
                created = (long long)alloc->Construct_140f23740(this);
            else
                created = 0;
            cached = created;
        } else {
            needsRelease = false;
        }
    }
    if (needsRelease) {
        NiCollisionData_CreateWorldVertices((void*)cached);
    }
    if (this->AsNode() && this->children.freeIdx) {
        do {
            NiNode* child = (NiNode*)((void**)this->children.data)[(long long)i];  // src: GUESS (medium)
            if (child)
                sub_140f20350(child);
            ++i;
        } while (i < (unsigned short)this->children.freeIdx);
    }
}

// sub_140f20540  name: NiCollisionTraversals::CreateWorldNormals  // src: FO4_PDB (order: between 140f204c0 and 140f20630; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 208, here 223)
// Recursive walker: lazily resolves a[+0x40] via vcall +0x38, then recurses into a[+0x118][0..a[+0x122]).
void NiNode::UpdateCollisionData() {
    SKD_FN(140f20540);
    NiNode* node /* src: GUESS (medium) */ = this;
    if (!node)
        return;
    NiNode* self = node;
    NiCollisionObject* cachedObj = self->collisionObject;  // src: GUESS (medium) lazily resolved object at +0x40
    unsigned childIndex = 0;  // src: GUESS (medium) loop index over child array
    if (cachedObj)
        goto L10;
    if (!self->AsGeometry())
        goto L2;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        NiCollisionData* alloc = (NiCollisionData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium) 0x78-byte allocation
        if (alloc)
            cachedObj = alloc->Construct_140f23740(self);
        else
            cachedObj = 0;
    }
L10:
    NiCollisionData_CreateWorldNormals();
L2:
    if (self->AsNode() && self->children.freeIdx) {
        do {
            NiNode* child = (NiNode*)*(long long*)((char*)self->children.data + 8 * (unsigned long long)childIndex);  // src: GUESS (medium) child node pointer
            if (child)
                NiCollisionTraversals_CreateWorldNormals((short*)child);
            ++childIndex;
        } while (childIndex < self->children.freeIdx);
    }
}

// sub_141007a20  name: BSFadeNode::SetFadeState  // src: GUESS (confidence: low) (stores a byte value and forwards its address to a generic setter; the named caller is the BSFadeNode)
long long NiNode::SetFadeState(char value /* src: GUESS (medium) */) {
    SKD_FN(141007a20);
    NiNode* self /* src: GUESS (medium) */ = this;
    s64 result;  // src: GUESS (low)
    char byteValue;  // src: GUESS (medium)  // copied so the setter can read its address
    if (self) {
        byteValue = value;
        return sub_141007a40(self, &byteValue);
    }
    return result;
}

// sub_14101b9e0  name: NiNode::ConvertChildGeometryToBSGeometry  // src: GUESS (confidence: medium) (recurses into child nodes, clones each NiGeometry into BSGeometry via sub_14101b640, swaps collision)
// sub_14101b9e0: recursive node-table walk; per entry, resolve child, clone/link state, notify via vtable.
void NiNode::ConvertChildGeometryToBSGeometry(void* ctx /* src: GUESS (low) */, unsigned int cloneFlags /* src: GUESS (low) */, NiAVObjectPalette* link /* src: GUESS (medium) */, char mode /* src: GUESS (low) */) {
    SKD_FN(14101b9e0);
    unsigned int idx = 0;  // src: GUESS (medium) (loop index over children)
    if (0u < this->children.freeIdx) {
        do {
            NiObject* child = ((NiObject**)this->children.data)[(size_t)idx];  // src: GUESS (medium)
            if (child) {
                NiNode* childNode = child->AsNode();  // src: GUESS (medium)
                NiGeometry* geom = child->AsNiGeometry();  // src: GUESS (medium)
                if (childNode) {
                    childNode->ConvertChildGeometryToBSGeometry(ctx, cloneFlags, link, mode);
                } else if (geom) {
                    BSTriShape* geomData = (BSTriShape*)NiGeometry_BuildRenderGeometry((char*)geom, mode);  // src: GUESS (low)
                    BSGeometry* newGeom = sub_14101b640(geom, (char*)geomData, ctx, cloneFlags);  // src: GUESS (medium)
                    if (newGeom) {
                        sub_140ee0d70((char*)newGeom, (char*)geom);
                        NiObjectNET_SetName((char*)newGeom, (char*)&geom->name);
                        volatile long* oldColl = *(volatile long**)&geom->collisionObject;  // src: GUESS (medium)
                        NiCollisionObject* newColl = newGeom->collisionObject;  // src: GUESS (medium)
                        if ((volatile long*)newColl != oldColl) {
                            if (oldColl) _InterlockedIncrement(oldColl + 2);
                            *(volatile long**)&newGeom->collisionObject = oldColl;
                            if (newColl && _InterlockedExchangeAdd((volatile long*)&newColl->_refCount, -1) == 1)
                                ((NiRefObject*)newColl)->DeleteThis();
                        }
                        NiCollisionObject* collision = newGeom->collisionObject;  // src: GUESS (medium)
                        if (collision && (char*)collision->sceneObject != (char*)newGeom)
                            collision->SetSceneGraphObject(newGeom);
                        newGeom->flags = geom->flags;
                        volatile long* skinInstance = *(volatile long**)&geom->spSkinInstance;  // src: GUESS (medium)
                        volatile long* oldSkin = *(volatile long**)&newGeom->skinInstance;  // src: GUESS (medium)
                        if (oldSkin != skinInstance) {
                            if (skinInstance) _InterlockedIncrement(skinInstance + 2);
                            *(volatile long**)&newGeom->skinInstance = skinInstance;
                            if (oldSkin && _InterlockedExchangeAdd(oldSkin + 2, -1) == 1)
                                ((NiRefObject*)oldSkin)->DeleteThis();
                        }
                    }
                    if (link) {
                        link->GetAVObject(&geom->name);
                        link->SetAVObject(&geom->name, newGeom);
                    }
                    (*(const NiNode_vtbl**)(this))->SetAt2(this, idx, newGeom);
                }
            }
            unsigned int n = this->children.freeIdx;  // src: GUESS (medium) (child count re-read each pass)
            ++idx;
            if (!(idx < n)) break;
        } while (true);
    }
}

// sub_14104ce70  name: bhkWorld::IsActive  // src: FO4_PDB (?IsActive@bhkWorld@@SA_NPEAVNiAVObject@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 6.8)
// sub_14104ce70: null/flag-guarded visit via off_1420D16F0; returns whether the visit's out-dword is nonzero.
bool NiNode::HasVisitedMatchingEntry(char visitFlag /* src: GUESS (low) */, char skipTargetCheck /* src: GUESS (medium) */) {
    SKD_FN(14104ce70);
    if (!this)
        return 0;
    if (!skipTargetCheck) {
        // Target must exist and have flag bit 2 set (0x18 byte) before visiting.
        NiExtraData* target = (NiExtraData*)NiObjectNET_GetTypedExtraData(this);  // src: GUESS (low)
        if (!target || (*((char*)((Struct_1402237f0_unk00*)target)->unk18) & 2) == 0)
            return 0;
    }
    int outDword = 0;  // src: GUESS (high)
    VisitRec rec;  // src: GUESS (medium)
    rec.a = 0;
    rec.b = visitFlag;
    rec.c = 8;
    if (g_bhkWorld_IsActive_ptr) {
        bhkWorld_DoObjectRec((long long*)this, (long long)&rec, g_bhkWorld_IsActive_ptr);
        outDword = *(int*)((char*)&rec + 0x10);
    }
    return outDword != 0;
}
