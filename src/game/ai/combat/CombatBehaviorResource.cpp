// CombatBehaviorResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorResource.h
#include "types/CombatBehaviorTreeNodeData.h"
#include "types/CombatBehaviorResource.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include <stddef.h>
#include "types/Struct_14086e340.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_CombatBehaviorResource_threadArray_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CombatBehaviorResource_threadArray_el {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_1408717c0_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408717c0_queue {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408717c0_queue) == 0x18, "Struct_1408717c0_queue layout");
}

namespace {
// Struct_1408717c0_suspended: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408717c0_suspended {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408717c0_suspended) == 0x18, "Struct_1408717c0_suspended layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* size, void* functor, void* data, unsigned cap, unsigned index, unsigned elemSize);  // 140ce0ab0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" unsigned char CombatBehaviorThread_CheckParent(void* node, void* cur);  // 1408730a0
extern "C" void CombatBehaviorThread_Abort(char* node);  // 140873160
extern "C" void CombatBehaviorThread_Suspend(char* node);  // 1408731b0
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
struct Entry {
    unsigned prio;
    unsigned pad;
    char* node;
};
}
extern "C" void sub_140873130(char* self);
extern "C" unsigned char CombatBehaviorThread_CheckRelated(char* a, char* b);  // 1408730d0
extern "C" void CombatBehaviorThread_Unsuspend(char* node);  // 140873220
extern "C" char DAT_1419570e8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void BucketMap_Erase(void*, void*);  // 14086e4b0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __int64 CombatBehaviorController_AddResource(char* a1, char* a2);  // 14086e480
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* vtbl_1417fffb8[];
extern "C" void* vtbl_1419570e8[];
extern "C" void dtor_1408716f0(void*);
extern "C" void dtor_140eb1060(void*);
extern "C" void dtor_140ce0cc0(void*);
extern "C" void dtor_140871700(void*);
namespace {

struct NiRefObjectBase {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;

    __forceinline NiRefObjectBase() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    }
    __forceinline ~NiRefObjectBase() {
        dtor_1408716f0(this);
    }
};

struct FixedStrMember {
    void* data;

    __forceinline FixedStrMember(void* const* src) {
        BSFixedString_ctor_b1040(&data, (void*)src);
    }
    __forceinline ~FixedStrMember() {
        dtor_140eb1060(this);
    }
};

struct ArrayHeapBase {
    char data[0x10];

    __forceinline ArrayHeapBase() {
        BSTArrayHeapAllocator_ctor(data);
    }
    __forceinline ~ArrayHeapBase() {
        dtor_140ce0cc0(this);
    }
};

struct ArrayCountBase {
    char data[0x8];

    __forceinline ArrayCountBase() {
        BSTArrayBase_ctor(data);
    }
};

struct ArrayMember : ArrayHeapBase, ArrayCountBase {
    __forceinline ArrayMember() : ArrayHeapBase(), ArrayCountBase() {}
    __forceinline ~ArrayMember() {
        dtor_140871700(this);
    }
};

struct CombatBehaviorResource_140871650 : NiRefObjectBase {
    char* owner;
    FixedStrMember name;
    void* root;
    ArrayMember arr1;
    ArrayMember arr2;

    __forceinline CombatBehaviorResource_140871650(char* a2, void* const* a3)
        : NiRefObjectBase(),
          owner((this->vftable = vtbl_1419570e8, a2)),
          name(a3),
          root(nullptr),
          arr1(),
          arr2() {
        CombatBehaviorController_AddResource(owner, reinterpret_cast<char*>(this));
    }
};

}
struct CombatBehaviorResource;
namespace {
// Struct_140871950_active: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871950_active {
    unsigned char _pad_0[0x148];
    int unk148;  // 148
    unsigned char _pad_14C[0x14];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_140871950_active) == 0x168, "Struct_140871950_active layout");
}
extern "C" void CombatBehaviorResource_ClearOwner(CombatBehaviorResource* a1, void* a2);  // 140871ab0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct Elem {
    uint64_t a;
    char* b;
};

