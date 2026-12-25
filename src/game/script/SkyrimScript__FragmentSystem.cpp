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
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2f50_nodeA) == 0x10, "Struct_1409b2f50_nodeA layout");
}
namespace {
// Struct_1409b2f50_nodeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_nodeB {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2f50_nodeB) == 0x10, "Struct_1409b2f50_nodeB layout");
}
namespace {
// Struct_1409b2f50_nodeC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_nodeC {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2f50_nodeC) == 0x18, "Struct_1409b2f50_nodeC layout");
}
namespace {
// Struct_1409b2f50_releaseA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_releaseA {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2f50_releaseA) == 0x18, "Struct_1409b2f50_releaseA layout");
}
namespace {
// Struct_1409b2f50_releaseB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_releaseB {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2f50_releaseB) == 0x18, "Struct_1409b2f50_releaseB layout");
}
namespace {
// Struct_1409b2f50_releaseC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b2f50_releaseC {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2f50_releaseC) == 0x18, "Struct_1409b2f50_releaseC layout");
}
namespace {
// Struct_1409b2f50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b2f50_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b2f50_self) == 0x38, "Struct_1409b2f50_self layout");
}
// Opaque_1409b2f50_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b2f50_outA;
// Opaque_1409b2f50_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b2f50_outB;
// Opaque_1409b2f50_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b2f50_self;
extern "C" void BSRecursiveLock_Lock(unsigned* lock /* src: GUESS (medium) */, unsigned spins /* src: GUESS (low) */);
// 1401b4d80
struct BSStringPool__Entry;
extern "C" void* GetEmptyUserEvent(void);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);
extern "C" char** BSFixedString_assign_b11e0(char** self /* src: GUESS (medium) */, char** other /* src: GUESS (medium) */);
extern "C" void operator_delete_sized(void* block, unsigned int size);
extern "C" char sub_1409b7860(void* self /* src: GUESS (medium) */, int* key /* src: GUESS (low) */, char** out /* src: GUESS (medium) */);
extern "C" char BSTHashMap_Lookup_b7930(void* self /* src: GUESS (medium) */, int* key /* src: GUESS (low) */, char** out /* src: GUESS (medium) */);
extern "C" char BSTHashMap_Lookup_b7600(void* self /* src: GUESS (medium) */, int* key /* src: GUESS (low) */, char** out /* src: GUESS (medium) */);
extern "C" void ClearSharedEntryArray(void* arr);
extern "C" void ReleaseEntryArray_b7200(void* self);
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
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b54d0_p) == 0x10, "Struct_1409b54d0_p layout");
}
namespace {
// Struct_1409b54d0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b54d0_p_2 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_1409b54d0_p_2) == 0x18, "Struct_1409b54d0_p_2 layout");
}
// Opaque_1409b54d0_outValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b54d0_outValue;
extern "C" unsigned int BSTHashMap_Lookup_b7790(void* self, void* key, void* out);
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
// Struct_1409b2a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b2a80_self {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned char _pad_38[0xC];
    unsigned char unk44[0x8];           // 44
    unsigned int unk4C;                 // 4C
    void* unk50;                        // 50
    unsigned char _pad_58[0x8];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned char _pad_70[0xC];
    unsigned char unk7C[0x8];           // 7C
    unsigned int unk84;                 // 84
    void* unk88;                        // 88
    unsigned char _pad_90[0x8];
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned char _pad_A8[0xC];
    unsigned char unkB4[0x8];           // B4
    unsigned int unkBC;                 // BC
    void* unkC0;                        // C0
    unsigned char _pad_C8[0x8];
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned char _pad_E0[0xC];
    unsigned char unkEC[0x8];           // EC
    unsigned int unkF4;                 // F4
    void* unkF8;                        // F8
    unsigned char _pad_100[0x8];
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
};
static_assert(sizeof(Struct_1409b2a80_self) == 0x118, "Struct_1409b2a80_self layout");
}
extern "C" char DAT_1420bc9f4[];
extern "C" char DAT_1420bc9f0[];
extern "C" char DAT_1420bc9e8[];
extern "C" char DAT_1420bc9e4[];
extern "C" char DAT_1420bc9e0[];

