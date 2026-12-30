// BSPortalGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPortalGraph.h
#include "array_element.h"
#include "slot_call.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/BSPortalSharedNode.h"
#include "types/BSSimpleDListNode.h"
#include "types/NiRefObject.h"
#include "types/BSPortalGraph.h"
#include <intrin.h>
#include <new>
#include <windows.h>
#include "types/BSOcclusionShape.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "ni_ref_inc_dec.h"
#include "skd_ints.h"
#include "types/BSMultiBoundRoom.h"
#include "types/Struct_14069e080.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fd9c70_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd9c70_node {
    unsigned char _pad_0[0x10];
    void* item;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd9c70_node) == 0x18, "Struct_140fd9c70_node layout");
}

namespace {
// Struct_140fda930_activeItem2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fda930_activeItem2 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;                 // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fda930_activeItem2) == 0xF8, "Struct_140fda930_activeItem2 layout");
}

namespace {
// Struct_140fd9eb0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd9eb0_cursor {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140fd9eb0_cursor) == 0x18, "Struct_140fd9eb0_cursor layout");
}
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSTArrayBase_SetAllocSize(void* tbl, void* functor, unsigned n, unsigned want, unsigned sz);  // 140ce0c10
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141a6ba78[];
extern "C" char vtbl_1417e16e8[];
extern "C" volatile long DAT_14331c620;
namespace {
struct A {
  char c[0x10];
  A() { BSTArrayHeapAllocator_ctor(c); }
  ~A() { BSTArrayHeapAllocator_dtor(c); }
};
struct B {
  char c[0x8];
  B() { BSTArrayBase_ctor(c); }
};
#define DEFPAIR(N, D)   extern "C" void D(void*);   struct N : A {     B b;     N() {}     ~N() { D(this); }   };
DEFPAIR(P0, BSTArray_NiPointer_BSMultiBoundRoom_BSTArrayHeapAllocator_dtor)
DEFPAIR(P1, BSTSmartPointerArray_dtor_22980)
DEFPAIR(P2, BSTSmartPointerArray_dtor_22980)
DEFPAIR(P3, BSTSmartPointerArray_dtor_22980)
DEFPAIR(P4, BSPortalGraph_ClearEntries)
struct Functor {
  void* vt;
  void* arr;
};
}
extern "C" char DAT_141a6ba78[];
extern "C" char DAT_1417fffb8[];
extern "C" void BSTSmartPointerArray_dtor_22980(char* self);  // 140222980
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSPortalGraph_ClearEntries(char* self);  // 140fdb020
extern "C" void BSTArray_NiPointer_BSMultiBoundRoom_BSTArrayHeapAllocator_dtor(char* self);  // 140fdaf80
namespace {
struct Tail {
    char* p;
    // Runs on every exit path: restores the base vtable and drops the global refcount.
    ~Tail() {
        *(void**)p = NiRefObject_vftable;
        _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    }
};

__forceinline void Rel(volatile signed __int32* v) {
    if (v && _InterlockedExchangeAdd((volatile long*)((char*)v + 8), -1) == 1)
        ((NiRefObject*)v)->DeleteThis();
}
}
namespace {
struct ListNode {
    ListNode* next;
    ListNode* prev;
    unsigned long long key;
};
}
// sub_140fda220 -- append `item` to the doubly-linked list in this (head +0x28, tail +0x30, count +0x38).
namespace {
struct LNode {
  LNode* next; LNode* prev; void* item;
  static void* operator new(size_t n) { return MMAlloc(n); }
  static void operator delete(void* p) { MMFree(p); }
  LNode() { prev = 0; }
};
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;  // src: GUESS (medium)
    void* alloc;  // src: GUESS (medium)
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArray_RemoveRangeReleaseRefs(void*, unsigned, unsigned);  // 140fdb540
namespace { struct Tmp { void* p; __forceinline ~Tmp() { if (p) ni_dec(p); } }; }
extern "C" void BSRecursiveLock_Lock(void* lock, int a);  // 1401b4d80
extern "C" char vtbl_1417e1408[];
extern "C" int DAT_14332de40;
extern "C" int DAT_14332de44;
namespace {
template <class R, class... A>
__forceinline R vcall(void* o, int off, A... a) {
    return ((R(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
__forceinline void rel(volatile long* p) {
    if (_InterlockedExchangeAdd(p + 2, -1) == 1)
        CallSlot<void>(&NiRefObject_vtbl::DeleteThis, (void*)p);
}
struct GlobalLockGuard {
    ~GlobalLockGuard() {
        _mm_lfence();
        if ((unsigned long)BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit == GetCurrentThreadId()) {
            if (g_BSPortalGraph_int == 1) {
                BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&g_BSPortalGraph_int, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&g_BSPortalGraph_int);
            }
        }
    }
};
struct Functor_140fda930 {
    void* vt;
    void* arr;
    Functor_140fda930(void* v, void* a) : vt(v), arr(a) {}
    ~Functor_140fda930() { vt = vtbl_1417e1408; }
};
}
// sub_140fdacc0 -- remove `node` from the BSTArray<ref-counted> at this+0xa8 (count +0xb8): release it and compact via 140ce0980.
namespace {
struct Rel_140fdacc0 {
  char* p;  // src: GUESS (low) (ref-counted object being released)
  __forceinline ~Rel_140fdacc0() {
    char* o = p;  // src: GUESS (low) (copy of p for release)
    if (o) {
      if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
    }
  }
};
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, int);  // 140ce0980
namespace {
// Struct_140fda600_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fda600_ref {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;                 // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_140fda600_ref) == 0xF8, "Struct_140fda600_ref layout");
}
namespace {
// Struct_140fda600_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSPortalGraph by the code it comes from or goes to, field names from there)
struct Struct_140fda600_self {
    unsigned char _pad_0[0x58];
    void* alwaysRenderChildren;                        // 58
    unsigned char _pad_60[0x8];
    unsigned int childCount;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140fda600_self) == 0x70, "Struct_140fda600_self layout");
}
namespace {
// Struct_140fda600_arrayHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fda600_arrayHolder {
    void* children;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fda600_arrayHolder) == 0x18, "Struct_140fda600_arrayHolder layout");
}
// 140ce0ed0
namespace {
struct ArrGuard {
    char* a;
    ~ArrGuard() {}
};
}
struct NiNode;
namespace {
// Struct_140fda6f0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSPortalGraph by the code it comes from or goes to, field names from there)
struct Struct_140fda6f0_self {
    unsigned char _pad_0[0x58];
    void* alwaysRenderChildren;                        // 58
    unsigned char _pad_60[0x8];
    unsigned int childCount;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140fda6f0_self) == 0x70, "Struct_140fda6f0_self layout");
}
struct Obj;
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
struct IAllocatorFunctor_140fdac50;
extern "C" char DAT_1417e16e8[];
namespace {
struct FnObj {
    void* vt;
    void* self;
};
}