struct Obj {
    char pad0[0x20];
    char* f20;
    char pad28[0x18];
    Elem* data;
    uint64_t unk48;
    uint32_t size;
};
}
namespace {
// Struct_140871b50_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140871b50_elem {
    unsigned char _pad_0[0x154];
    unsigned int unk154;  // 154
};
static_assert(sizeof(Struct_140871b50_elem) == 0x158, "Struct_140871b50_elem layout");
}
namespace {
// Struct_140871b50_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871b50_pair {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140871b50_pair) == 0x10, "Struct_140871b50_pair layout");
}
namespace {
struct StreamHelper {
    static __forceinline void WriteU32(char* stream, unsigned int val) {
        unsigned int tmp = val;
        ((BGSSaveGameBuffer*)stream)->SaveDataEndian(&tmp, 4);
    }
};
}
struct CombatBehaviorTreeNodeData;
namespace {
// Struct_140871c90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871c90_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140871c90_slot) == 0x8, "Struct_140871c90_slot layout");
}
namespace {
// Struct_140871c90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871c90_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140871c90_entry) == 0x10, "Struct_140871c90_entry layout");
}
namespace {
// Struct_140871c90_primaryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140871c90_primaryRef {
    unsigned char _pad_0[0x154];
    unsigned int unk154;  // 154
};
static_assert(sizeof(Struct_140871c90_primaryRef) == 0x158, "Struct_140871c90_primaryRef layout");
}
extern "C" void* CombatBehaviorController_GetThread(const void* mgr, unsigned int id);  // 14086e340
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);

// sub_1408717c0  name: CombatBehaviorResource::AcquireResource  // src: FO4_PDB (order: between 140871700 and 140871950; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 329, here 384)
// sub_1408717c0 -- combat behaviour tree: queue node `node` with priority `prio` in the run queue a1+0x40 (sorted
// ascending; 0x10-byte {u32 prio, node*} entries; data +0, capacity +8, size +0x10; binary search + sub_140ce0ab0).
// Then, unless the current node (+0x20) is this one or already outranks it (sub_1408730a0(node, current)): when the
// queued node is now the last (highest) entry, the current node is interrupted -- restarted (sub_140873160, returns
// false) or, with `suspend`, suspended (sub_1408731b0) and pushed on the suspended list (+0x28). Returns true unless
// the current node was restarted or the node did not end up last. An unwritten trap stub until 2026-11-12
// (melee fight, attacknpc.txt).
bool CombatBehaviorResource::AcquireResource(char* node /* src: GUESS (medium) */, unsigned prio /* src: GUESS (medium) */, bool suspend /* src: GUESS (medium) */) {
    SKD_FN(1408717c0);
    Struct_1408717c0_queue* queue = (Struct_1408717c0_queue*)&this->threadArray;  // src: GUESS (medium)
    unsigned idx = 0xffffffffu;  // src: GUESS (medium)
    unsigned count = queue->unk10;  // src: GUESS (medium)
    bool insert = true;  // src: GUESS (medium)
    if (count) {
        int lo = 0;  // src: GUESS (medium)
        int hi = (int)count - 1;  // src: GUESS (medium)
        if (hi >= 0) {
            do {
                if (idx != 0xffffffffu)
                    break;
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                unsigned key = ((Entry*)queue->unk00)[mid].prio;  // src: GUESS (medium)
                if (prio > key)
                    lo = mid + 1;
                else if (prio >= key)
                    idx = mid;
                else
                    hi = mid - 1;
            } while (lo <= hi);
        }
        if (idx == 0xffffffffu) {
            idx = lo;
            if (lo == -1)
                insert = false;
        }
    } else {
        idx = 0;
    }
    if (insert) {
        Functor f = {vtbl_1417e16e8, (char*)queue};
        if (BSTArrayBase_InsertUninitialized(&queue->unk10, &f, queue->unk00, queue->unk08, idx, 0x10)) {
            Entry* e = (Entry*)queue->unk00 + idx;  // src: GUESS (medium)
            e->prio = prio;
            e->node = node;
        }
    }
    char* current = (char*)this->owner;  // src: GUESS (medium)
    if (current && (node == current || CombatBehaviorThread_CheckParent(node, current)))
        return true;
    if (((Entry*)queue->unk00)[queue->unk10 - 1].node != node)
        return false;
    current = (char*)this->owner;
    if (!current)
        return true;
    if (!suspend) {
        CombatBehaviorThread_Abort(current);
        return false;
    }
    CombatBehaviorThread_Suspend(current);
    Struct_1408717c0_suspended* suspended = (Struct_1408717c0_suspended*)&this->interruptedThreadStack;  // src: GUESS (medium)
    Functor f = {vtbl_1417e16e8, (char*)suspended};
    unsigned pos = BSTArrayBase_AddUninitialized((unsigned*)&suspended->unk10, &f, suspended->unk08, 8);  // src: GUESS (medium)
    if (pos != 0xffffffffu)
        ((char**)suspended->unk00)[pos] = (char*)this->owner;
    return true;
}

