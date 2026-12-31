// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 21: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BSExtraData.h"
#include "types/ExtraHealth.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/ExtraDataList.h"
#include "types/ExtraPersistentCell.h"
#include "types/TESObjectCELL.h"
#include "types/NiRefObject.h"
#include "types/ExtraHavok.h"
#include "types/bhkWorld.h"
#include "types/BaseExtraList.h"
#include "types/CellGrassArray.h"
struct BSExtraData;
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* list, unsigned long long type);
extern "C" void ExtraDataList_RemoveExtra(void* list, void* e, bool b);
extern "C" char vtbl_1417e9bb8[];
namespace {
struct ExtraHealthObj {
    void* vt;
    long long next;
    float hp;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    ExtraHealthObj(float h) {
        next = 0;
        vt = vtbl_1417e9bb8;
        hp = h;
    }
};
}
struct ExtraPersistentCell;
extern "C" ExtraPersistentCell* ExtraPersistentCell_ctor(void* self, void* x);
// 140181d70
namespace {
struct Obj18 {
    char b[0x18];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    Obj18(long long x) { ExtraPersistentCell_ctor(this, (void*)x); }
};
}
namespace {
// Struct_14016f140_SP_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14016f140_SP_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_14016f140_SP_p) == 0x10, "Struct_14016f140_SP_p layout");
}
namespace {
struct SP {
    void* p;
    __forceinline SP() : p(0) {}
    __forceinline SP(void* x) : p(x) {
        if (p) _InterlockedIncrement((volatile long*)((Struct_14016f140_SP_p*)p)->unk08);
    }
    __forceinline ~SP() {
        if (p && _InterlockedExchangeAdd((volatile long*)((Struct_14016f140_SP_p*)p)->unk08, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
    __forceinline operator void*() const { return p; }
};
}
struct ExtraCellGrassData;
namespace {
// Struct_140173540_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140173540_entry {
    unsigned char _pad_0[0x10];
    unsigned char grassHandles[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140173540_entry) == 0x18, "Struct_140173540_entry layout");
}
extern "C" BSExtraData* ExtraDataList_Add(void* list, BSExtraData* e);
extern "C" ExtraCellGrassData* ExtraCellGrassData_ctor(void* self);
// 14018c200
namespace {
struct Obj30 {
    char b[0x30];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    Obj30() { ExtraCellGrassData_ctor(this); }
};
}

// sub_140160630  name: ExtraDataList::SetObjectHealth  // src: LE_MAP (?SetHealth@ExtraDataList@@QAEXM@Z, rv5 R2 re-pair (was ExtraHealth::ExtraHealth))
// sub_140160630 -- set/clear/create the ExtraHealth entry (type 0x25) on an extra-data list under its lock
void ExtraDataList::SetObjectHealth_140160630(float h) {
    SKD_FN(140160630);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockG2 g((char*)&this->_lock);
    ExtraHealth* e = (ExtraHealth*)BaseExtraList_GetExtraByType(this, 0x25);
    if (e != 0) {
        if (h == -1.0f)
            ExtraDataList_RemoveExtra(this, e, true);
        else
            e->health = h;
    } else if (h != -1.0f) {
        ExtraHealthObj* p = new ExtraHealthObj(h);
        this->Add((BSExtraData*)p);
    }
}

// sub_140161ed0  name: ExtraDataList::SetPersistentCell  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::SetPersistentCell: adds, changes or removes ExtraPersistentCell (0xb) under the lock; the references store their persistent cell with it when loaded)
// sub_140161ed0 -- under the list lock: add (type 0xb, value x) if absent, or remove if x == 0
void ExtraDataList::SetPersistentCell(TESObjectCELL* x /* src: GUESS (medium) */) {
    SKD_FN(140161ed0);
    LockG2 g((char*)&this->_lock._writerThread);  // src: GUESS (low)
    ExtraPersistentCell* existing = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(this, 0xB);  // src: GUESS (medium)
    if (x != nullptr) {
        if (existing == 0) {
            Obj18* entry = new Obj18((long long)x);  // src: GUESS (medium)
            this->Add((BSExtraData*)entry);
        }
    } else if (existing != 0) {
        ExtraDataList_RemoveExtra(this, existing, true);
    }
}

// sub_14016f140  name: ExtraDataList::GetbhkWorld  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetbhkWorld: gives the physics world of ExtraHavok (1); TESObjectCELL::GetbhkWorld returns it)
// sub_14016f140 -- raw pointer of the smart pointer stored at the type-1 extra entry's +0x10 (null when absent); temporaries addref/release
bhkWorld* ExtraDataList::GetbhkWorld() {
    SKD_FN(14016f140);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraHavok* extraEntry = (ExtraHavok*)self->GetExtraByType(1);  // src: GUESS (medium) (type-1 extra entry lookup result)
    return (bhkWorld*)((void*)(extraEntry ? SP(((void*)extraEntry->world)) : SP()));
}

// sub_140173540  name: ExtraDataList::GetGrassHandleArray  // src: LE_MAP (?GetGrassHandleArray@ExtraDataList@@QAEPAV?$BSTArray@PAUCellGrassData@@VBSTArrayHeapAllocator@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140173540 -- get (optionally create under lock) the type-0xa7 extra entry; returns its +0x10 sub-object or 0
// ExtraDataList::Add is sub_14017e0e0 (known name, comment only)
CellGrassArray* ExtraDataList::GetGrassHandleArray(char create /* src: GUESS (medium) */) {
    SKD_FN(140173540);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140173540_entry* entry = (Struct_140173540_entry*)self->GetExtraByType(0xA7);  // src: GUESS (medium)
    if (entry == 0 && create != 0) {
        // Re-check under the lock so only one thread creates the entry.
        LockG2 g((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low)
        entry = (Struct_140173540_entry*)self->GetExtraByType(0xA7);
        if (entry == 0) {
            entry = (Struct_140173540_entry*)new Obj30();
            ExtraDataList_Add(self, (BSExtraData*)entry);
        }
    }
    return (CellGrassArray*)(entry ? (char*)&entry->grassHandles : 0);
}
