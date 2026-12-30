// SkyrimScript__FragmentSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__FragmentSystem.h
#include "types/SkyrimScript__FragmentSystem.h"
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1409b2f50_nodeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_nodeA {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b2f50_nodeA) == 0x10, "Struct_1409b2f50_nodeA layout");
}
namespace {
// Struct_1409b2f50_nodeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_nodeB {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b2f50_nodeB) == 0x10, "Struct_1409b2f50_nodeB layout");
}
namespace {
// Struct_1409b2f50_nodeC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_nodeC {
    unsigned char _pad_0[0x8];
    unsigned char scriptName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char functionName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2f50_nodeC) == 0x18, "Struct_1409b2f50_nodeC layout");
}
namespace {
// Struct_1409b2f50_releaseA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_releaseA {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2f50_releaseA) == 0x18, "Struct_1409b2f50_releaseA layout");
}
namespace {
// Struct_1409b2f50_releaseB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_releaseB {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2f50_releaseB) == 0x18, "Struct_1409b2f50_releaseB layout");
}
namespace {
// Struct_1409b2f50_releaseC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_releaseC {
    unsigned char _pad_0[0x8];
    unsigned char scriptName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char functionName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2f50_releaseC) == 0x18, "Struct_1409b2f50_releaseC layout");
}
namespace {
// Struct_1409b2f50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b2f50_self {
    unsigned char _pad_0[0x30];
    unsigned char lock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b2f50_self) == 0x38, "Struct_1409b2f50_self layout");
}
// Opaque_1409b2f50_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b2f50_outA;
// Opaque_1409b2f50_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b2f50_outB;
// Opaque_1409b2f50_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b2f50_self;
extern "C" void BSRecursiveLock_Lock(unsigned* lock /* src: GUESS (medium) */, unsigned spins /* src: GUESS (low) */);  // 1401b4d80
// 1401b4d80
struct BSStringPool__Entry;
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self /* src: GUESS (medium) */, char** other /* src: GUESS (medium) */);  // 140eb11e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char BSTHashMapBase_GetAt_b7860(void* self /* src: GUESS (medium) */, int* key /* src: GUESS (low) */, char** out /* src: GUESS (medium) */);  // 1409b7860
extern "C" char BSTHashMap_Lookup_b7930(void* self /* src: GUESS (medium) */, int* key /* src: GUESS (low) */, char** out /* src: GUESS (medium) */);  // 1409b7930
extern "C" char BSTHashMap_Lookup_b7600(void* self /* src: GUESS (medium) */, int* key /* src: GUESS (low) */, char** out /* src: GUESS (medium) */);  // 1409b7600
extern "C" void ClearSharedEntryArray(void* arr);  // 1409b7100
extern "C" void ReleaseEntryArray_b7200(void* self);  // 1409b7200
// 1409b7200
namespace {
struct Guard {
    unsigned* lk;  // src: GUESS (medium)
    Guard(char* lockBase /* src: GUESS (medium) */) : lk((unsigned*)lockBase) { BSRecursiveLock_Lock(lk, 0); }
    ~Guard() {
        unsigned* p = lk;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                    return;
                }
                _InterlockedDecrement((volatile long*)(p + 1));
            }
        }
    }
};
}
namespace {
// Struct_1409b54d0_InnerPtr_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b54d0_InnerPtr_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
};
static_assert(sizeof(Struct_1409b54d0_InnerPtr_self) == 0x18, "Struct_1409b54d0_InnerPtr_self layout");
}
namespace {
// Struct_1409b54d0_OuterPtr_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409b54d0_OuterPtr_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1409b54d0_OuterPtr_self) == 0x18, "Struct_1409b54d0_OuterPtr_self layout");
}
namespace {
// Struct_1409b54d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b54d0_p {
    unsigned char _pad_0[0x8];
    unsigned char entryFragments[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b54d0_p) == 0x10, "Struct_1409b54d0_p layout");
}
namespace {
// Struct_1409b54d0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b54d0_p_2 {
    unsigned char _pad_0[0x8];
    char* scriptName;                        // 08  src: GUESS (low)
    char* functionName;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b54d0_p_2) == 0x18, "Struct_1409b54d0_p_2 layout");
}
// Opaque_1409b54d0_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b54d0_outValue;
extern "C" unsigned int BSTHashMap_Lookup_b7790(void* self, void* key, void* out);  // 1409b7790
// 1415a743c
namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct OuterPtr {
    volatile long* p;
    __forceinline OuterPtr() : p(nullptr) {}
    __forceinline ~OuterPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(p, -1) == 1) {
                volatile long* self = p;  // src: GUESS (medium)
                ClearSharedEntryArray(((Struct_1409b54d0_OuterPtr_self*)self)->unk10);
                ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)self, 0x38);
            }
        }
    }
};

