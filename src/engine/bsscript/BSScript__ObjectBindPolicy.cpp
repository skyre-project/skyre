// BSScript__ObjectBindPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ObjectBindPolicy.h
#include "bst_array_push.h"
#include "bs_spin_lock.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include <windows.h>
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high) saved previous alloc tag
    TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1420d6498[];
extern "C" char DAT_1420d649c[];
extern "C" void BSScript_BoundScript_DecRef(void* p);  // 140630200
extern "C" void BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTScrapHashMap_Find_8d460(clib::BSTScatterTable* map, void* key, void* outList);  // 14148d460
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTScatterTable_Insert_8c720(void* table, void* key, void* objRef, void* out);  // 14148c720
extern "C" void BSTHashMap_InsertOrAssign_8c900(void* table, void* key, void* pair, void* out);  // 14148c900
extern "C" void BSCRC32_CRC_8Bytes(unsigned* hash, unsigned long long key);  // 140ce25f0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* size, void* functor, unsigned cap, unsigned req, int elemSize);  // 140ce0c10
extern "C" void sub_14148c190(void* table, void* sink);
extern "C" void sub_14148cf10(void* table);
extern "C" void BSTScatterTable_clear_8cfd0(void* table);  // 14148cfd0
namespace {

unsigned pow2(unsigned n, int& budget) {
    unsigned c = 1;
    while (c < n) {
        if (!budget--)
            break;
        c *= 2;
    }
    return c;
}

}

// sub_141489bb0  name: BSScript::ObjectBindPolicy::HandleLoadedBinding  // src: FO4_PDB (order: between 141489b40 and 14148a0c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 75, here 90)
// sub_141489bb0: ObjectBindPolicy: forward (object pointer slot, handle, flag) to the bind interface (+0x10, vfunc
// +0x20) under alloc tag 0x18. Retail leaves rdx / r8 / r9 untouched before `call [rax+0x20]` -- the wrapper passes
// its own arguments on (Hex-Rays shows the call with `this` only).
void* BSScript__ObjectBindPolicy::BindObject_141489bb0(void* objectSlot /* src: GUESS (medium) */, unsigned long long handle /* src: GUESS (medium) */, unsigned long long flag /* src: GUESS (medium) */) {
    SKD_FN(141489bb0);
    TagScope s(0x18);  // src: GUESS (high) RAII restore of alloc tag for the call
    BSScript__IVMObjectBindInterface* obj = this->bindInterface;
    if (obj)
        return ((void* (*)(void*, void*, unsigned long long, unsigned long long))(*(BSScript__IVMObjectBindInterface_vtbl**)obj)->HandleLoadedBinding)(obj, objectSlot, handle, flag);
    return nullptr;
}

namespace {

struct BoundScript {  // a script that is attached to something; the members' names src: FO4_PDB
    volatile long refCount;
    unsigned _pad_4;
    void* type;                         // 08  its name, a BSFixedString
    int diffType : 3;                   // 10
    unsigned propertyCount : 29;
};
struct ScriptPointer {  // BSTSmartPointer<BoundScript>
    BoundScript* script = nullptr;
    __forceinline ScriptPointer() {}
    __forceinline explicit ScriptPointer(BoundScript* other) : script(other) { AddReference(); }
    __forceinline ScriptPointer(const ScriptPointer& other) : script(other.script) { AddReference(); }
    __forceinline ~ScriptPointer() { BSScript_BoundScript_DecRef(script); }
    __forceinline void Set(BoundScript* other) {
        BoundScript* const old = script;
        script = other;
        AddReference();
        BSScript_BoundScript_DecRef(old);
    }

private:
    __forceinline void AddReference() {
        if (script) _InterlockedIncrement(&script->refCount);
    }
};
// The same script on the object itself and on the form that it is made from. Only one of them may have it.
struct ScriptPair {
    ScriptPointer own;
    ScriptPointer inherited;
};
struct PairArray {  // a BSTArray
    void* unk00;
    ScriptPair* pairs;                  // 08
    unsigned capacity;                  // 10
    unsigned _pad_14;
    unsigned size;  // 18
    __forceinline void Clear() {
        if (!pairs) return;
        for (unsigned i = 0; i < size; ++i) pairs[i].~ScriptPair();
        size = 0;
    }
};

struct Scripts {  // BSTSmallSharedArray: a single one is kept in the array itself
    unsigned count = 0;
    unsigned _pad_4 = 0;
    BoundScript* only;  // or a pointer to all of them
    __forceinline ~Scripts() {
        if (count == 1) BSScript_BoundScript_DecRef(only);
    }
    __forceinline BoundScript* operator[](unsigned i) const { return count > 1 ? ((BoundScript* const*)only)[i] : (&only)[i]; }
};

__forceinline unsigned PowerOfTwo(unsigned count) {
    unsigned power = 1;
    while (power < count) power *= 2;
    return power;
}
template <class Value>
struct ScriptTable {  // BSTHashMap<BSFixedString, Value> in the scrap heap
    struct Entry {
        void* type;
        Value value;
        Entry* next;
    };
    unsigned unk00;
    unsigned capacity, free, good;
    const void* endMark;
    ScrapHeap* heap;
    Entry* entries;