// sub_1409b2f50  name: SkyrimScript::FragmentSystem::GetQuestFragment  // src: LE_MAP (?GetQuestFragment@FragmentSystem@SkyrimScript@@QBE_NIIIAAVBSFixedStringCI@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.1)
// Recursive-lock guarded resolve of two shared-ptr pairs into a5/a6; returns success flag.
bool SkyrimScript__FragmentSystem::GetQuestFragment(int key0 /* src: GUESS (low) */, int key1 /* src: GUESS (low) */, int key2 /* src: GUESS (low) */, void* outA__p, void* outB__p) {
    SKD_FN(1409b2f50);
    Opaque_1409b2f50_self* self /* src: GUESS (medium) */ = (Opaque_1409b2f50_self*)this;
    Opaque_1409b2f50_outA* outA /* src: GUESS (medium) */ = (Opaque_1409b2f50_outA*)outA__p;
    Opaque_1409b2f50_outB* outB /* src: GUESS (medium) */ = (Opaque_1409b2f50_outB*)outB__p;
    // Lock lives at +0x30 of the owner object.
    Guard g((char*)((Struct_1409b2f50_self*)self)->unk30);
    Struct_1409b2f50_nodeA* nodeA = 0;  // src: GUESS (medium)
    bool ok0 = sub_1409b7860(self, &key0, (char**)&nodeA) != 0 && nodeA != 0;  // src: GUESS (low)
    Struct_1409b2f50_nodeB* nodeB = 0;  // src: GUESS (medium)
    bool ok1 = false;  // src: GUESS (medium)
    if (ok0) {
        char r = BSTHashMap_Lookup_b7930(&nodeA->unk08, &key1, (char**)&nodeB);  // src: GUESS (medium)
        if (r && nodeB)
            ok1 = true;
    }
    Struct_1409b2f50_nodeC* nodeC = 0;  // src: GUESS (medium)
    char* nodeCRaw = 0;  // src: GUESS (medium)
    bool ok2 = false;  // src: GUESS (medium)
    char* pairSrc = 0;  // src: GUESS (medium)
    if (ok1) {
        char r = BSTHashMap_Lookup_b7600(&nodeB->unk08, &key2, &nodeCRaw);  // src: GUESS (medium)
        nodeC = (Struct_1409b2f50_nodeC*)nodeCRaw;
        if (r && nodeC) {
            ok2 = true;
            pairSrc = (char*)&nodeC->unk08;
        }
    }
    if (!ok2)
        pairSrc = (char*)GetEmptyUserEvent();
    BSFixedString_assign_b11e0((char**)outA, (char**)pairSrc);
    char* pairSrc2;  // src: GUESS (medium)
    if (ok2)
        pairSrc2 = (char*)&nodeC->unk10;
    else
        pairSrc2 = (char*)GetEmptyUserEvent();
    BSFixedString_assign_b11e0((char**)outB, (char**)pairSrc2);
    if (nodeC) {
        if (_InterlockedExchangeAdd((volatile long*)nodeC, -1) == 1) {
            Struct_1409b2f50_releaseC* releaseC = (Struct_1409b2f50_releaseC*)nodeCRaw;  // src: GUESS (medium)
            BSFixedString_Release((clib::BSFixedString*)&releaseC->unk10);
            BSFixedString_Release((clib::BSFixedString*)&releaseC->unk08);
            operator_delete_sized(releaseC, 0x18);
        }
    }
    if (nodeB && _InterlockedExchangeAdd((volatile long*)nodeB, -1) == 1) {
        Struct_1409b2f50_releaseB* releaseB = (Struct_1409b2f50_releaseB*)nodeB;  // src: GUESS (medium)
        ClearSharedEntryArray(&releaseB->unk10);
        operator_delete_sized(releaseB, 0x38);
    }
    if (nodeA && _InterlockedExchangeAdd((volatile long*)nodeA, -1) == 1) {
        Struct_1409b2f50_releaseA* releaseA = (Struct_1409b2f50_releaseA*)nodeA;  // src: GUESS (medium)
        ReleaseEntryArray_b7200(&releaseA->unk10);
        operator_delete_sized(releaseA, 0x36);
    }
    return ok2;  // src: GUESS (low)
}

