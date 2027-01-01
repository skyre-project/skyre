// BShkbHkxDB__ProjectDBData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__ProjectDBData.h
#include "types/hkbProjectData.h"
#include "types/hkbAnimationBindingSet.h"
#include "types/BShkbHkxDB__ProjectDBData.h"
#include <intrin.h>
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc49c0_M100_d: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140bc49c0_M100_d {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140bc49c0_M100_d) == 0x30, "Struct_140bc49c0_M100_d layout");
}

namespace {
// Struct_140bc49c0_M58_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bc49c0_M58_d {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_140bc49c0_M58_d) == 0x18, "Struct_140bc49c0_M58_d layout");
}

// Opaque_140bc4b50_refAt158: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4b50_refAt158;

// Opaque_140bc4b50_refAt170: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4b50_refAt170;

// Opaque_140bc4b50_refAt178: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4b50_refAt178;
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
void BSTArrayHeapAllocator_dtor(void* self);
void BShkbHkxDB_DBData_dtor_c4550(void*);
void BSTArray_dtor_1bff0(void*);
void ReleaseRefCountedArray_c5e90(void*);
void ProjectDBData_FreeHeapBuffer(void*);
void BShkbHkxDB_ProjectDBData_ClearEntryTable_AtOffset_0x8(void*);
void BSTArray_Destroy_83810(void*);
void BSTArray_BSFixedString_dtor(void*);
void BShkbHkxDB_ProjectDBData_ReleaseEntryArray_AtOffset_0x8(void*);
extern char vtbl_141a06028[];
extern char DAT_1420c5a54[];
extern char DAT_14207e580[];
}
namespace {
typedef unsigned long long u64;

struct Base {
    char d[0x28];
    __forceinline Base() {
        *(u64*)(d + 8) = 0; *(u64*)(d + 0x18) = 0;
        *(unsigned*)(d + 8) = 0x1ffff;
        *(u64*)(d + 0x10) = 0; *(unsigned*)(d + 0x18) = 0; *(unsigned*)(d + 0x1c) = 0x80000000; *(u64*)(d + 0x20) = 0;
        *(void**)d = vtbl_141a06028;
    }
    __forceinline ~Base() { BShkbHkxDB_DBData_dtor_c4550(this); }
};
struct A {
    char d[0x10];
    __forceinline A() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    char d[8];
    __forceinline B() { BSTArrayBase_ctor(this); }
};
#define PAIR(N, DT) \
    struct N : A { B b; __forceinline N() {} __forceinline ~N() { DT(this); } };
PAIR(P28, BSTArray_dtor_1bff0)
PAIR(P40, ReleaseRefCountedArray_c5e90)
PAIR(PD0, BSTArray_Destroy_83810)
PAIR(PE8, BSTArray_BSFixedString_dtor)
struct P130 : A { B b; __forceinline P130() {} };

struct M58 {
    char d[0x18];
    __forceinline M58() { ((Struct_140bc49c0_M58_d*)d)->unk08 = 0; ((Struct_140bc49c0_M58_d*)d)->unk10 = 0; }
    __forceinline ~M58() { ProjectDBData_FreeHeapBuffer(this); }
};
struct M70 {
    char d[0x30];
    __forceinline M70() { *(u64*)&((Struct_140bc49c0_M100_d*)d)->unk0C[0] = 0; ((Struct_140bc49c0_M100_d*)d)->unk14 = 0; ((Struct_140bc49c0_M100_d*)d)->unk18 = (u64)g_BShkbHkxDB_ProjectDBData_ctor_data; ((Struct_140bc49c0_M100_d*)d)->unk28 = 0; }
    __forceinline ~M70() { BShkbHkxDB_ProjectDBData_ClearEntryTable_AtOffset_0x8(this); }
};
struct MA0 {
    char d[0x30];
    __forceinline MA0() { *(u64*)&((Struct_140bc49c0_M100_d*)d)->unk0C[0] = 0; ((Struct_140bc49c0_M100_d*)d)->unk14 = 0; ((Struct_140bc49c0_M100_d*)d)->unk18 = (u64)g_BShkbHkxDB_ProjectDBData_ctor_data; ((Struct_140bc49c0_M100_d*)d)->unk28 = 0; }
    __forceinline ~MA0() { BShkbHkxDB_ProjectDBData_ClearEntryTable_AtOffset_0x8(this); }
};
struct M100 {
    char d[0x30];
    __forceinline M100() { *(u64*)&((Struct_140bc49c0_M100_d*)d)->unk0C[0] = 0; ((Struct_140bc49c0_M100_d*)d)->unk14 = 0; ((Struct_140bc49c0_M100_d*)d)->unk18 = (u64)g_ReloadScript_Execute_data; ((Struct_140bc49c0_M100_d*)d)->unk28 = 0; }
    __forceinline ~M100() { BShkbHkxDB_ProjectDBData_ReleaseEntryArray_AtOffset_0x8(this); }
};

struct Obj : Base {
    P28 m28; P40 m40; M58 m58; M70 m70; MA0 ma0; PD0 md0; PE8 me8; M100 m100; P130 m130;
    char tail[0x38];
    __forceinline Obj() {
        BShkbHkxDB__ProjectDBData* d = (BShkbHkxDB__ProjectDBData*)this;
        d->identifier = 0; d->animationBindingSet = nullptr; d->characterPropertyIdMap = nullptr; d->phkbProjectData = nullptr; d->loadedState = 0; d->unconstrainedCharacterSetup = nullptr; d->constrainedCharacterSetup = nullptr;
    }
    static void* operator new(size_t, void* p) { return p; }
};
}
// BShkbHkxDB::ProjectDBData::~ProjectDBData (member teardown, then DBData base dtor tail-call)
struct RefObj;
extern "C" char DAT_141a06028[];
extern "C" char DAT_141a05f70[];
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void sub_140bc6300(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BShkbHkxDB_ProjectDBData_ClearEntryTable(void* self);  // 140bc61e0
extern "C" void BShkbHkxDB_ProjectDBData_ReleaseEntryArray(void* self);  // 140383a40
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" __int64 hkLoader_dtor_3c300(void* self);  // 140c3c300
namespace {
// Struct_140bc4cd0_arpHandleA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc4cd0_arpHandleA {
    void* handles;                        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc4cd0_arpHandleA) == 0x8, "Struct_140bc4cd0_arpHandleA layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// sub_140bc49c0  name: BShkbHkxDB::ProjectDBData::ProjectDBData  // src: LE_MAP (??0ProjectDBData@BShkbHkxDB@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bc49c0 -- BShkbHkxDB::ProjectDBData constructor
BShkbHkxDB__ProjectDBData* BShkbHkxDB__ProjectDBData::ProjectDBData() {
    SKD_FN(140bc49c0);
    Obj* self = (Obj*)this;
    __assume(self);
    new (self) Obj();
    return (BShkbHkxDB__ProjectDBData*)self;
}

// sub_140bc4b50  name: BShkbHkxDB::ProjectDBData::~ProjectDBData  // src: EXE (RTTI BShkbHkxDB::ProjectDBData; destructor stores vtbl_141a06028)
// BShkbHkxDB::ProjectDBData::~ProjectDBData (member teardown, then DBData base dtor tail-call)
__int64 BShkbHkxDB__ProjectDBData::Destruct_140bc4b50() {
    SKD_FN(140bc4b50);
    BShkbHkxDB__ProjectDBData* self /* src: GUESS (high) */ = this;
    // Reset the vtable to the base class before releasing members.
    *(void**)self = BShkbHkxDB_ProjectDBData_vftable;
    hkbProjectData* refAt160 = self->phkbProjectData;  // src: GUESS (low)
    if (refAt160)
        hkReferencedObject_RemoveReference(refAt160);
    Opaque_140bc4b50_refAt178* refAt178 = (Opaque_140bc4b50_refAt178*)self->constrainedCharacterSetup;  // src: GUESS (low)
    if (refAt178)
        hkReferencedObject_RemoveReference((hkReferencedObject*)refAt178);
    self->constrainedCharacterSetup = 0;
    Opaque_140bc4b50_refAt170* refAt170 = (Opaque_140bc4b50_refAt170*)self->unconstrainedCharacterSetup;  // src: GUESS (low)
    if (refAt170)
        hkReferencedObject_RemoveReference((hkReferencedObject*)refAt170);
    self->unconstrainedCharacterSetup = 0;
    Opaque_140bc4b50_refAt158* refAt158 = (Opaque_140bc4b50_refAt158*)self->characterPropertyIdMap;  // src: GUESS (low)
    if (refAt158)
        hkReferencedObject_RemoveReference((hkReferencedObject*)refAt158);
    self->characterPropertyIdMap = 0;
    hkbAnimationBindingSet* refAt150 = self->animationBindingSet;  // src: GUESS (low)
    if (refAt150)
        hkReferencedObject_RemoveReference(refAt150);
    self->animationBindingSet = 0;
    sub_140bc6300(&self->identifier);
    if (self->animationUseCounts.data) {
        BSTArrayHeapAllocator_Deallocate(&self->animationUseCounts);
        self->animationUseCounts.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->animationUseCounts.size);
    }
    BSTArrayHeapAllocator_dtor(&self->animationUseCounts);
    BShkbHkxDB_ProjectDBData_ReleaseEntryArray(&self->unk108);
    BSTArray_BSFixedString_dtor(&self->possibleStates);
    BSTArray_Destroy_83810(&self->eventNames);
    BShkbHkxDB_ProjectDBData_ClearEntryTable(&self->eventIdMap);
    BShkbHkxDB_ProjectDBData_ClearEntryTable(&self->variableIndexMap);
    ProjectDBData_FreeHeapBuffer(&self->annotatedSlotFlags);
    ReleaseRefCountedArray_c5e90(&self->animationSlots);
    BSTArray_dtor_1bff0(&self->handles);
    // Final vtable assignment: base class dtor tail-call follows.
    *(void**)self = BShkbHkxDB_DBData_vftable;
    return hkLoader_dtor_3c300(self);
}

