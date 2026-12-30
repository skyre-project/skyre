// QueuedFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedFile.h
#include "types/IOManager.h"
#include "polymorphic_object.h"
#include "types/Struct_140fc7a10.h"
#include "types/MemoryManager.h"
#include "types/BSTask.h"
#include "types/QueuedFile.h"
#include <intrin.h>
#include <stddef.h>
#include <windows.h>
#include "types/QueuedReference.h"
#include "types/IOTask.h"
#include "skd_ints.h"
#include "types/BSQueuedResourceCollectionBase.h"

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140fc8190_children: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc8190_children {
    unsigned char _pad_0[0x8];
    unsigned char childArray[0x8];  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8190_children) == 0x10, "Struct_140fc8190_children layout");
}

namespace {
// Struct_140fc7ca0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc7ca0_ret {
    unsigned char _pad_0[0x38];
    unsigned int childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc7ca0_ret) == 0x3C, "Struct_140fc7ca0_ret layout");
}

namespace {
// Struct_140fc8190_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc8190_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8190_arr) == 0x10, "Struct_140fc8190_arr layout");
}

// Opaque_140fc7ca0_unk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc7ca0_unk;

namespace {
// Struct_140fc7a10_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc7a10_child {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    struct QueuedFile* unk10;  // 10  inline slot or pointer to the slot array (sign of unk08)
    unsigned char _pad_18[0x20];
    unsigned int count;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140fc7a10_child) == 0x40, "Struct_140fc7a10_child layout");
}

namespace {
// Struct_140fc8190_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc8190_slot {
    void* child;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc8190_slot) == 0x8, "Struct_140fc8190_slot layout");
}
extern "C" char vtbl_141a691a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_140fc8010(int* self);
extern "C" void* BSTask_dtor_c26b0(BSTask*);  // 140fc26b0
extern "C" void sub_140fc6bc0(char* a, char* b, char* c);
extern "C" char* DAT_14331f570;
extern "C" void BSTaskManager_CancelTask(long long self, IOTask* task, unsigned long long p3, unsigned long long p4);  // 140fc2e10
extern "C" void QueuedFile_dtor_c79a0(QueuedFile*);  // 140fc79a0
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"
struct IAllocatorFunctor;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14192fbd0[];
namespace {
struct FunctorObj {
    void* vt;
    unsigned* p;
};

struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_140fc7a60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc7a60_self {
    unsigned char _pad_0[0x30];
    int state;  // 30  // src: FO4_PDB (confidence: high) (QueuedFile::uiState)
};
static_assert(sizeof(Struct_140fc7a60_self) == 0x34, "Struct_140fc7a60_self layout");
}
extern "C" long long QueuedFile_CheckFinished(void* self /* src: GUESS (high) */);  // 140fc7ab0
// Checks whether the 32-bit field at +0x30 equals 1.
namespace {
// Struct_140fc7a50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc7a50_self {
    unsigned char _pad_0[0x30];
    unsigned int additionalParents;  // 30  src: GUESS (low) (field of QueuedFile)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140fc7a50_self) == 0x38, "Struct_140fc7a50_self layout");
}

// sub_140fc79a0  name: QueuedFile::~QueuedFile  // src: LE_MAP (??1QueuedFile@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** QueuedFile::Destruct() {
    SKD_FN(140fc79a0);
    Struct_140fc7a10* owned = (Struct_140fc7a10*)this->children;  // src: GUESS (medium) (member at +0x28, freed as 0x40-byte block)
    (*(void**)this) = vtbl_141a691a0;
    if (owned) {
        sub_140fc8010(&owned->unk08);
        operator_delete_sized(owned, 0x40);
    }
    QueuedFile* refObj = this->parent;  // src: GUESS (medium) (refcounted, released via vtable slot 0)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        refObj->__vecDelDtor(1);
    return (void**)BSTask_dtor_c26b0(this);
}

// sub_140fc7a10  name: QueuedFile::GetChildCount  // src: FO4_PDB (?GetChildCount@QueuedFile@@QEBAIXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.6 above the next one)
// sub_140fc7a10: returns the dword at +0x38 of the object at +0x28, or 0.
unsigned QueuedFile::GetChildCount() {
    SKD_FN(140fc7a10);
    Struct_140fc7a10_child* child = (Struct_140fc7a10_child*)*(char**)&this->children;  // src: GUESS (medium) pointer at +0x28, type unknown
    if (child) return child->count;
    return 0;
}