// sub_140fd9ac0  name: BSPortalGraph::BSPortalGraph  // src: FO4_PDB (BSPortalGraph::BSPortalGraph, vtref sim 0.60)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fd9ac0 -- BSPortalGraph constructor: NiRefObject base (vtable, refcount 0, global object counter ++),
// then BSPortalGraph vtable, scalar fields, five (array,table) pairs at +0x40/+0x58/+0x78/+0x90/+0xA8, a
// (cleared-then-released) smart pointer at +0x70, and two array pre-size calls (0x64 and 0x1F4 elements of 8 bytes).
BSPortalGraph* BSPortalGraph::Construct() {
    SKD_FN(140fd9ac0);
  *(void**)this = vtbl_1417fffb8;
  this->_refCount = 0;
  _InterlockedIncrement(&NiRefObject_ms_uiObjects);
  *(void**)this = vtbl_141a6ba78;
  this->occlusionShapes.numItems = 0;
  this->occlusionShapes.head = nullptr;
  this->occlusionShapes.tail = nullptr;
  this->portals.numItems = 0;
  this->portals.head = nullptr;
  this->portals.tail = nullptr;
  new ((char*)&this->rooms) P0();
  new ((char*)&this->alwaysRenderChildren) P1();
  this->portalSharedNode = nullptr;
  new ((char*)&this->attachAlwaysRenderQueue) P2();
  new ((char*)&this->detachAlwaysRenderQueue) P3();
  new ((char*)&this->unboundNodes) P4();
  BSPortalSharedNode* sp = this->portalSharedNode;  // src: GUESS (low) (refcounted object held at +0x70)
  if (sp) {
    // clear the slot before releasing the old reference
    this->portalSharedNode = nullptr;
    if (_InterlockedExchangeAdd((volatile long*)&sp->_refCount, -1) == 1) sp->DeleteThis();
  }
  this->cellID = 0;
  Functor attachFunctor = {vtbl_1417e16e8, (char*)&this->attachAlwaysRenderQueue};  // src: GUESS (low) (functor for the +0x78 pair's array)
  BSTArrayBase_SetAllocSize(&this->attachAlwaysRenderQueue.size, &attachFunctor, this->attachAlwaysRenderQueue.capacity, 0x64, 8);
  Functor detachFunctor = {vtbl_1417e16e8, (char*)&this->detachAlwaysRenderQueue};  // src: GUESS (low) (functor for the +0x90 pair's array)
  BSTArrayBase_SetAllocSize(&this->detachAlwaysRenderQueue.size, &detachFunctor, this->detachAlwaysRenderQueue.capacity, 0x1F4, 8);
  return this;
}