// sub_1409b54d0  name: SkyrimScript::FragmentSystem::GetPerkEntryFragment  // src: LE_MAP (?GetPerkEntryFragment@FragmentSystem@SkyrimScript@@QBE_NIIAAVBSFixedStringCI@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.7)
// sub_1409b54d0: two-level locked table lookup copying two strings out
bool SkyrimScript__FragmentSystem::GetPerkEntryFragment(int key /* src: GUESS (medium) */, unsigned id /* src: GUESS (medium) */, char** outName /* src: GUESS (medium) */, void* outValue__p) {
    SKD_FN(1409b54d0);
    __int64 self /* src: GUESS (medium) */ = (__int64)this;
    Opaque_1409b54d0_outValue* outValue /* src: GUESS (medium) */ = (Opaque_1409b54d0_outValue*)outValue__p;
    SpinLockGuard guard((unsigned*)(self + 0x110));  // src: GUESS (high) RAII lock on table mutex
    OuterPtr outer;  // src: GUESS (high) RAII ref released in dtor
    // BSTHashMap::Lookup keyed by 'key' in the outer table at +0xE0
    unsigned char ok1 = BSTHashMap_Lookup_b7790((char*)(self + 0xE0), &key, &outer.p);  // src: GUESS (medium)
    bool hasOuter = ok1 && outer.p;  // src: GUESS (medium)
    InnerPtr inner;  // src: GUESS (high) RAII ref released in dtor
    bool found;  // src: GUESS (high)
    char** s1;  // src: GUESS (medium) name string copied for outName
    // BSTHashMap::Lookup keyed by 'id' in the inner table; falls back to the empty string singleton
    if (hasOuter && ((bool (*)(void* a1, void* a2, void* a3))BSTHashMap_Lookup_b7600)(((Struct_1409b54d0_p*)outer.p)->unk08, &id, &inner.p) && inner.p) {
        found = true;
        s1 = &((Struct_1409b54d0_p_2*)inner.p)->unk08;
    } else {
        found = false;
        s1 = (char**)GetEmptyUserEvent();
    }
    ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(outName, s1);
    char** s2;  // src: GUESS (medium) value string copied for outValue
    if (found)
        s2 = &((Struct_1409b54d0_p_2*)inner.p)->unk10;
    else
        s2 = (char**)GetEmptyUserEvent();
    ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(outValue, s2);
    return found;
}

// sub_1409b2a80  name: SkyrimScript::FragmentSystem::SkyrimScriptContext  // src: GUESS (confidence: low) (writes five 0x38-stride vtable-style pointers and zeroes fields, returns self; looks like a construc)
// sub_1409b2a80: initializes five 0x38-byte sub-entries on the object at rcx
void* SkyrimScript__FragmentSystem::SkyrimScriptContext() {
    SKD_FN(1409b2a80);
    Struct_1409b2a80_self* self /* src: GUESS (high) */ = (Struct_1409b2a80_self*)this;
    // Each sub-entry: vtable-like pointer at +0x00, then zeroed fields.
    self->unk18 = g_SkyrimScriptContext_ctor_data_5;
    (*(uint64_t*)&self->unk0C) = 0;
    self->unk14 = 0;
    self->unk28 = 0;
    self->unk30 = 0;

    self->unk50 = g_SkyrimScriptContext_ctor_data_4;
    (*(uint64_t*)&self->unk44) = 0;
    self->unk4C = 0;
    self->unk60 = 0;
    self->unk68 = 0;

    self->unk88 = g_SkyrimScriptContext_ctor_data_3;
    (*(uint64_t*)&self->unk7C) = 0;
    self->unk84 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;

    self->unkC0 = g_SkyrimScriptContext_ctor_data_2;
    (*(uint64_t*)&self->unkB4) = 0;
    self->unkBC = 0;
    self->unkD0 = 0;
    self->unkD8 = 0;

    self->unkF8 = g_SkyrimScriptContext_ctor_data;
    (*(uint64_t*)&self->unkEC) = 0;
    self->unkF4 = 0;
    self->unk108 = 0;
    self->unk110 = 0;

    return self;  // src: GUESS (low)
}