// sub_140fc7a30  name: QueuedFile::GetAllChildrenFinished  // src: FO4_PDB (order: between 140fc73e0 and 140fc7a60; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 23, here 23)
// sub_140fc7a30: true when there is no object at +0x28 or its dwords at +0x38 and +0 are equal.
bool QueuedFile::GetAllChildrenFinished() {
    SKD_FN(140fc7a30);
    unsigned* child = (unsigned int*)this->children;  // src: GUESS (medium) object at +0x28 (children)
    return !child || child[0xE] == child[0];  // compares dwords at +0x38 and +0x0
}

// sub_140fc7c10  name: QueuedFile::Requeue  // src: COMMONLIB (vtable slot 0x8: void Requeue(std::uint32_t a_newPriority) override)
void QueuedFile::Requeue(unsigned int newPriority /* src: GUESS (medium) */) {
    SKD_FN(140fc7c10);
    Struct_140fc7a10_child* children = (Struct_140fc7a10_child*)*(char**)&this->children;  // src: GUESS (medium)
    if (children) {
        unsigned int cnt = children->count;  // src: GUESS (medium)
        if (cnt) {
            size_t off = 0;  // src: GUESS (medium)
            do {
                Struct_140fc7a10_child* q = (Struct_140fc7a10_child*)*(char**)&this->children;  // src: GUESS (low)
                QueuedFile** arr = &q->unk10;  // src: GUESS (low)
                if (q->unk08 >= 0)
                    arr = (QueuedFile**)*arr;
                QueuedFile* e = *(QueuedFile**)((char*)arr + off);  // src: GUESS (low)
                if (e)
                    e->Requeue(newPriority);
                off += 8;
                cnt--;
            } while (cnt);
        }
    }
    sub_140fc6bc0(pIOManager, (char*)this, (char*)(size_t)newPriority);
}

// sub_140fc7ca0  name: QueuedFile::Cancel  // src: COMMONLIB (vtable slot 0x3: void Cancel(std::uint32_t a_previousState, void* a_unk) override)
long long QueuedFile::Cancel(int previousState /* src: GUESS (medium) */, Opaque_140fc7ca0_unk* unk /* src: GUESS (medium) */) {
    SKD_FN(140fc7ca0);
    _InterlockedIncrement((volatile long*)&this->refCount);
    QueuedFile* parent = this->parent;
    unsigned long long childOffset = 0;
    long long ret = 0;
    if (!unk || ((void*)parent) == unk) {
        if (parent) {
            this->parent = 0;
            if (_InterlockedExchangeAdd((volatile long*)&parent->refCount, -1) == 1)
                ((void (*)(void*, int))(*(QueuedFile_vtbl**)(parent))->__vecDelDtor)(parent, 1);
        }
    }
    if (this->parent) {
        if (previousState == 1) {
            ret = ((long long (*)(void*, void*))(*(const IOManager_vtbl**)pIOManager)->AddTask)(pIOManager, this);  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            ret = (unsigned int)_InterlockedCompareExchange((volatile long*)&this->taskState, previousState, this->taskState);
            _mm_mfence();
        }
    } else {
        ret = this->children;
        if (ret) {
            unsigned int numChildren = ((Struct_140fc7ca0_ret*)ret)->childCount;  // child count of the array header (src: GUESS (low))
            if (numChildren) {
                u64 remaining = numChildren;
                do {
                    QueuedFile* childArray = (QueuedFile*)*(char**)&this->children;  // src: GUESS (low)
                    char* slots = (char*)&childArray->priority;  // src: GUESS (low)
                    if (childArray->refCount >= 0)
                        slots = *(char**)slots;
                    IOTask* child = (IOTask*)(*(long long*)(slots + childOffset));
                    if (child)
                        ret = 0, BSTaskManager_CancelTask((long long)(*(void**)&pIOManager), child, (unsigned long long)this, 0);  // src: GUESS (low)
                    childOffset += 8;
                    --remaining;
                } while (remaining);
            }
        }
    }
    if (_InterlockedExchangeAdd((volatile long*)&this->refCount, -1) == 1)
        return (long long)((PolymorphicObject*)this)->DeletingDtor(1);
    return ret;  // src: GUESS (low)
}