// sub_140fd9c70  name: BSPortalGraph::~BSPortalGraph  // src: EXE (RTTI BSPortalGraph; destructor stores vtbl_141a6ba78)
// BSPortalGraph::~BSPortalGraph body (sub_140fd9c70): clear lists/arrays, reset vtable, decref.
void** BSPortalGraph::Destruct() {
    SKD_FN(140fd9c70);
    Tail restore = { ((char*)this) };  // src: GUESS (medium) guard object for the epilogue
    *(void**)this = BSPortalGraph_vftable;

    // list at +0x28: free each node
    {
        void** v = (void**)this->portals.head;
        while (v) {
            Struct_140fd9c70_node* node = (Struct_140fd9c70_node*)v;  // src: GUESS (medium)
            v = (void**)*v;
            node->item = 0;
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)node, 0x18);
        }
    }
    this->portals.numItems = 0;
    this->portals.head = 0;
    this->portals.tail = 0;

    // refcounted array at +0x40 (count at +0x50)
    {
        volatile signed __int32** arr = (volatile signed __int32**)this->rooms.data;
        if (arr) {
            unsigned n = this->rooms.size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    volatile signed __int32* e = *arr;
                    if (e)
                        Rel(e);
                    ++arr;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->rooms);
            this->rooms.size = 0;
        }
    }

    // list at +0x10: free each node
    {
        void** v = (void**)this->occlusionShapes.head;
        while (v) {
            Struct_140fd9c70_node* node = (Struct_140fd9c70_node*)v;  // src: GUESS (medium)
            v = (void**)*v;
            node->item = 0;
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)node, 0x18);
        }
    }
    this->occlusionShapes.numItems = 0;
    this->occlusionShapes.head = 0;
    this->occlusionShapes.tail = 0;

    // refcounted array at +0x58 (count at +0x68)
    {
        volatile signed __int32** arr = (volatile signed __int32**)this->alwaysRenderChildren.data;
        if (arr) {
            unsigned n = this->alwaysRenderChildren.size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    volatile signed __int32* e = *arr;
                    if (e)
                        Rel(e);
                    ++arr;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->alwaysRenderChildren);
            this->alwaysRenderChildren.size = 0;
        }
    }

    // refcounted object at +0x70 is released early, then re-read after the sub-destructors
    {
        volatile signed __int32* e = (volatile signed __int32*)this->portalSharedNode;
        if (e) {
            this->portalSharedNode = nullptr;
            Rel(e);
        }
    }
    this->cellID = 0;
    BSPortalGraph_ClearEntries(&this->unboundNodes);
    BSTSmartPointerArray_dtor_22980(&this->detachAlwaysRenderQueue);
    BSTSmartPointerArray_dtor_22980(&this->attachAlwaysRenderQueue);
    {
        volatile signed __int32* e = (volatile signed __int32*)this->portalSharedNode;
        Rel(e);
    }
    BSTSmartPointerArray_dtor_22980(&this->alwaysRenderChildren);
    BSTArray_NiPointer_BSMultiBoundRoom_BSTArrayHeapAllocator_dtor(&this->rooms);

    // second pass over the +0x28 list (already cleared above)
    {
        void** v = (void**)this->portals.head;
        while (v) {
            Struct_140fd9c70_node* node = (Struct_140fd9c70_node*)v;  // src: GUESS (medium)
            v = (void**)*v;
            node->item = 0;
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)node, 0x18);
        }
    }
    this->portals.numItems = 0;
    this->portals.head = 0;
    this->portals.tail = 0;

    // second pass over the +0x10 list (already cleared above)
    {
        void** v = (void**)this->occlusionShapes.head;
        while (v) {
            Struct_140fd9c70_node* node = (Struct_140fd9c70_node*)v;  // src: GUESS (medium)
            v = (void**)*v;
            node->item = 0;
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)node, 0x18);
        }
    }
    this->occlusionShapes.numItems = 0;
    this->occlusionShapes.head = 0;
    this->occlusionShapes.tail = 0;

    return (void**)NiRefObject_vftable;
}

namespace {
// the item of the current node, by reference; then the cursor steps to the next node
void*& NextOccluderItem_140fd9eb0(BSSimpleDListNode*& position) {
    void*& value = position->item;
    position = position->next;
    return value;
}
// walks the list from `position`; returns the node holding `shape`, or null
BSSimpleDListNode* FindOccluderNode_140fd9eb0(BSSimpleDListNode* position, BSOcclusionShape* shape) {
    while (position) {
        BSSimpleDListNode* item = position;
        if ((void*)shape == NextOccluderItem_140fd9eb0(position)) return item;
    }
    return nullptr;
}
}  // namespace

namespace {
// the list node as `new` makes it: the block, then the back link cleared
struct OccluderItem_140fd9eb0 {
    OccluderItem_140fd9eb0* next;  // 00
    OccluderItem_140fd9eb0* prev;  // 08
    void* item;                    // 10
    OccluderItem_140fd9eb0() : prev(nullptr) {}
    static void* operator new(size_t) throw() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    }
};
}