// sub_140871ab0  name: CombatBehaviorResource::ClearOwner  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatBehaviorResource::ClearOwner: clears the owner if it is the one given and wakes the last waiting thread; the behaviours that hold the resource call it at their end)
// sub_140871ab0: conditional pop/release of the top entry in a stack-like container (a1 = self, a2 = expected key).
// self+0x20 is read as a pointer here, although the header types it as uint32_t, so the raw casts are kept.
void CombatBehaviorResource::ClearOwner(char* expectedKey /* src: GUESS (medium) */) {
    SKD_FN(140871ab0);
    if (expectedKey != (char*)this->owner)
        return;
    int count = this->threadArray.size;  // src: GUESS (medium)
    this->owner = nullptr;
    if (count == 0)
        return;
    char* entries = (char*)(*(void**)&this->threadArray);  // src: GUESS (medium)
    CombatBehaviorTreeNodeData* topEntry = (CombatBehaviorTreeNodeData*)ARRAY_ELEMENT(Struct_CombatBehaviorResource_threadArray_el, entries, (unsigned)(count - 1))->unk08;  // src: GUESS (medium)
    if (this->interruptedThreadStack.size) {
        *(char**)&this->owner = *ARRAY_ELEMENT(char*, (*(void**)&this->interruptedThreadStack), (unsigned)((int32_t)this->interruptedThreadStack.size - 1));
        CombatBehaviorThread_Unsuspend((char*)this->owner);  // retail passes it in rcx (Hex-Rays dropped the argument, 2026-11-11)
        if (!CombatBehaviorThread_CheckRelated((char*)this->owner, (char*)topEntry))
            CombatBehaviorThread_Abort((char*)this->owner);
        --*(int32_t*)&this->interruptedThreadStack.size;
    } else {
        sub_140873130((char*)topEntry);
    }
}

// sub_140872810  name: CombatBehaviorResource::`scalar deleting destructor'  // src: LE_MAP (??_GCombatBehaviorResource@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatBehaviorResource)
// CombatBehaviorResource dtor (vftable reset, member release, optional free of 0x58-byte object)
CombatBehaviorResource* CombatBehaviorResource::DeletingDtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(140872810);
    (*(void**)this) = CombatBehaviorResource_vftable;
    BucketMap_Erase(this->controller, this);
    if (*(void**)&this->threadArray) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->threadArray);
        this->threadArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->threadArray.size);
    BSTArrayHeapAllocator_dtor(&this->threadArray);
    if (*(void**)&this->interruptedThreadStack) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->interruptedThreadStack);
        this->interruptedThreadStack.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->interruptedThreadStack.size);
    BSTArrayHeapAllocator_dtor(&this->interruptedThreadStack);
    // 0x18 is unnamed padding inside the object's inline member block
    BSFixedString_Release(&this->resourceID);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // flags bit 0: object was heap-allocated (0x58 bytes), so free it
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140871650  name: CombatBehaviorResource::CombatBehaviorResource  // src: LE_MAP (??0CombatBehaviorResource@@QAE@PAVCombatBehaviorController@@ABVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140871650: CombatBehaviorResource constructor
void* CombatBehaviorResource::Construct_140871650(char* a2, void* const* a3) {
    SKD_FN(140871650);
    CombatBehaviorResource_140871650* self = (CombatBehaviorResource_140871650*)this;
    __assume(self != nullptr);
    return new (self) CombatBehaviorResource_140871650(a2, a3);
}