// sub_140fc80c0  name: QueuedFile::~QueuedFile  // src: COMMONLIB (vtable slot 0x0: ~QueuedFile() override)
// sub_140fc80c0: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
QueuedFile* QueuedFile::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fc80c0);
    QueuedFile_dtor_c79a0(this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140fc8190  name: QueuedFile::SetParent  // src: GUESS (confidence: medium) (swaps parent refcounted ptr, then appends self to the child array)
// Swaps refcounted ptr at this+0x20 to obj, lazily builds the array block at +0x28, and appends a ref to obj into it.
void QueuedFile::SetParent(QueuedReference* newParent /* src: GUESS (high) */) {
    SKD_FN(140fc8190);
    // Retain the new parent and release the old one, deleting it when its count hits zero.
    QueuedFile* oldParent = this->parent;  // src: GUESS (high)
    if (((char*)oldParent) != (char*)newParent) {
        if (newParent)
            _InterlockedIncrement((volatile long*)&newParent->refCount);
        *(char**)&this->parent = (char*)newParent;
        if (oldParent && _InterlockedExchangeAdd((volatile long*)&oldParent->refCount, -1) == 1)
            ((void (*)(void*, int))(*(QueuedFile_vtbl**)(oldParent))->__vecDelDtor)(oldParent, 1);
    }
    QueuedFile* curParent = this->parent;  // src: GUESS (high)
    if (curParent) {
        // Child array is created on first use; the block keeps a flag word at +8 (0x80000000).
        if (!curParent->children) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned* block = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
            unsigned* blockOrNull = block;  // src: GUESS (medium)
            if (block) {
                block[0] = 0;
                block[2] = 0x80000000;
                BSTArrayBase_ctor((char*)(block + 0xE));
            } else {
                blockOrNull = nullptr;
            }
            *(unsigned**)&curParent->children = blockOrNull;
        }
        // Hold a temporary ref on this while it is appended; RefRelease drops it on scope exit.
        _InterlockedIncrement((volatile long*)&this->refCount);
        RefRelease keepAlive{((char*)this)};  // src: GUESS (medium)
        if (this) {
            Struct_140fc8190_arr* arr = (Struct_140fc8190_arr*)((Struct_140fc8190_children*)curParent->children)->childArray;  // src: GUESS (medium)
            FunctorObj functor;  // src: GUESS (medium)
            functor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable;
            functor.p = (unsigned*)arr;
            unsigned cap = ((unsigned*)arr)[0] & 0x7FFFFFFFu;  // src: GUESS (medium)
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)arr + 0xC, (IAllocatorFunctor*)&functor, cap, 8);  // src: GUESS (medium)
            if (idx != 0xFFFFFFFFu) {
                unsigned* data;  // src: GUESS (medium)
                // High bit of arr[0] selects inline storage (arr+2) versus a heap pointer at arr+2.
                if ((((unsigned*)arr)[0] & 0x80000000u) == 0)
                    data = (unsigned int*)arr->entries;
                else
                    data = (unsigned int*)&arr->entries;
                Struct_140fc8190_slot* slot = ARRAY_ELEMENT(Struct_140fc8190_slot, data, idx);  // src: GUESS (medium)
                slot->child = this;
                if (this)
                    _InterlockedIncrement((volatile long*)&this->refCount);
                slot->child = this;
            }
        }
    }
}

// sub_140fc7a60  name: QueuedFile::QueueMe  // src: FO4_PDB (QueuedFile::QueueMe, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.849), agrees with candidate rank 1)
// sub_140fc7a60 -- one-shot initializer state machine (state word at +0x30): 0/1 -> CAS to 2, run
// the object's virtual init (vtbl+0x48), publish state 3 and tail into sub_140fc7ab0; any other
// state (already running/done) returns.
void QueuedFile::QueueMe() {
    SKD_FN(140fc7a60);
    Struct_140fc7a60_self* self = (Struct_140fc7a60_self*)this;
    long state = self->state;  // src: GUESS (high) (initial read of state word)
    for (;;) {
        if (state == 0) {
            state = 0;
        } else if (state != 1) {
            return;  // already running or done
        }
        // Claim the init by moving the state word to 2; retry if another thread changed it.
        long observed = _InterlockedCompareExchange((volatile long*)&self->state, 2, state);  // src: GUESS (medium) (CAS result)
        if (observed == state) break;
        state = observed;
    }
    typedef void (*Fn)(void*);
    // Virtual init at vtbl slot 9 (+0x48).
    ((QueuedFile*)self)->DoOnQueueMe();
    self->state = 3;  // publish done
    QueuedFile_CheckFinished(self);
}