// sub_140fd9eb0  name: BSPortalGraph::AddOccluder  // src: LE_MAP (?AddOccluder@BSPortalGraph@@QAEXPAVBSOcclusionShape@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fd9eb0 -- doubly-linked list (head +0x10, tail +0x18, count +0x20): append node{next,prev,data} if data not already present
// body: MUDCRAB (gamebryo/nimain/BSPortalGraph_fd9eb0.cpp)
void BSPortalGraph::AddOccluder(BSOcclusionShape* data /* src: GUESS (medium) item to append if not already listed */) {
    SKD_FN(140fd9eb0);
    SKD_FN(140fd9eb0);
    if (data && !FindOccluderNode_140fd9eb0((BSSimpleDListNode*)this->occlusionShapes.head, data)) {
        OccluderItem_140fd9eb0* item = new OccluderItem_140fd9eb0;  // src: GUESS (medium) new list node, 0x18 bytes
        item->item = data;
        item->next = nullptr;
        item->prev = (OccluderItem_140fd9eb0*)this->occlusionShapes.tail;
        if (this->occlusionShapes.tail) {
            ((OccluderItem_140fd9eb0*)this->occlusionShapes.tail)->next = item;
        } else {
            this->occlusionShapes.head = (BSSimpleDListNode*)item;
        }
        *(int*)&this->occlusionShapes.numItems += 1;
        this->occlusionShapes.tail = item;
    }
}

// sub_140fd9fa0  name: BSPortalGraph::RemoveOcclusionShape  // src: COMMUNITY (CrashLogger; the code agrees: removes matching node from occlusionShapes list)
// Removes the list node whose key == a2 from list a1 and frees it (sized 0x18); decrements count.
void BSPortalGraph::RemoveOcclusionShape(unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(140fd9fa0);
    if (!key)
        return;
    ListNode* head = (ListNode*)this->occlusionShapes.head;  // src: GUESS (medium)
    if (!head)
        return;
    ListNode* node = head;  // src: GUESS (medium)
    ListNode* target;  // src: GUESS (medium)
    do {
        ListNode* cur = node;  // src: GUESS (medium)
        target = cur;
        node = cur->next;
        if (key == cur->key)
            goto found;
    } while (node);
    return;
found:
    if (target == head) {
        ListNode* newHead = head->next;  // src: GUESS (medium)
        this->occlusionShapes.head = newHead;
        if (newHead)
            newHead->prev = 0;
        else
            this->occlusionShapes.tail = nullptr;
        target = head;
        head->key = 0;
    } else {
        ListNode* tail = (ListNode*)this->occlusionShapes.tail;  // src: GUESS (medium)
        if (target == tail) {
            ListNode* newTail = tail->prev;  // src: GUESS (medium)
            this->occlusionShapes.tail = newTail;
            if (newTail)
                newTail->next = 0;
            else
                this->occlusionShapes.head = nullptr;
            target = tail;
            tail->key = 0;
        } else {
            ListNode* prevNode = target->prev;  // src: GUESS (medium)
            if (prevNode)
                prevNode->next = node;
            if (node)
                node->prev = prevNode;
            target->key = 0;
        }
    }
    ((void (*)(void*, unsigned int))operator_delete_sized)(target, 0x18);
    --*(int*)&this->occlusionShapes.numItems;  // list count
}

// sub_140fda220  name: ListAppendItem  // src: GUESS (confidence: medium) (appends a node at tail of doubly-linked list, updates head, tail and count fields)
void BSPortalGraph::ListAppendItem(void* item /* src: GUESS (high) */) {
    SKD_FN(140fda220);
  if (item != 0) {
    LNode* node = new LNode();  // src: GUESS (high)
    node->item = item;
    node->next = 0;
    node->prev = (LNode*)this->portals.tail;
    if (this->portals.tail != nullptr) {
      ((LNode*)this->portals.tail)->next = node;
      (*(int*)&this->portals.numItems)++;
      this->portals.tail = node;
      return;
    }
    // empty list: the new node becomes both head and tail
    (*(int*)&this->portals.numItems)++;
    this->portals.head = node;
    this->portals.tail = node;
  }
}