namespace {
// state values of the claim word: free, claimed by a caller, ready for waiting callers
constexpr unsigned int kStateFreebc4cd0 = 0;
constexpr unsigned int kStateClaimedbc4cd0 = 1;
constexpr unsigned int kStateReadybc4cd0 = 2;
// spin counter of the wait in BeginPopulateHandles: yields for the first 10000 rounds, then sleeps 1 ms per round
struct SpinBackoff_140bc4cd0 {
    unsigned int spins;
    SpinBackoff_140bc4cd0() : spins(0) {}
    void Pause() {
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
};
}

// sub_140bc4cd0  name: BShkbHkxDB::ProjectDBData::BeginPopulateHandles  // src: FO4_PDB (BShkbHkxDB::ProjectDBData::BeginPopulateHandles, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.944), agrees with candidate rank 1)
// sub_140bc4cd0 -- try-acquire a state word (0->1); on contention, spin/sleep until state >= 2 and return false.
// body: MUDCRAB (unmapped/support/Ownerbc4cd0_bc4cd0.cpp)
bool BShkbHkxDB__ProjectDBData::BeginPopulateHandles(void* arpHandleA__p) {
    SKD_FN(140bc4cd0);
    Struct_140bc4cd0_arpHandleA* arpHandleA /* name src: FO4_PDB */ = (Struct_140bc4cd0_arpHandleA*)arpHandleA__p;
    bool claimed = _InterlockedCompareExchange((volatile long*)&this->loadedState, kStateClaimedbc4cd0, kStateFreebc4cd0) == kStateFreebc4cd0;  // src: GUESS (high)
    if (claimed) {
        arpHandleA->handles = &this->handles;
    } else {
        arpHandleA->handles = 0;
        // Wait until the holder publishes state >= 2; back off to longer sleeps after many spins.
        SpinBackoff_140bc4cd0 backoff;
        while (*(volatile unsigned*)&this->loadedState < kStateReadybc4cd0)
            backoff.Pause();
    }
    return claimed;
}

// sub_140bc4d70  name: BShkbHkxDB::ProjectDBData::EndPopulateHandles  // src: FO4_PDB (order: between 140bc4cd0 and 140bc4d90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 25)
// Transitions state at +0x168 from 1 to 2 with a memory fence.
uint32_t BShkbHkxDB__ProjectDBData::EndPopulateHandles() {
    SKD_FN(140bc4d70);
    uint32_t state = this->loadedState;  // src: GUESS (medium)
    if (state == 1) {
        _mm_mfence();  // full barrier so the state write is ordered after the read
        this->loadedState = 2;
    }
    return state;
}

// sub_140bc4ee0  name: BShkbHkxDB::ProjectDBData::EndInit  // src: FO4_PDB (BShkbHkxDB::ProjectDBData::EndInit, Diaphora partial match (Local affinity, ratio 0.728), agrees with candidate rank 1)
// Transitions state at +0x168 from 3 to 4 after an mfence barrier.
void BShkbHkxDB__ProjectDBData::EndInit() {
    SKD_FN(140bc4ee0);
    if (this->loadedState == 3)
    {
        _mm_mfence();
        this->loadedState = 4;
    }
}
