// CombatBehaviorTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTree.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_1408742a0.h"
#include "types/CombatThreadContext.h"
#include "types/CombatBehaviorTree.h"
#include "mem_tag_scope_field64.h"
#include "types/CombatBehaviorTreeNode.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include <new>
#include "types/CombatBehaviorTreeLinkNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408742a0_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408742a0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (low) (field of CombatBehaviorController)
};
}

namespace {
// Struct_140874360_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140874360_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (low) (field of CombatBehaviorController)
};
}
namespace {
// Struct_140880fb0_node_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_140880fb0_node_b {
    unsigned char _pad_0[0x40];
    char isEnabled;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140873f20_DAT_143204950: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140873f20_DAT_143204950 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    void* emptyEntry;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140873f20_DAT_143204950) == 0x30, "Struct_140873f20_DAT_143204950 layout");
}

namespace {
// Struct_1408742a0_boot_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408742a0_boot_tls6a0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408742a0_boot_tls6a0) == 0x160, "Struct_1408742a0_boot_tls6a0 layout");
}

namespace {
// Struct_140880fb0_condData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140880fb0_condData {
    unsigned char _pad_0[0x8];
    unsigned char sourcePair[0x8];  // +08  src: GUESS (low)
    unsigned long long sourceTail;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140880fb0_condData) == 0x18, "Struct_140880fb0_condData layout");
}

namespace {
// Struct_140880fb0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140880fb0_node_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140880fb0_node_2) == 0x10, "Struct_140880fb0_node_2 layout");
}

namespace {
// Struct_140880fb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140880fb0_node {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned char condition[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long conditionTail;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140880fb0_node) == 0x40, "Struct_140880fb0_node layout");
}

namespace {
// Struct_1408810e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408810e0_node {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned char condition[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long conditionTail;           // 38  src: GUESS (low)
    unsigned char isInterruptible;                // 40  src: GUESS (low)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1408810e0_node) == 0x48, "Struct_1408810e0_node layout");
}

// Opaque_140873f20_name: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140873f20_name;

// Opaque_140880fb0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140880fb0_src;