// sub_140fda750  name: BSPortalGraph::AddAlwaysRenderChild  // src: GUESS (confidence: medium) (scans alwaysRenderChildren for duplicate, grows array via ReserveSlot, takes a ref on add)
// sub_140fda750: add the ref-counted object a2 (refcount at +8, virtual dtor slot 1) to the pointer array at this+0x58
// (data +0x58, capacity +0x60, size +0x68) unless already present; alloc tag 0x1a during the operation.
unsigned long long BSPortalGraph::AddAlwaysRenderChild(NiNode* obj /* src: GUESS (medium) */) {
    SKD_FN(140fda750);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (high) previous alloc tag, restored on exit
    core1_tlsAllocTag = 0x1a;
    u64 ret = 0;  // src: GUESS (medium) return value, holds slot index on the add path
    if (obj) {
        char found = 0;  // src: GUESS (high) set when obj is already in the array
        unsigned i = 0;  // src: GUESS (high) loop index over alwaysRenderChildren
        if (this->alwaysRenderChildren.size) {
            do {
                NiRefObject* elem = (NiRefObject*)((char**)this->alwaysRenderChildren.data)[i];  // src: GUESS (high) array element
                if (elem) {
                    _InterlockedIncrement((volatile long*)&elem->_refCount);  // hold a reference while comparing
                    if ((char*)elem == (char*)obj)
                        found = 1;
                    if (_InterlockedExchangeAdd((volatile long*)&elem->_refCount, -1) == 1)
                        elem->DeleteThis();  // last ref dropped: virtual dtor slot 1
                }
                i = i + 1;
            } while (i < this->alwaysRenderChildren.size);
            if (found) {
                core1_tlsAllocTag = saved;
                return saved;
            }
        }
        NiNode* arr = (NiNode*)&this->alwaysRenderChildren;  // src: GUESS (high) address of the pointer array member
        IAllocatorFunctor f;  // src: GUESS (medium) allocator functor passed to the grow routine
        f.vtbl = vtbl_1417e16e8;
        f.alloc = arr;
        unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&arr->name, &f, arr->_refCount, 8);  // src: GUESS (medium) index of the new slot
        ret = slot;
        if (slot != 0xFFFFFFFFu) {
            (*(char***)arr)[slot] = (char*)obj;
            _InterlockedIncrement((volatile long*)&obj->_refCount);  // array takes a reference
            core1_tlsAllocTag = saved;
            return saved;
        }
    }
    core1_tlsAllocTag = saved;
    return ret;  // src: GUESS (low)
}

// sub_140fda870  name: BSPortalGraph::DetachQAlwaysRenderChild  // src: LE_MAP (?DetachQAlwaysRenderChild@BSPortalGraph@@QAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fda870 -- remove `obj` from NiPointer array at this+0x58 (size +0x68): RemoveAt, clear flag bit0 of obj
void BSPortalGraph::DetachQAlwaysRenderChild(NiAVObject* obj) {
    SKD_FN(140fda870);
  unsigned index = 0;  // src: GUESS (medium) loop index over alwaysRenderChildren
  if (this->alwaysRenderChildren.size != 0) {
    do {
      Tmp childRef;  // src: GUESS (low) scoped ref guard, released on scope exit
      childRef.p = this->alwaysRenderChildren.items[index];
      if (childRef.p) {
        ni_inc(childRef.p);
        if (childRef.p == (void*)obj) {
          BSTArray_RemoveRangeReleaseRefs(&this->alwaysRenderChildren, index, 1);
          obj->flags &= 0xfffffffeu;
          return;
        }
      }
      index++;
    } while (index < this->alwaysRenderChildren.size);
  }
}