// sub_140871950  name: CombatBehaviorResource::ReleaseResource  // src: FO4_PDB (order: between 140871700 and 140871a70; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 264, here 270)
// sub_140871950: removes target element from 16-byte entry array and updates active element
void CombatBehaviorResource::ReleaseResource(char* target /* src: GUESS (high) */) {
    SKD_FN(140871950);
    Obj* self /* src: GUESS (high) */ = (Obj*)this;
    uint32_t count = self->size;  // src: GUESS (high)
    uint32_t i = 0;  // src: GUESS (high)
    int idx = -1;  // src: GUESS (high)
    if (count) {
        do {
            if (idx != -1) {
                break;
            }
            idx = i;
            if (self->data[i].b != target) {
                idx = -1;
            }
            ++i;
        } while (i < count);

        if (idx != -1) {
            // remove the matching entry by shifting the tail down one slot
            Elem* base = self->data;  // src: GUESS (high)
            if (count == 1) {
                if (base) {
                    self->size = 0;
                }
            } else {
                // ArrayBase::MoveElements
                BSTArrayBase_MoveItems(&self->size, base, idx, idx + 1, count - idx - 1, 0x10);
                --self->size;
            }
        }
    }
    Struct_140871950_active* active = (Struct_140871950_active*)self->f20;  // src: GUESS (medium)
    if (active && self->size != 0) {
        if ((char*)active->unk160 == target) {
            // CombatBehaviorTreeNodeObjectBase::PopActiveNode
            CombatBehaviorResource_ClearOwner((CombatBehaviorResource*)self, active);
        } else if (active->unk148 != 2) {
            if ((char*)active == target || ((bool (*)(void* a1, void* a2))CombatBehaviorThread_CheckParent)(target, active)) {
                char* lastTarget = self->data[self->size - 1].b;  // src: GUESS (medium)
                if (!((bool (*)(void* a1, void* a2))CombatBehaviorThread_CheckRelated)(lastTarget, self->f20)) {
                    // CombatBehaviorTreeNodeObjectBase::Deactivate
                    ((void (*)(void* self))CombatBehaviorThread_Abort)(self->f20);
                }
            }
        }
    }
}

// sub_140871b50  name: CombatBehaviorResource::SaveGame  // src: FO4_PDB (?SaveGame@CombatBehaviorResource@@QEAAXPEAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140871b50: serialize object ID and two arrays of element IDs to stream
// self stays char*: the header's layout (childCount at 0x20) doesn't match how this code reads 0x20 as a pointer.
void CombatBehaviorResource::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140871b50);
    // Write the owner's ID first; 0xFFFFFFFF when there is no owner.
    Struct_14086e340* owner = this->owner;  // src: GUESS (low)
    unsigned int ownerId = owner ? owner->unk154 : 0xFFFFFFFFu;  // src: GUESS (medium)
    stream->SaveDataEndian(&ownerId, 4);

    char* list1 = (char*)&this->interruptedThreadStack;  // src: GUESS (low)
    unsigned int count1 = list1 ? this->interruptedThreadStack.size : 0;  // src: GUESS (medium)
    stream->SaveVariableSizedValue(count1, (void*)4, (void*)4);
    if (count1) {
        size_t off = 0;
        size_t n = count1;
        do {
            Struct_140871b50_elem* elem = (Struct_140871b50_elem*)*(char**)(*(char**)list1 + off);  // src: GUESS (medium)
            unsigned int val = elem->unk154;  // src: GUESS (medium)
            stream->SaveDataEndian(&val, 4);
            off += 8;
            --n;
        } while (n);
    }

    char* list2 = (char*)&this->threadArray;  // src: GUESS (low)
    unsigned int count2 = list2 ? this->threadArray.size : 0;  // src: GUESS (medium)
    stream->SaveVariableSizedValue(count2, (void*)4, (void*)4);
    if (count2) {
        size_t off = 0;
        size_t n = count2;
        do {
            Struct_140871b50_pair* pair = (Struct_140871b50_pair*)(*(char**)list2 + off);  // src: GUESS (medium)
            stream->SaveDataEndian(pair, 4);
            Struct_140871b50_elem* elem = (Struct_140871b50_elem*)pair->unk08;  // src: GUESS (medium)
            unsigned int val = elem->unk154;  // src: GUESS (medium)
            stream->SaveDataEndian(&val, 4);
            off += 0x10;
            --n;
        } while (n);
    }
}