    __forceinline ScriptTable(unsigned count, const void* itsEndMark) : endMark(itsEndMark) {
        capacity = free = good = count ? PowerOfTwo(count) : 0;
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        entries = count ? (Entry*)heap->Allocate((unsigned long long)capacity * sizeof(Entry), 8) : nullptr;
        for (unsigned i = 0; entries && i < capacity; ++i) entries[i].next = nullptr;
    }
    __forceinline const Entry* Find(void* type) const {
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)type);
        if (!entries) return nullptr;
        const Entry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) return nullptr;
        while (entry->type != type) {
            entry = entry->next;
            if (entry == endMark) return nullptr;
        }
        return entry;
    }
};
struct OwnTable : ScriptTable<ScriptPointer> {
    __forceinline explicit OwnTable(unsigned count) : ScriptTable(count, g_BSScript_ObjectBindPolicy_data) {}
    __forceinline ~OwnTable() { sub_14148cf10(this); }
    __forceinline void Add(ScriptPointer& script) {
        unsigned char unused;
        BSTScatterTable_Insert_8c720(this, &script.script->type, &script, &unused);
    }
};
struct PairTable : ScriptTable<ScriptPair> {
    __forceinline explicit PairTable(unsigned count) : ScriptTable(count, g_BSScript_ObjectBindPolicy_GetBoundInfoImpl_data) {}
    __forceinline ~PairTable() { BSTScatterTable_clear_8cfd0(this); }
    __forceinline void Set(void** type, const ScriptPointer& own, const ScriptPointer& inherited) {
        unsigned char unused;
        ScriptPair pair = {own, inherited};
        BSTHashMap_InsertOrAssign_8c900(this, type, &pair, &unused);
    }
};

// Kinds of difference between the object and its form; src: GUESS (medium)
const int kOnlyHere = 0, kRemovedHere = 3;

__forceinline void FillPairs(PairTable* all, OwnTable* own, const Scripts& ownScripts, const Scripts& inheritedScripts) {
    for (unsigned i = 0; i < ownScripts.count; ++i) {
        ScriptPointer script(ownScripts[i]);
        own->Add(script);
        const ScriptPointer none;
        all->Set(&ownScripts[i]->type, script, none);
    }
    for (unsigned i = 0; i < inheritedScripts.count; ++i) {
        ScriptPointer here;
        const ScriptPointer script(inheritedScripts[i]);
        void** const type = &script.script->type;
        if (const OwnTable::Entry* const entry = own->Find(*type)) {
            here.Set(entry->value.script);
            const int difference = here.script->diffType;
            if (difference != kRemovedHere && difference != kOnlyHere) all->Set(type, here, script);
        } else {
            const ScriptPointer none;
            all->Set(type, none, script);
        }
    }
}

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

}  // namespace

// sub_14148ae90  name: BSScript::ObjectBindPolicy::GetBoundInfoImpl  // src: FO4_PDB (?GetBoundInfoImpl@ObjectBindPolicy@BSScript@@AEBAX_K_NAEAV?$BSScrapArray@VMergedBoundScript@BSScript@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 13.8)
// Which scripts something in the game has: its own, and those of the form that it is made from, each script once.
// locals: src: GUESS (confidence: high) (named from their use)
void BSScript__ObjectBindPolicy::RebindHandle(long long handle /* src: GUESS (high) */, char unk10 /* src: GUESS (low) */,
                                              void* result /* src: GUESS (high) */) {
    SKD_FN(14148ae90);
    PairArray* const pairs = (PairArray*)result;
    pairs->Clear();
    BSScript__IObjectHandlePolicy* const policy = (BSScript__IObjectHandlePolicy*)this->vm->GetObjectHandlePolicy1();
    if (handle == (long long)policy->EmptyHandle()) return;
    const unsigned kScriptTag = 0x18;
    const MemoryTag tag(kScriptTag);
    long long form = (long long)policy->GetParentHandle((uint64_t)handle);
    spinlock::ScopedUnlock lock;
    BSAutoLock_BSSpinLock_ctor(&lock, &this->attachedScriptsLock);
    Scripts own, inherited;
    BSTScrapHashMap_Find_8d460(&this->attachedScripts, &handle, &own);
    if (form != (long long)policy->EmptyHandle()) BSTScrapHashMap_Find_8d460(&this->attachedScripts, &form, &inherited);

    PairTable all(own.count + inherited.count);
    OwnTable ownTable(own.count);
    FillPairs(&all, &ownTable, own, inherited);
    bstarray::AllocatorFunctor allocator(vtbl_1417efb40, pairs);
    BSTArrayBase_SetAllocSize(&pairs->size, &allocator, pairs->capacity, all.capacity - all.free, sizeof(ScriptPair));
    struct {
        PairArray* pairs;
        char unk08;
    } add = {pairs, unk10};
    sub_14148c190(&all, &add);
}