// sub_140fda930  name: BSPortalGraph::ProcessQueue  // src: LE_MAP (?ProcessQueue@BSPortalGraph@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fda930 -- under the global reentrant lock (14332de40): merge the pending-add list (+0x78) into the active
// list (+0x58) skipping duplicates (TLS tag 0x1A scoped), then process the pending-remove list (+0x90): remove each
// from the active list, clearing flag bit0 at +0xF4. Both pending lists are released and emptied.
unsigned long BSPortalGraph::ProcessQueue() {
    SKD_FN(140fda930);
    BSRecursiveLock_Lock(&BSPortalGraph_DetachSafeQAlwaysRenderChild_kAlwaysQueueCrit, 0);
    GlobalLockGuard lg;  // src: GUESS (low)
    unsigned long long scanIdx = 0;  // src: GUESS (low) (running index into active list)
    volatile long** pendAddIt = 0;  // src: GUESS (medium) (iterator over pending-add list)
    if (this->attachAlwaysRenderQueue.size)
        pendAddIt = (volatile long**)this->attachAlwaysRenderQueue.data;
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS tag slot)
    unsigned long long pendAddCount;  // src: GUESS (low)
    for (;;) {
        pendAddCount = this->attachAlwaysRenderQueue.size;
        volatile long** pendAddEnd = (unsigned)pendAddCount ? (volatile long**)(&((unsigned long long*)this->attachAlwaysRenderQueue.data)[pendAddCount]) : 0;  // src: GUESS (medium)
        if (pendAddIt == pendAddEnd)
            break;
        volatile long* pendItem = *pendAddIt;  // src: GUESS (medium)
        if (pendItem) {
            unsigned old = *slot;  // src: GUESS (low) (saved TLS tag)
            *slot = 0x1A;
            char found = 0;  // src: GUESS (medium) (duplicate seen)
            bool skip = false;  // src: GUESS (medium)
            if (this->alwaysRenderChildren.size) {
                do {
                    volatile long* activeItem = *ARRAY_ELEMENT(volatile long*, this->alwaysRenderChildren.data, (unsigned)scanIdx);  // src: GUESS (medium)
                    if (activeItem) {
                        _InterlockedIncrement(activeItem + 2);
                        if (activeItem == pendItem)
                            found = 1;
                    }
                    if (activeItem && _InterlockedExchangeAdd(activeItem + 2, -1) == 1)
                        CallSlot<void>(&NiRefObject_vtbl::DeleteThis, (void*)activeItem);
                    scanIdx = (unsigned)(scanIdx + 1);
                } while ((unsigned)scanIdx < this->alwaysRenderChildren.size);
                skip = found != 0;
            }
            if (!skip) {
                void* f[2];  // src: GUESS (low) (functor pair)
                f[0] = vtbl_1417e16e8;
                f[1] = &this->alwaysRenderChildren;
                unsigned k = BSTArrayBase_AddUninitialized(&this->alwaysRenderChildren.size, f, this->alwaysRenderChildren.capacity, 8);  // src: GUESS (low) (insert index)
                f[0] = vtbl_1417e1408;
                if (k != 0xFFFFFFFFu) {
                    ((volatile long**)this->alwaysRenderChildren.data)[k] = pendItem;
                    _InterlockedIncrement(pendItem + 2);
                }
            }
            *slot = old;
            scanIdx = 0;
        }
        ++pendAddIt;
    }
    volatile long** releaseIt = (volatile long**)this->attachAlwaysRenderQueue.data;  // src: GUESS (medium) (release iterator)
    if (releaseIt) {
        if ((unsigned)pendAddCount) {
            scanIdx = this->attachAlwaysRenderQueue.size;
            do {
                volatile long* releaseItem = *releaseIt;  // src: GUESS (medium)
                if (releaseItem && _InterlockedExchangeAdd(releaseItem + 2, -1) == 1)
                    CallSlot<void>(&NiRefObject_vtbl::DeleteThis, (void*)releaseItem);
                ++releaseIt;
                --scanIdx;
            } while (scanIdx);
        }
        this->attachAlwaysRenderQueue.size = scanIdx;
    }
    volatile long** pendRemIt = (volatile long**)scanIdx;  // src: GUESS (medium) (iterator over pending-remove list)
    if (this->detachAlwaysRenderQueue.size)
        pendRemIt = (volatile long**)this->detachAlwaysRenderQueue.data;
    unsigned long long pendRemCount;  // src: GUESS (low)
    for (;;) {
        pendRemCount = this->detachAlwaysRenderQueue.size;
        volatile long** pendRemEnd = (unsigned)pendRemCount ? (volatile long**)(&((unsigned long long*)this->detachAlwaysRenderQueue.data)[pendRemCount]) : (volatile long**)scanIdx;  // src: GUESS (medium)
        if (pendRemIt == pendRemEnd)
            break;
        volatile long* remTarget = *pendRemIt;  // src: GUESS (medium) (object to remove)
        if (remTarget) {
            unsigned j = scanIdx;  // src: GUESS (low) (search index)
            if (this->alwaysRenderChildren.size) {
                for (;;) {
                    volatile long* activeItem2 = ((volatile long**)this->alwaysRenderChildren.data)[j];  // src: GUESS (medium)
                    if (activeItem2) {
                        _InterlockedIncrement(activeItem2 + 2);
                        if (activeItem2 == remTarget) {
                            BSTArray_RemoveRangeReleaseRefs(&this->alwaysRenderChildren, j, 1);
                            ((Struct_140fda930_activeItem2*)activeItem2)->flags &= ~1u;
                            if (_InterlockedExchangeAdd(activeItem2 + 2, -1) == 1)
                                CallSlot<void>(&NiRefObject_vtbl::DeleteThis, (void*)activeItem2);
                            break;
                        }
                    }
                    if (activeItem2 && _InterlockedExchangeAdd(activeItem2 + 2, -1) == 1)
                        CallSlot<void>(&NiRefObject_vtbl::DeleteThis, (void*)activeItem2);
                    if (++j >= this->alwaysRenderChildren.size)
                        break;
                }
                scanIdx = 0;
            }
        }
        ++pendRemIt;
    }
    volatile long** releaseIt2 = (volatile long**)this->detachAlwaysRenderQueue.data;  // src: GUESS (medium) (release iterator)
    if (releaseIt2) {
        if ((unsigned)pendRemCount) {
            scanIdx = this->detachAlwaysRenderQueue.size;
            do {
                volatile long* releaseItem2 = *releaseIt2;  // src: GUESS (medium)
                if (releaseItem2 && _InterlockedExchangeAdd(releaseItem2 + 2, -1) == 1)
                    CallSlot<void>(&NiRefObject_vtbl::DeleteThis, (void*)releaseItem2);
                ++releaseIt2;
                --scanIdx;
            } while (scanIdx);
        }
        this->detachAlwaysRenderQueue.size = scanIdx;
    }
    return 0;
}