struct InnerPtr {
    volatile long* p;
    __forceinline InnerPtr() : p(nullptr) {}
    __forceinline ~InnerPtr() {
        if (p) {
            if (_InterlockedDecrement(p) == 0) {
                volatile long* self = p;  // src: GUESS (medium)
                ((void (*)(void* str))BSFixedString_Release)(((Struct_1409b54d0_InnerPtr_self*)self)->unk10);
                ((void (*)(void* str))BSFixedString_Release)(((Struct_1409b54d0_InnerPtr_self*)self)->unk08);
                ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)self, 0x18);
            }
        }
    }
};

}
namespace {
// Struct_1409b2a80_slot: one 0x38-byte table entry as its constructor fills it; src: SHAPE (a view, class not known)
struct Struct_1409b2a80_slot {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;        // 0C  two 32-bit counters, start empty
    unsigned int unk10;        // 10
    unsigned int unk14;        // 14
    void* name;               // 18  the entry's name  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_1409b2a80_slot) == 0x38, "Struct_1409b2a80_slot layout");

// sub_1409b2a80: one entry: the name is set first, then the counters and links start empty
__forceinline void InitSlot_1409b2a80(char* base, void* name) {
    Struct_1409b2a80_slot* slot = (Struct_1409b2a80_slot*)base;
    slot->name = name;
    slot->unk0C = 0;
    slot->unk10 = 0;
    slot->unk14 = 0;
    slot->unk28 = 0;
    slot->unk30 = 0;
}
}
extern "C" char DAT_1420bc9f4[];
extern "C" char DAT_1420bc9f0[];
extern "C" char DAT_1420bc9e8[];
extern "C" char DAT_1420bc9e4[];
extern "C" char DAT_1420bc9e0[];

// sub_1409b2f50  name: SkyrimScript::FragmentSystem::GetQuestFragment  // src: LE_MAP (?GetQuestFragment@FragmentSystem@SkyrimScript@@QBE_NIIIAAVBSFixedStringCI@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive-lock guarded resolve of two shared-ptr pairs into a5/a6; returns success flag.
bool SkyrimScript__FragmentSystem::GetQuestFragment(int key0 /* src: GUESS (low) */, int key1 /* src: GUESS (low) */, int key2 /* src: GUESS (low) */, void* outA__p, void* outB__p) {
    SKD_FN(1409b2f50);
    Opaque_1409b2f50_self* self /* src: GUESS (medium) */ = (Opaque_1409b2f50_self*)this;
    Opaque_1409b2f50_outA* outA /* src: GUESS (medium) */ = (Opaque_1409b2f50_outA*)outA__p;
    Opaque_1409b2f50_outB* outB /* src: GUESS (medium) */ = (Opaque_1409b2f50_outB*)outB__p;
    // Lock lives at +0x30 of the owner object.
    Guard g((char*)((Struct_1409b2f50_self*)self)->lock);
    Struct_1409b2f50_nodeA* nodeA = 0;  // src: GUESS (medium)
    bool hasFirstEntry = BSTHashMapBase_GetAt_b7860(self, &key0, (char**)&nodeA) != 0 && nodeA != 0;  // src: GUESS (low)
    Struct_1409b2f50_nodeB* nodeB = 0;  // src: GUESS (medium)
    bool hasSecondEntry = false;  // src: GUESS (medium)
    if (hasFirstEntry) {
        char r = BSTHashMap_Lookup_b7930(&nodeA->table, &key1, (char**)&nodeB);  // src: GUESS (medium)
        if (r && nodeB)
            hasSecondEntry = true;
    }
    Struct_1409b2f50_nodeC* nodeC = 0;  // src: GUESS (medium)
    char* nodeCRaw = 0;  // src: GUESS (medium)
    bool hasThirdEntry = false;  // src: GUESS (medium)
    char* pairSrc = 0;  // src: GUESS (medium)
    if (hasSecondEntry) {
        char r = BSTHashMap_Lookup_b7600(&nodeB->table, &key2, &nodeCRaw);  // src: GUESS (medium)
        nodeC = (Struct_1409b2f50_nodeC*)nodeCRaw;
        if (r && nodeC) {
            hasThirdEntry = true;
            pairSrc = (char*)&nodeC->scriptName;
        }
    }
    if (!hasThirdEntry)
        pairSrc = (char*)GetEmptyUserEvent();
    BSFixedString_assign_b11e0((char**)outA, (char**)pairSrc);
    char* pairSrc2;  // src: GUESS (medium)
    if (hasThirdEntry)
        pairSrc2 = (char*)&nodeC->functionName;
    else
        pairSrc2 = (char*)GetEmptyUserEvent();
    BSFixedString_assign_b11e0((char**)outB, (char**)pairSrc2);
    if (nodeC) {
        if (_InterlockedExchangeAdd((volatile long*)nodeC, -1) == 1) {
            Struct_1409b2f50_releaseC* releaseC = (Struct_1409b2f50_releaseC*)nodeCRaw;  // src: GUESS (medium)
            BSFixedString_Release((clib::BSFixedString*)&releaseC->functionName);
            BSFixedString_Release((clib::BSFixedString*)&releaseC->scriptName);
            operator_delete_sized(releaseC, 0x18);
        }
    }
    if (nodeB && _InterlockedExchangeAdd((volatile long*)nodeB, -1) == 1) {
        Struct_1409b2f50_releaseB* releaseB = (Struct_1409b2f50_releaseB*)nodeB;  // src: GUESS (medium)
        ClearSharedEntryArray(&releaseB->entries);
        operator_delete_sized(releaseB, 0x38);
    }
    if (nodeA && _InterlockedExchangeAdd((volatile long*)nodeA, -1) == 1) {
        Struct_1409b2f50_releaseA* releaseA = (Struct_1409b2f50_releaseA*)nodeA;  // src: GUESS (medium)
        ReleaseEntryArray_b7200(&releaseA->entries);
        operator_delete_sized(releaseA, 0x38);
    }
    return hasThirdEntry;  // src: GUESS (low)
}

// sub_1409b54d0  name: SkyrimScript::FragmentSystem::GetPerkEntryFragment  // src: LE_MAP (?GetPerkEntryFragment@FragmentSystem@SkyrimScript@@QBE_NIIAAVBSFixedStringCI@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409b54d0: two-level locked table lookup copying two strings out
bool SkyrimScript__FragmentSystem::GetPerkEntryFragment(int key /* src: GUESS (medium) */, unsigned id /* src: GUESS (medium) */, char** outName /* src: GUESS (medium) */, void* outValue__p) {
    SKD_FN(1409b54d0);
    __int64 self /* src: GUESS (medium) */ = (__int64)this;
    Opaque_1409b54d0_outValue* outValue /* src: GUESS (medium) */ = (Opaque_1409b54d0_outValue*)outValue__p;
    SpinLockGuard guard((unsigned*)(self + 0x110));  // src: GUESS (high) RAII lock on table mutex
    OuterPtr outer;  // src: GUESS (high) RAII ref released in dtor
    // BSTHashMap::Lookup keyed by 'key' in the outer table at +0xE0
    unsigned char foundOuter = BSTHashMap_Lookup_b7790((char*)(self + 0xE0), &key, &outer.p);  // src: GUESS (medium)
    bool hasOuter = foundOuter && outer.p;  // src: GUESS (medium)
    InnerPtr inner;  // src: GUESS (high) RAII ref released in dtor
    bool found;  // src: GUESS (high)
    char** nameText;  // src: GUESS (medium) name string copied for outName
    // BSTHashMap::Lookup keyed by 'id' in the inner table; falls back to the empty string singleton
    if (hasOuter && ((bool (*)(void* a1, void* a2, void* a3))BSTHashMap_Lookup_b7600)(((Struct_1409b54d0_p*)outer.p)->entryFragments, &id, &inner.p) && inner.p) {
        found = true;
        nameText = &((Struct_1409b54d0_p_2*)inner.p)->scriptName;
    } else {
        found = false;
        nameText = (char**)GetEmptyUserEvent();
    }
    ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(outName, nameText);
    char** valueText;  // src: GUESS (medium) value string copied for outValue
    if (found)
        valueText = &((Struct_1409b54d0_p_2*)inner.p)->functionName;
    else
        valueText = (char**)GetEmptyUserEvent();
    ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(outValue, valueText);
    return found;
}

// sub_1409b2a80  name: SkyrimScript::FragmentSystem::SkyrimScriptContext  // src: GUESS (confidence: low) (writes five 0x38-stride vtable-style pointers and zeroes fields, returns self; looks like a construc)
// sub_1409b2a80: initializes five 0x38-byte sub-entries on the object at rcx
// body: MUDCRAB (unmapped/support/Owner9b2a80_9b2a80.cpp)
void* SkyrimScript__FragmentSystem::SkyrimScriptContext() {
    SKD_FN(1409b2a80);
    char* base = (char*)this;
    // five table entries of 0x38 bytes each, one after another
    InitSlot_1409b2a80(base + 0x00, g_SkyrimScriptContext_ctor_data_5);
    InitSlot_1409b2a80(base + 0x38, g_SkyrimScriptContext_ctor_data_4);
    InitSlot_1409b2a80(base + 0x70, g_SkyrimScriptContext_ctor_data_3);
    InitSlot_1409b2a80(base + 0xA8, g_SkyrimScriptContext_ctor_data_2);
    InitSlot_1409b2a80(base + 0xE0, g_SkyrimScriptContext_ctor_data);
    return this;
}