// sub_140871c90  name: CombatBehaviorResource::LoadGame  // src: LE_MAP (?LoadGame@CombatBehaviorResource@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140871c90: deserialize object references and two BSTArray tables from stream
void CombatBehaviorResource::LoadGame(BGSLoadGameBuffer* stream) {
    SKD_FN(140871c90);
    unsigned primaryFormId = 0xFFFFFFFFu;  // src: GUESS (medium)
    stream->LoadDataEndian(&primaryFormId, 4u);
    Struct_140871c90_primaryRef* primaryRef = (Struct_140871c90_primaryRef*)((primaryFormId == 0xFFFFFFFFu) ? nullptr : CombatBehaviorController_GetThread(this->controller, primaryFormId));  // src: GUESS (medium)
    *(void**)&this->owner = primaryRef;

    unsigned firstCount = stream->ReadVarCount();  // src: GUESS (medium)
    if (!firstCount || firstCount == this->interruptedThreadStack.size || firstCount <= this->interruptedThreadStack.capacity || (this->interruptedThreadStack.capacity ? sub_140ce0d50(&this->interruptedThreadStack.data, firstCount, this->interruptedThreadStack.size, 0, 0, 8u) : BSTArrayHeapAllocator_Allocate(&this->interruptedThreadStack.data, firstCount, 8))) {
        this->interruptedThreadStack.size = firstCount;
    }

    // drop entries whose id does not resolve, compacting the table
    for (unsigned i = 0; i < firstCount; ++i) {
        Struct_140871c90_slot* slot = &((Struct_140871c90_slot*)this->interruptedThreadStack.data)[i];  // src: GUESS (medium)
        unsigned elemFormId = 0;  // src: GUESS (medium)
        stream->LoadDataEndian(&elemFormId, 4u);
        void* resolvedRef = CombatBehaviorController_GetThread(this->controller, elemFormId);  // src: GUESS (medium)
        slot->unk00 = resolvedRef;
        if (!resolvedRef) {
            unsigned curCount = this->interruptedThreadStack.size;  // src: GUESS (medium)
            char* arr = (char*)this->interruptedThreadStack.data;  // src: GUESS (medium)
            if (curCount == 1) {
                if (arr)
                    this->interruptedThreadStack.size = 0;
            } else {
                BSTArrayBase_MoveItems(&this->interruptedThreadStack.size, arr, i, i + 1, curCount - i - 1, 8);
                --this->interruptedThreadStack.size;
            }
            --firstCount;
            --i;
        }
    }

    unsigned secondCount = stream->ReadVarCount();  // src: GUESS (medium)
    if (!secondCount || secondCount == this->threadArray.size || secondCount <= this->threadArray.capacity || (this->threadArray.capacity ? sub_140ce0d50(&this->threadArray.data, secondCount, this->threadArray.size, 0, 0, 0x10u) : BSTArrayHeapAllocator_Allocate(&this->threadArray.data, secondCount, 0x10))) {
        this->threadArray.size = secondCount;
    }

    // same compaction for the 0x10-byte entry table
    for (unsigned j = 0; j < secondCount; ++j) {
        Struct_140871c90_entry* entry = &((Struct_140871c90_entry*)this->threadArray.data)[j];  // src: GUESS (medium)
        stream->LoadDataEndian(entry, 4u);
        unsigned elemFormId = 0;  // src: GUESS (medium)
        stream->LoadDataEndian(&elemFormId, 4u);
        void* resolvedRef = CombatBehaviorController_GetThread(this->controller, elemFormId);  // src: GUESS (medium)
        entry->unk08 = resolvedRef;
        if (!resolvedRef) {
            unsigned curCount = this->threadArray.size;  // src: GUESS (medium)
            char* arr = (char*)this->threadArray.data;  // src: GUESS (medium)
            if (curCount == 1) {
                if (arr)
                    this->threadArray.size = 0;
            } else {
                BSTArrayBase_MoveItems(&this->threadArray.size, arr, j, j + 1, curCount - j - 1, 0x10);
                --this->threadArray.size;
            }
            --secondCount;
            --j;
        }
    }

    // if the primary ref is missing, notify the last entry's object
    if (this->threadArray.size != 0 && this->owner == nullptr) {
        unsigned lastIdx = this->threadArray.size - 1;  // src: GUESS (medium)
        char* arr = (char*)this->threadArray.data;
        ((void (*)(CombatBehaviorTreeNodeData* obj))sub_140873130)((CombatBehaviorTreeNodeData*)*(void**)(arr + 0x10ull * lastIdx + 8));
    }
}