// sub_140fdacc0  name: BSPortalGraph::RemoveUnboundNode  // src: LE_MAP (?RemoveUnboundNode@BSPortalGraph@@QAEXPAVNiNode@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.3 above the next one)
void BSPortalGraph::RemoveUnboundNode(NiNode* node /* src: GUESS (high) */) {
    SKD_FN(140fdacc0);
  int none = -1;  // src: GUESS (medium) (sentinel for "no match")
  int idx = none;  // src: GUESS (medium) (index of matching entry, -1 if absent)
  unsigned n = this->unboundNodes.size;  // src: GUESS (medium) (element count)
  unsigned i = 0;  // src: GUESS (medium) (scan cursor)
  if (n != 0) {
    do {
      if (idx != none) goto found;
      idx = i;
      if (this->unboundNodes.items[i] != node) idx = none;
      i++;
    } while (i < n);
    if (idx != none) {
    found:
      unsigned c = n - idx - 1;  // src: GUESS (low) (entries after the match)
      unsigned cnt = 1;  // src: GUESS (medium) (number of entries to shift, capped at c)
      if (c < cnt) cnt = c;
      {
        Rel_140fdacc0 r;  // src: GUESS (medium) (scope guard releasing the removed entry)
        r.p = ((char*)this->unboundNodes.items[(unsigned)idx]);
      }
      BSTArrayBase_MoveItems(&this->unboundNodes.size, this->unboundNodes.data, idx, this->unboundNodes.size - cnt, cnt, 8);
      *(int*)&this->unboundNodes.size += none;
    }
  }
}

// sub_140fdb1b0  name: BSPortalGraph::~BSPortalGraph  // src: COMMONLIB (vtable slot 0x0: ~BSPortalGraph() override)
// sub_140fdb1b0: calls sub_140fd9c70(p); if (flags & 1) sub_1415a743c(p, 0xc8); returns p
BSPortalGraph* BSPortalGraph::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fdb1b0);
  this->Destruct();
  if ((deleteFlags & 1) != 0)
    ((void (*)(void*, int))operator_delete_sized)(this, 0xc8);
  return this;
}

// sub_140fda080  name: BSPortalGraph::AddUniqueRefCounted  // src: GUESS (confidence: medium) (linear scan for item in array at +0x40, grows via ReserveSlot, InterlockedIncrement on insert; calle)
void BSPortalGraph::AddUniqueRefCounted(BSMultiBoundRoom* item /* src: GUESS (medium) */) {
    SKD_FN(140fda080);
  if (item == 0) return;
  clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->rooms;  // src: GUESS (medium) BSTArray at this+0x40 (header member rooms)
  int idx = -1;  // src: GUESS (medium) index of item in arr, -1 if absent
  unsigned i = 0;  // src: GUESS (high) loop counter
  unsigned n = arr->size;  // src: GUESS (medium) element count
  if (n != 0) {
    do {
      if (idx != -1) return;
      idx = i;
      if (((char**)*(char**)arr)[i] != (char*)item) idx = -1;
      i++;
    } while (i < n);
    if (idx != -1) return;  // already present, nothing to add
  }
  AllocFunctor f(arr);  // src: GUESS (low) allocator functor for the array grow call
  *(void**)&f = vtbl_1417e16e8;
  unsigned r = ((unsigned (*)(void*, void*, unsigned, int))BSTArrayBase_AddUninitialized)(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium) slot index returned by grow
  if (r != 0xffffffffu) {
    ((char**)*(char**)arr)[r] = (char*)item;
    _InterlockedIncrement((long*)&item->_refCount);  // take a ref on insert
  }
}

// sub_140fda140  name: BSPortalGraph::RemoveRefCountedPtrFromArray  // src: GUESS (confidence: medium) (linear scan for pointer, refcount release via InterlockedExchangeAdd, then compacts array and decrem)
// sub_140fda140 -- remove the first occurrence of ref-counted pointer `p` from the pointer array at this+0x40
void BSPortalGraph::RemoveRefCountedPtrFromArray(BSMultiBoundRoom* refObj /* src: GUESS (medium) */) {
    SKD_FN(140fda140);
 unsigned elemCount = this->rooms.size;  // src: GUESS (medium) -- element count at +0x50
 unsigned removeIdx = -1;  // src: GUESS (high) -- sentinel for "not found"
 if (elemCount != 0) {
 unsigned scanIdx = 0;  // src: GUESS (high) -- linear scan over the array
 do {
 if (removeIdx != (unsigned)-1)
 break;
 removeIdx = scanIdx;
 if ((((void**)this->rooms.data))[scanIdx] != refObj)
 removeIdx = -1;
 scanIdx++;
 } while (scanIdx < elemCount);
 }
 if (!refObj)
 return;
 if (removeIdx == (unsigned)-1)
 return;
 unsigned tailCount = elemCount - removeIdx - 1;  // src: GUESS (medium) -- elements after the hole
 unsigned moveCount = 1;  // src: GUESS (medium) -- at most one element is moved
 if (tailCount < moveCount)
 moveCount = tailCount;
 NiRefObject* removed = (NiRefObject*)(((void**)this->rooms.data))[removeIdx];  // src: GUESS (medium) -- element being removed
 if (removed) {
 // release the removed element; last reference frees it through vfunc[1]
 if (_InterlockedExchangeAdd((volatile long*)&removed->_refCount, -1) == 1)
 removed->DeleteThis();
 }
 BSTArrayBase_MoveItems(&this->rooms.size, this->rooms.data, removeIdx, this->rooms.size - moveCount, moveCount, 8);
 *(int*)&this->rooms.size -= 1;
}