// Opaque_1408810e0_callbackData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408810e0_callbackData;
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
extern char vtbl_1419574d8[];
extern char DAT_143204950[];
extern int DAT_143204980;
extern char DAT_1420b3f78[];
struct BSStringPool__Entry;
void dtor_141790dc0(void);
char** BSFixedString_ctor_b0f90(char** out, const char* str);
void BSTHashMap_Find_74540(void*, void*);
}
struct MemoryManager;
extern "C" char DAT_1419574d8[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1417e16e8[];
extern "C" void BSFixedString_MoveAssign(void*, void*);  // 140eb1250
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
namespace {
struct Fs {
    void* p;
    ~Fs() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct Functor {
    void* vt;
    void* arr;
};
}
extern "C" char vtbl_141957428[];
extern "C" void CombatBehaviorTreeNode_ctor(void*);  // 1408752f0
extern "C" int crt_sprintf_s_18990(char* dst, size_t cap, const char* fmt, ...);  // 140118990
namespace {
struct Fs_1408741b0 {
    void* p;
    ~Fs_1408741b0() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
struct Handle {
    unsigned n;
    char* p;
};
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" __declspec(thread) char* boot_tls6a0;
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            if (((unsigned)(_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" __declspec(thread) char* ptr_tls6a0;
namespace {

struct RefGuard {
    char* p;
    // Drops the refcount taken on the resolved ref; frees via vtable slot 1 when it hits zero.
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    char* ptr;
};

}
extern "C" bool RollRandomChance(float threshold /* src: GUESS (medium) */);  // 1404270d0
extern "C" char DAT_1418ed530[];
extern "C" char DAT_1418ed420[];
namespace {
struct EhGuard {
    ~EhGuard() {}
};
}
extern "C" char DAT_141959ce8[];
extern "C" void* vtbl_141961f48[];
namespace {

struct Expr {
    bool (*fn)(float);
    uint64_t mbr;
};

struct CondNode {
    void* vftable;
    char pad08[0x20];
    Expr expr;
    uint8_t flag38;
    char pad39[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CondNode(const Expr& e) {
        ((char* (*)(char* a))CombatBehaviorTreeNode_ctor)((char*)this);
        vftable = vtbl_141961f48;
        expr = e;
        flag38 = 1;
    }
};

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

}
struct CombatBehaviorTreeNode;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_141957480[];
namespace {
struct Tmp {
    char* nameSlot;  // src: GUESS (medium)
    unsigned ownsName;  // src: GUESS (medium)
    ~Tmp() {
        // Release the string reference only if it was actually acquired.
        if (ownsName & 1)
            ((void (*)(void* str))BSFixedString_Release)(&nameSlot);
    }
};
}
namespace {
// Struct_1408742a0_boot_tls6a0_1408742a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408742a0_boot_tls6a0_1408742a0 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
}
namespace {
// Struct_1408742a0_boot_tls6a0_140874360: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408742a0_boot_tls6a0_140874360 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
}
namespace {
struct RefGuard_140874360 {
    char* p;
    // Drops the refcount taken on the resolved ref; frees via vtable slot 1 when it hits zero.
    __forceinline ~RefGuard_140874360() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct HandlePair_140874360 {
    unsigned handle;
    char* ptr;
};
}

// sub_140873f20  name: CombatBehaviorTree::CombatBehaviorTree  // src: GUESS (confidence: high) (sets vtable, copies name via BSFixedString ctor, nulls root, registers self in a static registry)
// sub_140873f20 -- CombatBehaviorTree ctor: vtable, name (BSFixedString from the argument), clear
// root, then register `this` with the global registry (function-local static, thread-safe init).
CombatBehaviorTree* CombatBehaviorTree::Construct(Opaque_140873f20_name* name /* src: GUESS (medium) */) {
    SKD_FN(140873f20);
    (*(void**)(this)) = vtbl_1419574d8;
    try {
        BSFixedString_ctor_b0f90((char**)&this->name, (const char*)name);
    } catch (...) { throw; }
    this->root = nullptr;
    if (CombatBehaviorTree_ctor_guard > _Init_thread_epoch) {
        _Init_thread_header(&CombatBehaviorTree_ctor_guard);
        if (CombatBehaviorTree_ctor_guard == -1) {
            try {
                *(unsigned long long*)((Struct_140873f20_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->unk0C = 0;
                ((Struct_140873f20_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->unk14 = 0;
                ((Struct_140873f20_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->emptyEntry = CombatBehaviorTree_ctor_static_data;
                ((Struct_140873f20_DAT_143204950*)g_CombatBehaviorTreeManager_func_data)->entries = 0;
                atexit(dtor_141790dc0);
            } catch (...) {
                _Init_thread_abort(&CombatBehaviorTree_ctor_guard);
                throw;
            }
            _Init_thread_footer(&CombatBehaviorTree_ctor_guard);
        }
    }
    try {
        BSTHashMap_Find_74540(g_CombatBehaviorTreeManager_func_data, this);
    } catch (...) { throw; }
    return this;
}

// sub_140873ff0  name: CombatBehaviorTree::~CombatBehaviorTree  // src: FO4_PDB (CombatBehaviorTree::~CombatBehaviorTree, exact hash of the masked bytes, unique on both sides)
// sub_140873ff0: CombatBehaviorTree scalar dtor: set vtable, release member at +0x10 (vslot0, 1), tail-call base dtor on this+8.
void CombatBehaviorTree::Destruct() {
    SKD_FN(140873ff0);
    (*(void**)this) = CombatBehaviorTree_vftable;
    CombatBehaviorTreeNode* root = this->root;
    if (root)
        ((void (*)(void*, int))(*(const CombatBehaviorTreeNode_vtbl**)(root))->__vecDelDtor)(root, 1);
    // tail call: BSFixedString::Release on the name member
    BSFixedString_Release(&this->name);
}

// sub_140874040  name: CombatBehaviorTree::AddNode  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140874040 -- ctor-like: set entry name (BSFixedString temp from `name`), init the pointer
// array `self` (+ its allocator at +0x10) and append `entry` to it.
CombatBehaviorTree* CombatBehaviorTree::AddNode(void* name /* src: GUESS (medium) */, char* entry__p /* src: GUESS (medium) */) {
    CombatBehaviorTreeNode* entry = (CombatBehaviorTreeNode*)entry__p;
    SKD_FN(140874040);
    {
        Fs tmpName;  // src: GUESS (low)
        BSFixedString_MoveAssign(&entry->name, BSFixedString_ctor_b0f90((char**)&tmpName, (const char*)name));
    }
    BSTArrayHeapAllocator_ctor(this);
    BSTArrayBase_ctor(&this->root);
    Functor functor;  // src: GUESS (low)
    functor.vt = vtbl_1417e16e8;
    functor.arr = this;
    // count lives at +8 (raw read; the header names +8 `name`, so kept as an untyped access); the allocator at +0x10 is passed to the append helper
    unsigned slot = BSTArrayBase_AddUninitialized(&this->root, &functor, *(unsigned*)&this->name.data, 8);  // src: GUESS (medium)
    if (slot != 0xffffffff) ((void**)*(void**)this)[slot] = entry;
    return this;
}

// sub_1408741b0  name: CombatBehaviorTree::CreateTree  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1408741b0 -- create the behavior tree's root node (0x28 bytes, MM-allocated), name it
// "Root - <tree name>" and hand the node the context argument.
void CombatBehaviorTree::CreateTree(CombatBehaviorTreeNode* context /* src: GUESS (medium) */) {
    SKD_FN(1408741b0);
    CombatBehaviorTreeNode* m = (CombatBehaviorTreeNode*)MMAlloc(0x28);
    CombatBehaviorTreeNode* o = m;  // src: GUESS (low) node storage typed as the root node
    if (m) {
        CombatBehaviorTreeNode_ctor(m);
        (*(void**)o) = vtbl_141957428;
    } else {
        o = 0;
    }
    this->root = o;
    char buf[0x104];  // formatted node name
    crt_sprintf_s_18990(buf, 0x104, "Root - %s", this->name.data);
    CombatBehaviorTreeNode* root = this->root;
    {
        Fs_1408741b0 t;
        BSFixedString_MoveAssign(&root->name, BSFixedString_ctor_b0f90((char**)&t, buf));
    }
    this->root->AddChild(context);
}

// sub_140880fb0  name: CombatBehaviorTree::AddRandomNode<CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >  // src: FO4_PDB (CombatBehaviorTree::AddRandomNode<CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >, vtref sim 0.71)
// RandomNode factory: allocate 0x48-byte CombatBehaviorTree conditional node, format name, attach and return self.
CombatBehaviorTree* CombatBehaviorTree::AddRandomNode(const char* name /* src: GUESS (medium) */, const Opaque_140880fb0_src* src /* src: GUESS (low) */, CombatBehaviorTreeNode* entry /* src: GUESS (medium) */) {
    SKD_FN(140880fb0);
    EhGuard g;  // src: GUESS (low) unwind guard object
    CombatBehaviorTree* result = this;  // src: GUESS (low)
    char condData[24];  // src: GUESS (medium) fn ptr + 16 bytes copied from src
    Struct_140880fb0_node* node;  // src: GUESS (high) allocated 0x48-byte node
    char nameBuf[272];  // src: GUESS (high) formatted name buffer
    *(void**)condData = (void*)RollRandomChance;
    _mm_storeu_si128((__m128i*)&((Struct_140880fb0_condData*)condData)->sourcePair[0], _mm_loadu_si128((const __m128i*)src));
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* alloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (high)
    node = (Struct_140880fb0_node*)alloc;
    result = (CombatBehaviorTree*)alloc;
    if (alloc) {
        ((char* (*)(char* obj /* src: GUESS (medium) */))CombatBehaviorTreeNode_ctor)(alloc);
        node->vtbl = CombatBehaviorTreeConditionalNode_Ptr_CombatBehaviorTree_CombatBehaviorAttacker_vftable;
        _mm_storeu_si128((__m128i*)&node->condition, _mm_loadu_si128((const __m128i*)condData));
        node->conditionTail = ((Struct_140880fb0_condData*)condData)->sourceTail;
        ((Struct_140880fb0_node_b*)node)->isEnabled = 1;
    } else {
        node = 0;
    }
    crt_sprintf_s_18990(nameBuf, 0x104, str_RandomNodeS, name);
    char* nameStr = (char*)BSFixedString_ctor_b0f90((char**)&result, nameBuf);  // src: GUESS (medium)
    ((char* (*)(char* lhs /* src: GUESS (low) */, char* rhs /* src: GUESS (low) */))BSFixedString_MoveAssign)((char*)((Struct_140880fb0_node_2*)node)->name, nameStr);
    BSFixedString_Release((clib::BSFixedString*)&result);
    ((CombatBehaviorTreeNode*)node)->AddChild(entry);
    this->AddNode((void*)name, (char*)entry);
    return this;
}

// sub_1408810e0  name: CombatBehaviorTree::AddRandomNode<CombatBehaviorExpression<CombatBehaviorFunc2<float (__cdecl*)(Actor * __ptr64,Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget> > >  // src: FO4_PDB (CombatBehaviorTree::AddRandomNode<CombatBehaviorExpression<CombatBehaviorFunc2<float (__cdecl*)(Actor * __ptr64,Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget> > >, vtref sim 0.71)
// RandomNode behaviour-tree factory: builds a conditional node, formats its name, and returns the tree.
CombatBehaviorTree* CombatBehaviorTree::AddRandomNode(const char* nodeId /* src: GUESS (low) node id */, const Opaque_1408810e0_callbackData* callbackData /* src: GUESS (low) callback data */, CombatBehaviorTreeNode* entry /* src: GUESS (low) entry */) {
    SKD_FN(1408810e0);
    unsigned char callbackBlock[24];  // src: GUESS (low) 16-byte copy of callbackData plus function ptr
    char nodeName[0x120];  // src: GUESS (medium) formatted node name buffer
    __int64 fixedName;  // src: GUESS (low) BSFixedString output slot
    Struct_1408810e0_node* node;  // src: GUESS (medium) newly allocated CombatBehaviorTreeNode
    char* nameStr;  // src: GUESS (low) fixed string result

    fixedName = (__int64)this;
    *(void**)callbackBlock = (void*)RollRandomChance;
    _mm_storeu_si128((__m128i*)&((Struct_140880fb0_condData*)callbackBlock)->sourcePair[0], _mm_loadu_si128((const __m128i*)callbackData));
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    node = (Struct_1408810e0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);
    fixedName = (__int64)node;
    if (node) {
        ((char* (*)(char* a))CombatBehaviorTreeNode_ctor)((char*)node);
        node->vtbl = CombatBehaviorTreeConditionalNode_CombatBehaviorAttacker_CombatBehaviorTree_CombatBehaviorTarget_vftable;
        _mm_storeu_si128((__m128i*)&node->condition, _mm_loadu_si128((const __m128i*)callbackBlock));
        node->conditionTail = ((Struct_140880fb0_condData*)callbackBlock)->sourceTail;
        node->isInterruptible = 1;
    } else {
        node = 0;
    }
    crt_sprintf_s_18990(nodeName, 0x104, str_RandomNodeS, nodeId);
    nameStr = (char*)BSFixedString_ctor_b0f90((char**)&fixedName, nodeName);
    ((char* (*)(char* a, char* b))BSFixedString_MoveAssign)((char*)((Struct_140880fb0_node_2*)node)->name, nameStr);
    BSFixedString_Release((clib::BSFixedString*)&fixedName);
    ((CombatBehaviorTreeNode*)node)->AddChild(entry);
    this->AddNode((void*)nodeId, (char*)entry);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408b65c0  name: CombatBehaviorTree::AddRandomNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,float (__cdecl CombatBehaviorContextMagic::*)(void)const __ptr64> > >  // src: FO4_PDB (CombatBehaviorTree::AddRandomNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,float (__cdecl CombatBehaviorContextMagic::*)(void)const __ptr64> > >, vtref sim 0.76)
// RandomNode factory: allocs a 0x40 combat-behaviour node, builds "RandomNode - <name>" tag, links and returns self.
CombatBehaviorTree* CombatBehaviorTree::AddRandomNode(const char* name /* src: GUESS (high) */, uint64_t* thresholdPtr /* src: GUESS (low) */, CombatBehaviorTreeNode* entry /* src: GUESS (medium) */) {
    SKD_FN(1408b65c0);
    Expr expr;  // src: GUESS (medium)
    expr.fn = RollRandomChance;
    expr.mbr = *thresholdPtr;

    CondNode* node = new CondNode(expr);  // src: GUESS (medium)

    char buffer[272];  // src: GUESS (medium)
    crt_sprintf_s_18990(buffer, 0x104, "RandomNode - %s", name);

    {
        // scoped so the fixed-string temp is released before linking
        FixedStrTemp tmp(buffer);  // src: GUESS (low)
        ((char* (*)(char* a, char* b))BSFixedString_MoveAssign)((char*)((Struct_140880fb0_node_2*)node)->name, (char*)&tmp.data);
    }

    ((CombatBehaviorTreeNode*)node)->AddChild(entry);
    this->AddNode((void*)name, (char*)entry);
    return this;
}

// sub_1408740f0  name: CombatBehaviorTree::CreateLink  // src: FO4_PDB (CombatBehaviorTree::CreateLink, Diaphora partial match (Local affinity, ratio 0.608) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1408740f0: allocate 0x30-byte CombatBehaviorTreeLinkNode, set vtable, link to name string.
// static
CombatBehaviorTreeLinkNode* CombatBehaviorTree::CreateLink(const char* apLinkName /* name src: FO4_PDB */) {
    SKD_FN(1408740f0);
    Tmp guard;  // src: GUESS (medium)
    guard.ownsName = 0;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** node = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (node) {
        char** nameStr = (char**)((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&guard.nameSlot, apLinkName);  // src: GUESS (medium)
        guard.ownsName = 1;
        ((CombatBehaviorTreeNode * (*)(CombatBehaviorTreeNode * a)) CombatBehaviorTreeNode_ctor)((CombatBehaviorTreeNode*)node);  // src: GUESS (low)
        *node = CombatBehaviorTreeLinkNode_vftable;
        BSFixedString_ctor_b1040(node + 5, nameStr);  // src: GUESS (low)
        return (CombatBehaviorTreeLinkNode*)node;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_1408742a0  name: CombatBehaviorTree::GetAttacker  // src: COMMONLIB (CommonLibSSE-po3)
// static
char* CombatBehaviorTree::GetAttacker() {
    SKD_FN(1408742a0);
    RelGuard guard;  // src: GUESS (medium) (releases the temporary strong ref on exit)
    Struct_1408742a0* ctx = (Struct_1408742a0*)((Struct_1408742a0_unk158*)(((Struct_1408742a0_boot_tls6a0_1408742a0*)boot_tls6a0)->controller))->combatController;  // src: GUESS (low) (per-thread context sub-object)
    Handle handle;  // src: GUESS (medium) (handle entry looked up from ctx)
    if (ctx->isAttackerCached) {
        handle.n = 0;
        handle.p = (char*)ctx->cachedAttacker;
    } else {
        handle.n = ctx->attackerHandle;
        handle.p = 0;
    }
    char* resolved = 0;  // src: GUESS (medium) (strong ref returned by the handle lookup)
    guard.p = 0;
    char* object = handle.p;  // src: GUESS (medium) (object pointer returned to the caller)
    if (handle.n) {
        // sub_1402676c0 is BSPointerHandle::get: resolves the handle into a refcounted pointer
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handle, &resolved);
        guard.p = resolved;
        object = resolved;
    }
    return object;  // src: GUESS (low)
}

// sub_140874360  name: CombatBehaviorTree::GetTarget  // src: COMMONLIB (CommonLibSSE-po3)
// static
char* CombatBehaviorTree::GetTarget() {
    SKD_FN(140874360);
    CombatThreadContext* ctx = (CombatThreadContext*)((Struct_140874360_unk158*)(((Struct_1408742a0_boot_tls6a0_140874360*)ptr_tls6a0)->unk158))->combatController;  // src: GUESS (medium)
    HandlePair_140874360 hp;  // src: GUESS (medium)
    if (ctx->useActorPointers != 0) {
        hp.ptr = (char*)ctx->target;
        hp.handle = 0;
    } else {
        hp.handle = ctx->targetHandle;
        hp.ptr = nullptr;
    }

    char* out = nullptr;  // src: GUESS (medium)
    RefGuard_140874360 guard{nullptr};  // src: GUESS (medium)
    char* res;  // src: GUESS (medium)
    if (hp.handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &out);
        guard.p = out;
        res = out;
    } else {
        res = hp.ptr;
    }
    return res;
}