// sub_140fc7ab0  name: QueuedFile::CheckFinished  // src: FO4_PDB (QueuedFile::CheckFinished, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.824), agrees with candidate rank 1)
long long QueuedFile::CheckFinished() {
    SKD_FN(140fc7ab0);
    unsigned state = *(unsigned int*)&this->additionalParents;  // src: GUESS (medium)
    long long ret;  // src: GUESS (low)
    for (;;) {
        unsigned* child = (unsigned int*)this->children;  // src: GUESS (medium)
        if (child) {
            unsigned childState = child[0xE];  // src: GUESS (medium)
            ret = *child;
            if (childState != (unsigned)ret)
                return ret;  // src: GUESS (low)
        }
        ret = state;
        switch (state) {
        case 0u:
            ret = _InterlockedCompareExchange((volatile long*)&this->additionalParents, 5, 0);
            if ((int)ret)
                return ret;  // src: GUESS (low)
            state = *(unsigned int*)&this->additionalParents;
            break;
        case 1u:
        case 2u:
        case 4u:
        case 6u:
            return ret;  // src: GUESS (low)
        case 3u:
            ret = _InterlockedCompareExchange((volatile long*)&this->additionalParents, 4, 3);
            if ((int)ret != 3)
                return ret;  // src: GUESS (low)
            this->DoOnChildrenFinished();
            state = 5;
            *(unsigned int*)&this->additionalParents = 5;
            break;
        case 5u:
            if ((int)this->taskState >= 4) {
                ret = _InterlockedCompareExchange((volatile long*)&this->additionalParents, 6, 5);
                if ((int)ret == 5) {
                    ret = ((long long (*)(void*))(*(QueuedFile_vtbl**)this)->DoOnTaskFinished)(this);
                    if (this->parent) {
                        _InterlockedIncrement((volatile long*)&this->refCount);
                        _InterlockedIncrement((*(volatile long**)&this->parent->children));  // swapfixA: counter POINTED TO by child+0x28
                        ret = QueuedFile_CheckFinished(this->parent);  // src: GUESS (low)
                        QueuedFile* heldChild = this->parent;  // src: GUESS (medium)
                        if (heldChild) {
                            this->parent = 0;
                            ret = _InterlockedExchangeAdd((volatile long*)&heldChild->refCount, -1);
                            if ((int)ret == 1)
                                ret = ((long long (*)(void*, int))(*(QueuedFile_vtbl**)heldChild)->__vecDelDtor)(heldChild, 1);
                        }
                        if (_InterlockedExchangeAdd((volatile long*)&this->refCount, -1) == 1)
                            return ((long long (*)(void*, int))(*(QueuedFile_vtbl**)this)->__vecDelDtor)(this, 1);
                    }
                }
            }
            return ret;  // src: GUESS (low)
        default:
            continue;
        }
    }
}

// sub_140fc7ef0  name: QueuedFile::BeginQueuing  // src: FO4_PDB (QueuedFile::BeginQueuing, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// Atomically exchanges the 32-bit value at +0x30 from 0 to 1.
// Returns the prior value: 0 means this caller set the flag.
unsigned int QueuedFile::BeginQueuing() {
    SKD_FN(140fc7ef0);
    BSQueuedResourceCollectionBase* self /* src: GUESS (high) */ = (BSQueuedResourceCollectionBase*)this;
    return _InterlockedCompareExchange((volatile long*)&self->additionalParents, 1, 0);
}

// sub_140fc7a50  name: QueuedFile::QQueueing  // src: FO4_PDB (order: between 140fc7a30 and 140fc7a60; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 10, here 10)
// Checks whether the 32-bit field at +0x30 equals 1.
bool QueuedFile::QQueueing() {
    SKD_FN(140fc7a50);
    const Struct_140fc7a50_self* self /* src: GUESS (medium) */ = (const Struct_140fc7a50_self*)this;
    int field = *(const volatile int*)&self->additionalParents;  // src: GUESS (high)
    return field == 1;  // src: GUESS (low)
}