// sub_140fda600  name: BSPortalGraph::RemoveAllAlwaysRenderChildren  // src: FO4_PDB (order: between 140fd9ac0 and 140fda6c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 164, here 185)
void BSPortalGraph::RemoveAllAlwaysRenderChildren() {
    SKD_FN(140fda600);
    Struct_140fda600_self* self /* src: GUESS (high) */ = (Struct_140fda600_self*)this;
    ArrGuard guard{(char*)self};  // src: GUESS (medium)
    for (unsigned index = 0; index < self->childCount; index = index + 1) {  // src: GUESS (medium)
        NiRefObject* ref = (NiRefObject*)((char**)self->alwaysRenderChildren)[(size_t)index];  // src: GUESS (medium)
        if (ref) {
            _InterlockedIncrement((volatile long*)&ref->_refCount);
            ((Struct_140fda600_ref*)ref)->nodeFlags &= ~1u;
            if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                ref->DeleteThis();
        }
    }
    Struct_140fda600_arrayHolder* arrayHolder = (Struct_140fda600_arrayHolder*)&self->alwaysRenderChildren;  // src: GUESS (medium)
    char** cur = (char**)arrayHolder->children;  // src: GUESS (medium)
    if (cur) {
        unsigned remaining = arrayHolder->count;  // src: GUESS (medium)
        if (remaining) {
            do {
                NiRefObject* elem = (NiRefObject*)*cur;  // src: GUESS (medium)
                if (elem) {
                    if (_InterlockedExchangeAdd((volatile long*)&elem->_refCount, -1) == 1)
                        elem->DeleteThis();
                }
                cur++;
            } while (--remaining);
        }
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(arrayHolder);
        arrayHolder->count = 0;
    }
}

// sub_140fda6e0  name: BSPortalGraph::GetAlwaysRenderArrayCount  // src: FO4_PDB (order: between 140fd9ac0 and 140fdb830; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 4, here 4)
unsigned int BSPortalGraph::GetAlwaysRenderArrayCount() {
    SKD_FN(140fda6e0);
    return this->alwaysRenderChildren.size;
}

// sub_140fda6f0  name: BSPortalGraph::GetAlwaysRenderObjectByName  // src: FO4_PDB (order: between 140fda6e0 and 140fdadb0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 86, here 82)
// sub_140fda6f0: scan self's element array (+0x58, count +0x68) and return the first non-null sub_140fddac0 result.
NiNode* BSPortalGraph::GetAlwaysRenderObjectByName(Struct_14069e080* key /* src: GUESS (medium) */) {
    SKD_FN(140fda6f0);
    Struct_140fda6f0_self* self /* src: GUESS (high) */ = (Struct_140fda6f0_self*)this;
  NiNode* result = 0;  // src: GUESS (high) first non-null lookup result [retyped result -> NiNode: GUESS (confidence: low), read off the code]
  unsigned int index = 0;  // src: GUESS (high) loop index into the element array
  do {
    if (index >= self->childCount)
      break;
    result = BSUtilities_GetObjectByName(*(Obj**)((char*)self->alwaysRenderChildren + 8 * index), key, true);
    index++;
  } while (!result);
  return result;
}

// sub_140fdac50  name: BSPortalGraph::AddUnboundNode  // src: FO4_PDB (BSPortalGraph::AddUnboundNode, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.96; callees same 1, other 0)
// Inserts object into a1's BSTArray (slot from sub_140ce0a20) and AddRefs it.
void BSPortalGraph::AddPortal(NiNode* obj /* src: GUESS (medium) */) {
    SKD_FN(140fdac50);
    if (!obj)
        return;
    try {
        FnObj f;  // src: GUESS (low) allocator functor passed to ReserveSlot
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = &this->unboundNodes;
        unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&this->unboundNodes.size, &f, this->unboundNodes.capacity, 8u);  // src: GUESS (medium) slot index returned by ReserveSlot
        if (idx != 0xFFFFFFFFu) {
            // unkA8 holds refcounted objects; store and AddRef the new one
            void** data = (void**)this->unboundNodes.data;
            data[idx] = obj;
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        }
    } catch (...) {
        throw;
    }
}
