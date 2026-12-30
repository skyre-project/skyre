// MarketplaceContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceContent.h
#include "types/MemoryManager.h"
#include "types/MarketplaceContent.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <new>
#include "types/_nested.h"
#include "types/MarketplaceContentEntry.h"
#include "types/Struct_1415bdb80.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14058d370_unkE0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058d370_unkE0_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14058d370_unkE0_el) == 0x28, "Struct_14058d370_unkE0_el layout");
}

namespace {
// Struct_140589260_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140589260_d {
    unsigned char _pad_0[0x18];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140589260_d) == 0x20, "Struct_140589260_d layout");
}

// Opaque_140589260_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140589260_arg3;

// Opaque_140589260_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140589260_arg4;

// Opaque_1405894d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405894d0_arg3;

// Opaque_1405894d0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405894d0_arg4;

// Opaque_140589560_u3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140589560_u3;

// Opaque_140589560_u4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140589560_u4;

// Opaque_14058ab80_p3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058ab80_p3;

// Opaque_14058ab80_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058ab80_p4;

// Opaque_14058ac30_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058ac30_unusedArg3;

// Opaque_14058ac30_unusedArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058ac30_unusedArg4;

// Opaque_14058ace0_nullArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058ace0_nullArg;

// Opaque_14058afd0_ctx3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058afd0_ctx3;

// Opaque_14058afd0_ctx4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058afd0_ctx4;

namespace {
// Struct_14058d370_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058d370_entry {
    unsigned char _pad_0[0xE0];
    Struct_14058d370_unkE0_el* contentEntries;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned int entryCount;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_14058d370_entry) == 0xF8, "Struct_14058d370_entry layout");
}

namespace {
// Struct_14058d370_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058d370_entry2 {
    unsigned char _pad_0[0x8];
    int contentId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* have;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14058d370_entry2) == 0x18, "Struct_14058d370_entry2 layout");
}

namespace {
// Struct_14058d370_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058d370_sub {
    int contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* have;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14058d370_sub) == 0x10, "Struct_14058d370_sub layout");
}
extern "C" char DAT_1418f1530[];
extern "C" void BSTArray_ReleaseRefEntries(void* p, bool b);  // 140575d80
extern "C" void BSTArray_Destroy_85610(void* p);  // 140585610
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
namespace {
struct RcObj {
    void** vt;
    volatile long use;
    volatile long weak;
};

__forceinline void RcRelease(RcObj* obj /* src: GUESS (high) */) {
    if (_InterlockedExchangeAdd(&obj->use, -1) == 1) {
        ((void (*)(RcObj*))obj->vt[0])(obj);
        if (_InterlockedExchangeAdd(&obj->weak, -1) == 1)
            ((void (*)(RcObj*))obj->vt[1])(obj);
    }
}
}
struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, void* p3, void* p4);  // 1415bde20
extern "C" bool MarketplaceContent_RefreshFromLookup(char* a1);  // 1415bd060
namespace {
struct Guard {
    char d[0x170];
    ~Guard() { MarketplaceContent_dtor_bdb80(d); }
};
}
struct BSStr_140589440 {
    long long data;
    int len;
};
namespace {
struct Guard108 {
    char v7[376];
    ~Guard108() { MarketplaceContent_dtor_bdb80(v7); }
};
}
namespace {
struct TempObj {
    char d[376];
    ~TempObj() { MarketplaceContent_dtor_bdb80(d); }
};
}
namespace {
struct Cleanup {
    char* p;
    ~Cleanup() { MarketplaceContent_dtor_bdb80(p); }
};
}
namespace {
struct SV {
    long long p;
    int n;
};
struct Guard7 {
    char* p;
    ~Guard7() { MarketplaceContent_dtor_bdb80(p); }
};
}
extern "C" void sub_1415bd900(char* a, unsigned char b);
extern "C" void MarketplaceContent_NotifyChanged(MarketplaceContent* self);  // 14058c530
namespace {
struct Scope {
    char d[0x178];
    ~Scope() { MarketplaceContent_dtor_bdb80(d); }
};
}
extern "C" void sub_1415bd8c0(char* a, unsigned char b);
namespace {
struct Scope_14058ac30 {
    char d[376];
    Scope_14058ac30() {}
    ~Scope_14058ac30() { MarketplaceContent_dtor_bdb80(d); }
};
}
extern "C" void sub_1415bd8e0(char* a, unsigned char b);
extern "C" void sub_1415bd860(char* a, unsigned char b);
namespace {
struct Str {
    void* p;
    int n;
};
struct Guard_14058ad90 {
    char* p;
    ~Guard_14058ad90() { MarketplaceContent_dtor_bdb80(p); }
};
}
struct BSStr_14058ae30 {
    long long data;
    unsigned len;
};
extern "C" void sub_1415bd870(char* a, unsigned char b);
extern "C" void sub_1415bd890(char* a, unsigned char b);
extern "C" void MarketplaceContentEntry_SetInstalled(char* a, unsigned char b);  // 1415bd8a0
namespace {
struct Obj {
    char d[376];
    ~Obj() { MarketplaceContent_dtor_bdb80(d); }
};
}
namespace {
struct Str_14058af00 {
    long long p;
    int n;
};

struct Buf {
    char d[376];
    ~Buf() { MarketplaceContent_dtor_bdb80(d); }
};
}
extern "C" void MarketplaceContentEntry_SetOwned(char* a, unsigned char b);  // 1415bd8d0
namespace {
struct Guard_14058afd0 {
    char v8[376];
    ~Guard_14058afd0() { MarketplaceContent_dtor_bdb80(v8); }
};
}
extern "C" void BSPlatform_ContentId_ctor_5ac80(void* key /* src: GUESS (high) */);  // 14125ac80
extern "C" void BSPlatform_ContentId_SetFromPath(void* key /* src: GUESS (high) */, const char* s /* src: GUESS (high) */);  // 14125ad40
extern "C" bool MarketplaceContent_AddUniqueEntry(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */);  // 1415bca20
extern "C" void sub_14058ddc0(void* entry /* src: GUESS (high) */, void* a /* src: GUESS (high) */);
extern "C" unsigned DAT_143210ea8;
extern "C" char** DAT_143210e98;
// entry pointer array
namespace {
struct FS {
    const char* p;
    int n;
    FS(const char* s /* src: GUESS (high) */) : p(0), n(0) { BSString_Set_0d710(this, s, 0); }
    ~FS() { FreeBlockAndNull((void**)this); }
};
struct Key {
    int id;
    const char* str;  // +8
    char rest[0x18];  // 0x28 object {ids; BSString @+8; BSString @+0x18}: sub_14125ac80 writes to +0x24
};
static_assert(sizeof(Key) == 0x28, "retail size");
__forceinline const char* Str_14058d370(const char* s /* src: GUESS (high) */) { return s ? s : str_Empty_19; }
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct Opaque_140586410_a2;
namespace {
struct Rec;
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void sub_1405898c0(void* self, void* a2);
extern "C" void* vtbl_1418f1530[];
extern "C" char str_141b58020[];
extern "C" void dtor_1405865b0(void*);
namespace {

struct Rec {
    char pad[0x18];
};

struct Sub08 {
    char pad[0x28];
    __forceinline Sub08() { ((void* (*)(void* self))BSPlatform_ContentId_ctor_5ac80)(this); }
    __forceinline ~Sub08() { dtor_1405865b0(this); }
};

struct Sub50 {
    char pad[0x18];
    __forceinline Sub50() { BSPlatform_ContentVersion_ctor(this, 0, nullptr, nullptr); }
    __forceinline ~Sub50() { dtor_1405865b0(this); }
};

struct Sub78 {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad84;

    __forceinline Sub78() : data(nullptr), len(0), cap(0) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        uint32_t req = 1;
        char* p = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, req, 0, false);
        data = p;
        uint16_t c = (p != nullptr) ? 1 : 0;
        cap = c;
        uint32_t c32 = c;
        if (c32 < req)
            req = c32;
        uint32_t slen = req ? 0 : (req - 1);
        if (p) {
            if (c32 >= 1) {
                const char* s = str_141b58020;
                if (p > s && p <= s + slen) {
                    ((int (*)(void* dest, unsigned long long destSize, const void* src, unsigned long long count))crt_memmove_s_0c1d0)(p, c32, s, slen);
                } else if (p != s) {
                    ((void (*)(void* dst, unsigned long long dstSize, const void* src, unsigned long long count))crt_memcpy_s_0c240)(p, c32, s, slen);
                }
                data[slen] = 0;
                uint16_t max_len = 0xFFFF;
                if (slen <= 0xFFFF)
                    max_len = slen;
                len = max_len;
            } else {
                len = 0;
            }
        }
    }
    __forceinline ~Sub78() { dtor_1405865b0(this); }
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { dtor_1405865b0(this); }
};

struct ArrHead {
    char pad[0x08];
    __forceinline ArrHead() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrHead() { dtor_1405865b0(this); }
};

struct ArrPair {
    ArrAlloc a;
    ArrHead b;
    __forceinline ArrPair() : a(), b() {}
    __forceinline ~ArrPair() { dtor_1405865b0(this); }
};

struct MarketplaceContent_140586410 {
    void* vftable;
    Sub08 m08;
    uint64_t m30;
    uint32_t m38;
    uint32_t pad3C;
    uint64_t m40;
    uint32_t m48;
    uint32_t pad4C;
    Sub50 m50;
    uint64_t m68;
    uint64_t pad70;
    Sub78 m78;
    uint64_t m88;
    uint8_t m90;
    uint8_t pad91[7];
    uint64_t m98;
    uint32_t mA0;
    uint32_t padA4;
    uint64_t mA8;
    uint64_t mB0;
    uint64_t mB8;
    uint64_t mC0;
    ArrPair mC8;
    ArrPair mE0;

    __forceinline MarketplaceContent_140586410(void* a2)
        : vftable(vtbl_1418f1530),
          m08(),
          m30(0),
          m38(0),
          m40(0),
          m48(0),
          m50(),
          m68(0),
          m78() {
        _ReadWriteBarrier();
        m88 = 0;
        m90 = 0;
        _ReadWriteBarrier();
        m98 = 0;
        mA0 = 0;
        mA8 = 0;
        mB0 = 0;
        mB8 = 0;
        mC0 = 0;
        _ReadWriteBarrier();
        new (&mC8) ArrPair();
        new (&mE0) ArrPair();
        sub_1405898c0(this, a2);
    }
};

}
extern "C" void MarketplaceContent_CopyFrom_89ed0(char* self, char* a2);  // 140589ed0
extern "C" void dtor_14125ac80(void*);
extern "C" void dtor_140ce7930(void*);
extern "C" void dtor_140ce0cb0(void*);
extern "C" void dtor_140ce0970(void*);
// 14010d6a0: BSString's destructor
namespace {

struct Rec_1405865d0 {
    char pad[0x18];
};

struct M08 {
    char pad[0x28];
    __forceinline M08() { ((void* (*)(void* self))BSPlatform_ContentId_ctor_5ac80)(this); }
    __forceinline ~M08() { dtor_14125ac80(this); }
};

struct M50 {
    char pad[0x18];
    __forceinline M50() { BSPlatform_ContentVersion_ctor(this, 0, nullptr, nullptr); }
    __forceinline ~M50() { dtor_140ce7930(this); }
};

struct M78 {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;

    __forceinline M78() {
        data = nullptr;
        *(uint32_t*)&len = 0;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        unsigned req = 1;
        char* p = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, req, 0, false);
        data = p;
        uint16_t c = (p != nullptr) ? 1 : 0;
        cap = c;
        unsigned m = (c < req) ? c : req;
        unsigned copyLen = (m != 0) ? 0 : (m - 1);
        if (p) {
            if (c >= 1) {
                const char* src = str_141b58020;
                if ((uintptr_t)p > (uintptr_t)src) {
                    if ((uintptr_t)p <= (uintptr_t)(src + copyLen)) {
                        ((int (*)(void* dest, unsigned long long destSize, const void* src, unsigned long long count))crt_memmove_s_0c1d0)(p, c, src, copyLen);
                    } else {
                        ((void (*)(void* dst, unsigned long long dstSize, const void* src, unsigned long long count))crt_memcpy_s_0c240)(p, c, src, copyLen);
                    }
                } else if (p != src) {
                    ((void (*)(void* dst, unsigned long long dstSize, const void* src, unsigned long long count))crt_memcpy_s_0c240)(p, c, src, copyLen);
                }
                data[copyLen] = 0;
                uint16_t maxLen = 0xFFFF;
                if (copyLen <= 0xFFFF) maxLen = copyLen;
                len = maxLen;
            } else {
                len = 0;
            }
        }
    }
    __forceinline ~M78() { ((void (*)(void*))FreeBlockAndNull)(this); }
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() { dtor_140ce0cb0(this); }
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
    __forceinline ~SubB() { dtor_140ce0970(this); }
};

struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() : a(), b() {}
    __forceinline ~Pair() {}
};

struct MarketplaceContent_1405865d0 {
    void* vftable;
    M08 m08;
    uint64_t m30;
    uint32_t m38;
    uint32_t pad3C;
    uint64_t m40;
    uint32_t m48;
    uint32_t pad4C;
    M50 m50;
    uint64_t m68;
    uint64_t m70;
    M78 m78;
    uint64_t m88;
    uint8_t m90;
    uint8_t pad91[7];
    uint64_t m98;
    uint32_t mA0;
    uint32_t padA4;
    uint64_t mA8;
    uint64_t mB0;
    uint64_t mB8;
    uint64_t mC0;
    Pair mC8;
    Pair mE0;

    __forceinline MarketplaceContent_1405865d0(char* a2)
        : vftable(((char*)vtbl_1418f1530)),
          m08(),
          m30(0),
          m38(0),
          m40(0),
          m48(0),
          m50(),
          m68(0),
          m78(),
          m88(0),
          m90(0),
          m98(0),
          mA0(0),
          mA8(0),
          mB0(0),
          mB8(0),
          mC0(0),
          mC8(),
          mE0() {
        MarketplaceContent_CopyFrom_89ed0((char*)this, a2);
    }
};

}
struct MarketplaceContent;
struct MarketplaceContentEntry;
namespace {
// Struct_1415bc7b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bc7b0_self {
    unsigned char _pad_0[0x158];
    void* names;  // 158  src: GUESS (medium)
    unsigned char _pad_160[0x8];
    unsigned int nameCount;  // 168  src: GUESS (medium)
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_1415bc7b0_self) == 0x170, "Struct_1415bc7b0_self layout");
}
namespace {
// Struct_1415bc7b0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bc7b0_sub {
    unsigned char _pad_0[0x5B];
    unsigned char unk5B[0x5];  // 5B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415bc7b0_sub) == 0x60, "Struct_1415bc7b0_sub layout");
}
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;
namespace {
struct BSStr_1415bc7b0 {
    const char* data;
    unsigned int size;
    unsigned int pad;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* v, void* a) noexcept : vtbl(v), alloc(a) {}
    __forceinline ~IAllocatorFunctor() noexcept;
};

struct Entry {
    char head[0x80];
    const char* sub[0x1E];

    __forceinline Entry(BSStr_1415bc7b0* s);
    __forceinline ~Entry() noexcept;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" MarketplaceContentEntry* MarketplaceContent_assign(MarketplaceContentEntry* self, void* source);  // 1415bd0a0
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
namespace {
__forceinline IAllocatorFunctor::~IAllocatorFunctor() noexcept {
    vtbl = vtbl_1417e1408;
}
__forceinline Entry::Entry(BSStr_1415bc7b0* s) {
    ((void* (*)(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4))MarketplaceContent_ctor_bde20)(head, (long long*)s, nullptr, nullptr);
}
__forceinline Entry::~Entry() noexcept {
    ((void (*)(MarketplaceContent* self))MarketplaceContent_dtor_bdb80)((MarketplaceContent*)head);
}
}
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
namespace {
// Struct_1415bdb80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bdb80_self {
    unsigned char _pad_0[0x140];
    unsigned char primaryPool[0x10];         // 140  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char primaryEntries[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryPool[0x10];         // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryEntries[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415bdb80_self) == 0x170, "Struct_1415bdb80_self layout");
}
// Opaque_1415bdb80_pooled: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bdb80_pooled;
// Opaque_1415bdb80_vecBegin: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bdb80_vecBegin;
extern "C" void MarketplaceContent_InitFields(void*);  // 1415bda90
extern "C" void ClearRecordPool(void*, bool);  // 14010db70
extern "C" void vector_Tidy_0cf70(void*);  // 14010cf70
namespace {
__forceinline void big_free(char* block /* src: GUESS (medium) */, unsigned long long bytes /* src: GUESS (medium) */) {
    char* base = block;  // src: GUESS (medium)
    if (bytes >= 0x1000) {
        bytes += 0x27;
        base = ((char**)block)[-1];
        const unsigned long long delta = (unsigned long long)(block - base);  // src: GUESS (medium) (offset from the allocation base back to the block)
        (void)((delta >= 8 && delta <= 0x27) || (_invalid_parameter_noinfo_noreturn(), 0));
    }
    ((void (*)(void*, unsigned long long))operator_delete_sized)(base, bytes);
}
__forceinline void tidy(char* str /* src: GUESS (high) */) {
    unsigned long long cap = *(unsigned long long*)(str + 0x18);  // src: GUESS (high)
    if (cap >= 0x10) big_free(*(char**)str, cap + 1);
    *(unsigned long long*)(str + 0x10) = 0;
    *(unsigned long long*)(str + 0x18) = 0xf;
    *str = 0;
}
}
namespace {
// Struct_1415bde20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bde20_self {
    unsigned char _pad_0[0x10];
    long long firstLength;                    // 10  src: GUESS (medium)
    long long firstCapacity;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    long long secondLength;                    // 30  src: GUESS (medium)
    long long secondCapacity;                    // 38  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    long long thirdLength;                    // 50  src: GUESS (medium)
    long long thirdCapacity;                    // 58  src: GUESS (medium)
    unsigned char _pad_60[0x10];
    long long totalSize;                    // 70  src: GUESS (low) (field of MarketplaceContent)
    long long unk78;                    // 78
    long long unk80;                    // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned char contentVersion[0x40];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unkD0;                 // D0
    unsigned char _pad_D4[0x3C];
    long long unk110;                   // 110
    long long unk118;                   // 118
    long long unk120;                   // 120
    long long unk128;                   // 128
    long long unk130;                   // 130
    long long unk138;                   // 138
    unsigned char unk140[0x10];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x10];         // 158  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415bde20_self) == 0x170, "Struct_1415bde20_self layout");
}
extern "C" void std_basic_string_Tidy_0cad0(void* p);  // 14010cad0
extern "C" void VectorPtr_Tidy_0c7d0(void* p);  // 14010c7d0
extern "C" void vector_Tidy_Thunk(void* p);  // 14010ca40
// ""
namespace {
struct Str_1415bdf90 {
    char b[0x20];
    __forceinline Str_1415bdf90() {
        *(unsigned long long*)(b + 0x10) = 0;
        *(unsigned long long*)(b + 0x18) = 0xf;
        b[0] = 0;
    }
    __forceinline ~Str_1415bdf90() { std_basic_string_Tidy_0cad0(this); }
};
struct PStrBase {  // pooled-string storage: heap pointer + length (dtor frees pointer)
    unsigned long long p;
    unsigned n;
    __forceinline PStrBase() {
        p = 0;
        n = 0;
    }
    __forceinline ~PStrBase() { ((void (*)(void* p))FreeBlockAndNull)(this); }
};
struct PStr : PStrBase {
    __forceinline PStr() { ((bool (*)(void* p, const char* s, unsigned int n))BSString_Set_0d710)(this, str_141b58020, 0); }
};
struct Obj90 {
    char b[0x80];
    __forceinline Obj90() {
        ((void (*)(void* p, int a))BSPlatform_ContentVersion_ctor)(this, 0);
        *(unsigned*)(b + 0x40) = 0;
    }
    __forceinline ~Obj90() { ((void (*)(void* p))FreeBlockAndNull_Member08)(this); }
};
struct Z3a {
    unsigned long long a, b, c;
    __forceinline Z3a() : a(0), b(0), c(0) {}
    __forceinline ~Z3a() { VectorPtr_Tidy_0c7d0(this); }
};
struct Z3b {
    unsigned long long a, b, c;
    __forceinline Z3b() : a(0), b(0), c(0) {}
    __forceinline ~Z3b() { vector_Tidy_Thunk(this); }
};
struct ArrData {
    char b[0x10];
    __forceinline ArrData() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrData() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    char b[8];
    __forceinline ArrSize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : ArrData {  // BSTArray: data block + size block; retail complete dtor = sub_14010d970
    ArrSize s;
    __forceinline Arr() {}
    __forceinline ~Arr() { ((void (*)(void* p, int a))ClearRecordPool)(this, 1); }
};
struct Rec_1415bdf90 {
    Str_1415bdf90 s0, s1, s2, s3;
    PStr s4;
    Obj90 o;
    Z3a z0;
    Z3b z1;
    Arr a0;
    Arr a1;
    __forceinline Rec_1415bdf90() { MarketplaceContent_InitFields(this); }
};
}

// sub_140586790  name: MarketplaceContent::~MarketplaceContent  // src: GUESS (confidence: medium) (vtable reset, member teardown, base dtor tail)
// MarketplaceContent teardown: reset vtable, release refcounted members, run member dtors, tail-call base dtor
void MarketplaceContent::Destruct() {
    SKD_FN(140586790);
    // reset vtable to the base class before tearing down members
    *(char**)this = MarketplaceContent_vftable;
    BSTArray_ReleaseRefEntries(&this->screenshots, true);  // BSTArray_ReleaseRefEntries
    this->previewImage = 0;
    RcObj* rc = (RcObj*)this->previewImageControl;  // src: GUESS (medium) refcounted member
    this->previewImageControl = 0;
    if (rc)
        RcRelease(rc);
    this->bannerImage = 0;
    rc = (RcObj*)this->bannerImageControl;
    this->bannerImageControl = 0;
    if (rc)
        RcRelease(rc);
    BSTArray_Destroy_85610(&this->bundleEntries);  // BSTArray_Destroy
    BSTArray_ReleaseRefEntries(&this->screenshots, true);  // BSTArray_ReleaseRefEntries
    BSTArrayBase_dtor_e0ca0(&this->screenshotCount);
    BSTArrayHeapAllocator_dtor(&this->screenshots);
    rc = (RcObj*)this->bannerImageControl;
    if (rc)
        RcRelease(rc);
    rc = (RcObj*)this->previewImageControl;
    if (rc)
        RcRelease(rc);
    FreeBlockAndNull((void**)&this->unk98);  // FreeBlockAndNull
    FreeBlockAndNull((void**)&this->unk78);  // FreeBlockAndNull
    FreeBlockAndNull_Member08((char*)&this->unk50);
    FreeBlockAndNull((void**)&this->title);  // FreeBlockAndNull
    FreeBlockAndNull((void**)&this->description);  // FreeBlockAndNull
    BSPlatform_ContentId_dtor((char*)&this->contentId[0]);  // base dtor tail
}

// sub_140589260  name: MarketplaceContent::AssignStringField  // src: GUESS (confidence: low) (reads self+0x20 string with "" default, assigns into dest BSString, reallocates its buffer)
// Assigns a1->+0x20 (or default "" string) into string a2, reusing or reallocating a2's buffer.
void MarketplaceContent::AssignStringField(clib::BSString* dest /* src: GUESS (medium) */) {
    SKD_FN(140589260);
    Guard g;  // src: GUESS (medium) temporary string-builder scratch object
    struct {
        long long a;
        int b;
    } bstrS = {};  // src: GUESS (high) BSString {data, len|cap}: callee reads +8..+0xb
    long long& bstr = bstrS.a;  // src: GUESS (medium)
    int& bstrLen = bstrS.b;  // src: GUESS (medium)
    Opaque_140589260_arg3* arg3;  // src: GUESS (low)
    Opaque_140589260_arg4* arg4;  // src: GUESS (low)
    const char* name;  // src: GUESS (medium)
    char* data;  // src: GUESS (medium)
    unsigned extra;  // src: GUESS (low)
    char* oldBuf;  // src: GUESS (medium)
    unsigned short cap;  // src: GUESS (medium)
    char* buf;  // src: GUESS (medium)
    void* newBuf;  // src: GUESS (medium)
    int ok;  // src: GUESS (low)
    bool sameBuf;  // src: GUESS (low)
    unsigned short len16;  // src: GUESS (low)

    bstr = 0;
    bstrLen = 0;
    name = (char*)this->contentIdText;
    if (!name)
        name = str_Empty_19;
    BSString_Set_0d710(&bstr, name, 0);
    MarketplaceContent_ctor_bde20(g.d, &bstr, arg3, arg4);
    if (MarketplaceContent_RefreshFromLookup(g.d)) {
        data = g.d;
        if (((Struct_140589260_d*)g.d)->capacity >= 0x10u)
            data = *(char**)g.d;
        BSString_Set_0d710(dest, data, 0);
        return;
    }
    extra = 0;
    oldBuf = dest->data;
    cap = dest->capacity;
    buf = dest->data;
    newBuf = dest->data;
    ok = 1;
    if (!cap) {
        // Lazily create the buffer on first use.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newBuf = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
        *(void**)&dest->data = newBuf;
        cap = newBuf != 0;
        dest->capacity = cap;
        if (!newBuf)
            ok = 0;
        buf = (char*)newBuf;
        if (!ok)
            extra = 0xFFFFFFFF;
    }
    if (buf) {
        if (!cap) {
            dest->size = 0;
            goto LABEL_26;
        }
        sameBuf = buf == str_Empty_19;
        if (buf > str_Empty_19) {
            if (buf <= str_Empty_19 + extra) {
                crt_memmove_s_0c1d0(buf, cap, str_Empty_19, extra);
                goto LABEL_22;
            }
            sameBuf = buf == str_Empty_19;
        }
        if (!sameBuf)
            crt_memcpy_s_0c240(buf, cap, str_Empty_19, extra);
        goto LABEL_22;
    }
    return;

LABEL_22:
    *(char*)(*(char**)dest + extra) = 0;
    len16 = 0xFFFF;
    if (extra <= 0xFFFF)
        len16 = extra;
    dest->size = len16;
    newBuf = dest->data;

LABEL_26:
    if (oldBuf != (char*)newBuf && oldBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
    }
}

// sub_140589440  name: MarketplaceContent::ResolveItemFlag  // src: GUESS (confidence: low) (reads +0x20 string with default, builds BSString, parses into 376-byte object, returns byte +0xDA on)
// Reads a string field at +0x20 (or DAT default), resolves it into a buffer, returns byte +0xDA on success.
long long MarketplaceContent::ResolveItemFlag() {
    SKD_FN(140589440);
    // Use the field at +0x20 when set, otherwise the default string.
    const char* text = str_Empty_19;  // src: GUESS (medium)
    if (this->contentIdText)
        text = (const char*)this->contentIdText;
    unsigned char success = 0;  // src: GUESS (medium)
    BSStr_140589440 key;  // src: GUESS (medium)
    key.data = 0;
    key.len = 0;
    BSString_Set_0d710(&key, text, 0);
    {
        Guard108 guard;  // src: GUESS (medium)
        MarketplaceContent_ctor_bde20(guard.v7, (long long*)&key, nullptr, nullptr);
        if (MarketplaceContent_RefreshFromLookup(guard.v7))
            success = guard.v7[0xDA];
    }
    return success;  // src: GUESS (low)
}

// sub_1405894d0  name: MarketplaceContent::QueryFlagByName  // src: GUESS (confidence: low) (builds a temp MarketplaceContent from a name string, tests a predicate, returns one byte of it)
// sub_1405894d0: reads optional name string at +0x20 (default DAT_141b58020), builds a temp object, returns its byte at +0x11b if predicate holds, else 0.
unsigned char MarketplaceContent::QueryFlagByName() {
    SKD_FN(1405894d0);
    const char* name = str_Empty_19;  // src: GUESS (medium) default name when +0x20 is null
    if (this->contentIdText)
        name = (char*)this->contentIdText;
    unsigned char result = 0;  // src: GUESS (medium) return value, 0 unless predicate holds
    struct {
        long long a;
        int b;
    } nameStr_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& nameData = nameStr_s.a;  // src: GUESS (medium) string data pointer
    int& nameLen = nameStr_s.b;  // src: GUESS (medium) string length/capacity word
    BSString_Set_0d710(&nameData, name, 0);
    TempObj temp;  // src: GUESS (medium) temp object consumed by the predicate
    Opaque_1405894d0_arg3* arg3;  // src: GUESS (low) uninitialised argument passed through
    Opaque_1405894d0_arg4* arg4;  // src: GUESS (low) uninitialised argument passed through
    MarketplaceContent_ctor_bde20(temp.d, &nameData, arg3, arg4);
    if (MarketplaceContent_RefreshFromLookup(temp.d))
        result = temp.d[0xDB];
    return result;
}

// sub_140589560  name: MarketplaceContent::QueryContentFlag  // src: GUESS (confidence: low) (builds a temporary MarketplaceContent from the name string, runs a predicate, returns a byte from it)
// sub_140589560: picks a default-or-field C string, builds a BSStr, runs a predicate on a scratch object and returns a flag byte.
unsigned long long MarketplaceContent::QueryContentFlag() {
    SKD_FN(140589560);
    const char* name = (char*)this->contentIdText;  // src: GUESS (medium) field string pointer, may be null
    const char* str = name ? name : str_Empty_19;  // src: GUESS (medium) default string when field is null
    unsigned char flag = 0;  // src: GUESS (medium) returned flag byte
    struct {
        long long a;
        int b;
    } bstr_s = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& bstr_data = bstr_s.a;  // src: GUESS (medium) BSString data pointer
    int& bstr_len = bstr_s.b;  // src: GUESS (low) BSString length/capacity
    char scratch[376];  // src: GUESS (medium) scratch object passed to predicate
    Cleanup c{scratch};  // src: GUESS (medium) RAII cleanup for scratch
    BSString_Set_0d710(&bstr_data, str, 0);
    Opaque_140589560_u3* u3;  // src: GUESS (low) unused extra constructor arg slot
    Opaque_140589560_u4* u4;  // src: GUESS (low) unused extra constructor arg slot
    MarketplaceContent_ctor_bde20(scratch, &bstr_data, u3, u4);
    bool ok = MarketplaceContent_RefreshFromLookup(scratch);  // src: GUESS (medium) predicate result
    unsigned char byte = scratch[0xDE];  // src: GUESS (low) flag byte read from scratch
    flag = ok ? byte : flag;
    return flag;  // src: GUESS (low)
}

// sub_140589710  name: MarketplaceContent::TestContentFlag  // src: GUESS (confidence: low) (builds a temp MarketplaceContent from unk20 string, validates via sub_1415bd060, returns byte +0xE3)
// sub_140589710: reads a->str (or Default if null) into a temp string, builds a 376-byte object from it, and returns its byte at +0xE3 if sub_1415bd060 succeeds (else 0).
unsigned int MarketplaceContent::TestContentFlag() {
    SKD_FN(140589710);
    const char* str = str_Empty_19;  // src: GUESS (medium) default string when unk20 is null
    if (this->contentIdText)
        str = (char*)this->contentIdText;
    unsigned char result = 0;  // src: GUESS (medium) returned byte, 0 unless check passes
    SV tmp;  // src: GUESS (medium) temp string built from str
    tmp.p = 0;
    tmp.n = 0;
    BSString_Set_0d710(&tmp, str, 0);
    char buf[376];  // src: GUESS (medium) 376-byte object built from tmp
    MarketplaceContent_ctor_bde20(buf, (long long*)&tmp, nullptr, nullptr);
    Guard7 guard{buf};  // src: GUESS (low)
    if (MarketplaceContent_RefreshFromLookup(buf))
        result = buf[0xE3];  // content flag byte at +0xE3
    return (unsigned int)(unsigned char)(result);
}

// sub_14058ab80  name: MarketplaceContent::SetContentState  // src: GUESS (confidence: low) (stores value at this+0x88 only after a check; builds a BSString from this+0x20 and runs a helper obj)
// sub_14058ab80: conditionally stores a2 at this+0x88 and runs the guarded string/state update sequence.
void MarketplaceContent::SetContentState(unsigned char value /* src: GUESS (low) */) {
    SKD_FN(14058ab80);
    Scope scope;  // src: GUESS (medium)
    struct {
        long long a;
        int b;
    } bstr = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& strData = bstr.a;  // src: GUESS (medium)
    int& strLen = bstr.b;  // src: GUESS (medium)
    const char* text = (const char*)this->contentIdText;  // src: GUESS (low)
    const char* src = text ? text : str_Empty_19;  // src: GUESS (medium)
    strData = 0;
    strLen = 0;
    BSString_Set_0d710(&strData, src, 0);
    Opaque_14058ab80_p3* p3;  // src: GUESS (low)  // uninitialised argument passed through unchanged
    Opaque_14058ab80_p4* p4;  // src: GUESS (low)  // uninitialised argument passed through unchanged
    MarketplaceContent_ctor_bde20(scope.d, &strData, p3, p4);
    if (MarketplaceContent_RefreshFromLookup(scope.d)) {
        this->unk88 = value;
        sub_1415bd900(scope.d, value);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)scope.d);
    }
}

// sub_14058ac30  name: MarketplaceContent::SetStatus  // src: GUESS (confidence: low) (builds a temp object from unk20 name, validates via sub_1415bd060, then stores flag at unk89)
// sub_14058ac30: resolve string from a1+0x20 (or default), init scope object, conditionally store a2 at a1+0x89 and run the scope's cleanup.
void MarketplaceContent::SetStatus(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(14058ac30);
    Scope_14058ac30 scope;  // src: GUESS (medium) temp object whose cleanup runs at return
    const char* text = str_Empty_19;  // src: GUESS (medium) default name when unk20 is unset
    if (this->contentIdText)
        text = (const char*)this->contentIdText;
    struct {
        long long a;
        int b;
    } bstr_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& bstr = bstr_s.a;  // src: GUESS (medium)
    int& bstrLen = bstr_s.b;  // src: GUESS (medium)
    bstr = 0;
    bstrLen = 0;
    BSString_Set_0d710(&bstr, text, 0);
    Opaque_14058ac30_unusedArg3* unusedArg3;  // src: GUESS (low) extra argument slot passed through, never set
    Opaque_14058ac30_unusedArg4* unusedArg4;  // src: GUESS (low) extra argument slot passed through, never set
    MarketplaceContent_ctor_bde20(scope.d, &bstr, unusedArg3, unusedArg4);
    if (MarketplaceContent_RefreshFromLookup(scope.d)) {
        this->unk89 = flag;
        sub_1415bd8c0(scope.d, flag);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)scope.d);
    }
}

// sub_14058ace0  name: MarketplaceContent::SetContentFlag  // src: GUESS (confidence: low) (stores flag at +0x8A, builds a temp content from a name string, applies flag if check passes)
// sub_14058ace0: stores flag at +0x8A, builds a BSStr from a1+0x20 (or Default), and applies the flag if sub_1415bd060 succeeds.
void MarketplaceContent::SetContentFlag(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(14058ace0);
    char buf[376];  // scratch buffer passed to the sub_1415bd* helpers (src: GUESS (low))
    struct Holder {
        char* p;
        ~Holder() { MarketplaceContent_dtor_bdb80(p); }  // releases buf on scope exit
    } holder = {buf};  // src: GUESS (low)
    this->unk8A = flag;
    const char* p = (const char*)this->contentIdText;  // src: GUESS (medium)
    const char* src = p ? p : str_Empty_19;  // src: GUESS (medium)
    struct {
        long long a;
        int b;
    } bsStr = {};  // src: GUESS (low) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& bsData = bsStr.a;  // src: GUESS (low)
    int& bsLen = bsStr.b;  // src: GUESS (low)
    BSString_Set_0d710(&bsData, src, 0);
    Opaque_14058ace0_nullArg* nullArg;  // src: GUESS (low)
    MarketplaceContent_ctor_bde20(buf, &bsData, nullArg, nullArg);  // src: GUESS (low)
    if (MarketplaceContent_RefreshFromLookup(buf /* src: GUESS (low) */)) {
        sub_1415bd8e0(buf, flag);  // src: GUESS (low)
        MarketplaceContent_NotifyChanged((MarketplaceContent*)buf);  // src: GUESS (low)
    }
}

// sub_14058ad90  name: MarketplaceContent::ProcessContentRequest  // src: GUESS (confidence: low) (builds name from self->unk20 with default, builds 376-byte context, checks result, then applies mode)
// sub_14058ad90: builds a BSString from the a1+0x20 string (or default), runs the dispatch on a2, then releases the temp.
void MarketplaceContent::ProcessContentRequest(unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(14058ad90);
    const char* name = str_Empty_19;  // src: GUESS (medium) default name string
    if (this->contentIdText)
        name = (const char*)this->contentIdText;
    Str tempStr = {0, 0};  // src: GUESS (medium) temp string passed as BSString
    BSString_Set_0d710(&tempStr, name, 0);
    char ctx[376];  // src: GUESS (low) per-call context buffer
    Guard_14058ad90 guard = {ctx};  // src: GUESS (medium) releases ctx on scope exit
    MarketplaceContent_ctor_bde20(ctx, (long long*)&tempStr, nullptr, nullptr);
    if (MarketplaceContent_RefreshFromLookup(ctx)) {
        sub_1415bd860(ctx, mode);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)ctx);
    }
}

// sub_14058ae30  name: MarketplaceContent::RefreshContentEntry  // src: GUESS (confidence: low) (builds a temp MarketplaceContent from self->unk20 string, validates it, conditionally updates flags,)
// Builds a 376-byte record from the string at a1+0x20 (or default), conditionally updates flags, then runs its dtor.
void MarketplaceContent::RefreshContentEntry(unsigned char flag /* src: GUESS (medium) */, unsigned char updateFlag /* src: GUESS (low) */) {
    SKD_FN(14058ae30);
    Obj rec;  // src: GUESS (medium) 376-byte record
    const char* text = str_Empty_19;  // src: GUESS (medium) default string when unk20 is null
    if (this->contentIdText)
        text = (char*)this->contentIdText;
    BSStr_14058ae30 name;  // src: GUESS (medium) string built from text
    name.data = 0;
    name.len = 0;
    BSString_Set_0d710(&name, text, 0);
    ((void* (*)(char*, long long*))MarketplaceContent_ctor_bde20)(rec.d, (long long*)&name);
    if (MarketplaceContent_RefreshFromLookup(rec.d)) {
        // flag is compared against a byte stored in the record
        if ((unsigned char)rec.d[0xDE] != flag) {
            MarketplaceContentEntry_SetInstalled(rec.d, flag);
            sub_1415bd890(rec.d, 0);
        }
        if (updateFlag)
            sub_1415bd870(rec.d, 0);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)rec.d);
    }
}

// sub_14058af00  name: MarketplaceContent::UpdateContentState  // src: GUESS (confidence: low) (builds a temporary MarketplaceContent from the name string, sets flag byte 0xdf, then calls a finali)
// Scoped 376-byte record: builds a string-keyed state, conditionally updates two flag bytes, releases on scope exit.
void MarketplaceContent::UpdateContentState(unsigned char flag /* src: GUESS (medium) */, char resetFlags /* src: GUESS (low) */) {
    SKD_FN(14058af00);
    Buf rec;  // src: GUESS (medium) scoped record buffer
    Str_14058af00 key;  // src: GUESS (medium) string-keyed state
    // unk20 holds the name string; fall back to the default string when it is null
    const char* name = (const char*)this->contentIdText;  // src: GUESS (medium) name string from unk20
    if (!name)
        name = str_Empty_19;
    key.p = 0;
    key.n = 0;
    BSString_Set_0d710(&key, name, 0);
    MarketplaceContent_ctor_bde20(rec.d, (long long*)&key, 0, 0);
    if (MarketplaceContent_RefreshFromLookup(rec.d)) {
        // update flag byte only when it differs from the requested value
        if ((unsigned char)rec.d[0xdf] != flag) {
            sub_1415bd890(rec.d, flag);
            MarketplaceContentEntry_SetInstalled(rec.d, 0);
        }
        if (resetFlags)
            sub_1415bd870(rec.d, 0);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)rec.d);
    }
}

// sub_14058afd0  name: MarketplaceContent::SetFlag  // src: GUESS (confidence: low) (stores flag at +0x8b, builds name from +0x20 or default, conditionally applies flag and cleanup on a)
// sub_14058afd0: sets a1+0x8b flag, builds a name string from a1+0x20 (or Default), then conditionally applies flag and cleanup on a temp object.
void MarketplaceContent::SetFlag(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(14058afd0);
    const char* name = str_Empty_19;  // src: GUESS (medium) default name when unk20 is null
    struct {
        long long a;
        int b;
    } nameStr_s = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& nameData = nameStr_s.a;  // src: GUESS (medium)
    int& nameLen = nameStr_s.b;  // src: GUESS (medium)
    Opaque_14058afd0_ctx3* ctx3;  // src: GUESS (low) passed through uninitialised
    Opaque_14058afd0_ctx4* ctx4;  // src: GUESS (low) passed through uninitialised
    this->isOwned = flag;
    if (this->contentIdText)
        name = (const char*)this->contentIdText;
    nameData = 0;
    nameLen = 0;
    BSString_Set_0d710(&nameData, name, 0);
    Guard_14058afd0 g;  // src: GUESS (medium) temp object whose dtor runs sub_1415bdb80
    MarketplaceContent_ctor_bde20(g.v8, &nameData, ctx3, ctx4);
    if (MarketplaceContent_RefreshFromLookup(g.v8)) {
        MarketplaceContentEntry_SetOwned(g.v8, flag);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)g.v8);
    }
}

// sub_14058d370  name: MarketplaceContent::UpdateBundles  // src: GUESS (confidence: medium) (walks the global bundle array, refreshes every bundle that lists this content or is it)
// sub_14058d370: for each registered entry in the global table (DAT_143210e98/ea8) build a (name,id) key from a1->+0x80 and
// match it against the entry's sub-list (stride 0x28) or the entry itself; on a match dispatch sub_14058ddc0.
void MarketplaceContent::UpdateBundles() {
    SKD_FN(14058d370);
    if (!this) return;
    unsigned i = 0;  // src: GUESS (medium) loop index over entries
    if (g_BSTreeClear_BSTArrayBase == 0) return;
    do {
        Key nameKey;  // src: GUESS (medium) key built from self->+0x80
        BSPlatform_ContentId_ctor_5ac80(&nameKey);
        {
            FS t(Str_14058d370(*(const char**)&this->unk80));  // src: GUESS (low) scratch string holder
            BSPlatform_ContentId_SetFromPath(&nameKey, Str_14058d370(t.p));
        }
        unsigned long long byteOff = (unsigned long long)i * 8;  // src: GUESS (medium) entry pointer offset
        Struct_14058d370_entry* entry = (Struct_14058d370_entry*)*(char**)((char*)g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator + byteOff);  // src: GUESS (medium) current registry entry
        Key entryKey;  // src: GUESS (medium) key used for sub-list match
        BSPlatform_ContentId_ctor_5ac80(&entryKey);
        {
            FS t(Str_14058d370(*(const char**)&this->unk80));  // src: GUESS (low) scratch string holder
            BSPlatform_ContentId_SetFromPath(&entryKey, Str_14058d370(t.p));
        }
        MarketplaceContent* arg;  // src: GUESS (low) dispatch argument
        bool hit = false;  // src: GUESS (medium) sub-list match found
        for (unsigned j = 0; j < entry->entryCount; ++j) {  // src: GUESS (medium) sub-list index
            Struct_14058d370_sub* sub = (Struct_14058d370_sub*)(entry->contentEntries)[j].unk00;  // src: GUESS (medium) sub-list element
            const char* want = Str_14058d370(entryKey.str);  // src: GUESS (medium) wanted name
            const char* have = (const char*)sub->have;  // src: GUESS (medium) element name
            have = Str_14058d370(have);
            if (want) {
                if (_stricmp(have, want)) continue;
            } else if (sub->have) {
                continue;
            }
            if (sub->contentId == entryKey.id) {
                BSPlatform_ContentId_dtor((char*)&entryKey);
                if (MarketplaceContent_AddUniqueEntry(this, *(char**)((char*)g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator + byteOff) + 8))
                    MarketplaceContent_NotifyChanged(this);
                arg = 0;
                hit = true;
                break;
            }
        }
        if (!hit) {
            BSPlatform_ContentId_dtor((char*)&entryKey);
            Struct_14058d370_entry2* entry2 = (Struct_14058d370_entry2*)*(char**)((char*)g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator + byteOff);  // src: GUESS (medium) registry entry reloaded
            const char* want = Str_14058d370(nameKey.str);  // src: GUESS (medium) wanted name
            const char* have = (const char*)entry2->have;  // src: GUESS (medium) entry name
            const char* haveS = Str_14058d370(have);  // src: GUESS (medium) normalised entry name
            if (want) {
                if (_stricmp(haveS, want)) goto next;
            } else if (have) {
                goto next;
            }
            if (entry2->contentId != nameKey.id) goto next;
            arg = this;
        }
        sub_14058ddc0(*(char**)((char*)g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator + byteOff), arg);
    next:
        BSPlatform_ContentId_dtor((char*)&nameKey);
        ++i;
    } while (i < g_BSTreeClear_BSTArrayBase);
}

// sub_14058f0a0  name: MarketplaceContent::~MarketplaceContent  // src: GUESS (confidence: high) (calls base dtor, then frees 0xF8 bytes when flag bit 0 is set)
// sub_14058f0a0: calls sub_140586790(this); if (flag & 1) sub_1415a743c(this, 0xF8); returns this.
MarketplaceContent* MarketplaceContent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14058f0a0);
    // Destructor body first; bit 0 of flags requests freeing the object.
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xf8);
    return this;
}

// sub_140586410  name: MarketplaceContent::MarketplaceContent  // src: GUESS (confidence: high) (placement-new constructor of MarketplaceContent, initializes members, calls sub_1405898c0; the calle)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140586410: MarketplaceContent constructor
void* MarketplaceContent::Construct_140586410(void* a2__p) {
    SKD_FN(140586410);
    MarketplaceContent_140586410* self = (MarketplaceContent_140586410*)this;
    Opaque_140586410_a2* source = (Opaque_140586410_a2*)a2__p;
    __assume(self != nullptr);
    return new (self) MarketplaceContent_140586410(source);
}

// sub_1405865d0  name: MarketplaceContent::MarketplaceContent  // src: GUESS (confidence: high) (placement-new constructs MarketplaceContent in self, returns it, calls CopyFrom)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405865d0: MarketplaceContent constructor
void* MarketplaceContent::Construct_1405865d0(char* source /* src: GUESS (low) */) {
    SKD_FN(1405865d0);
    void* self = (void*)this;
    __assume(self != nullptr);
    return new (self) MarketplaceContent_1405865d0(source);
}

// sub_1415bc7b0  name: MarketplaceContent::PopulateScrapArray  // src: GUESS (confidence: medium) (iterates string array at self+0x158, appends unflagged entries into BSScrapArray a2 via ReserveSlot)
// sub_1415bc7b0: filter string array at a1+0x158 via sub_1415bd0a0 into BSScrapArray a2
void MarketplaceContent::PopulateScrapArray(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */) {
    SKD_FN(1415bc7b0);
    // count of entries in the string array at this+0x158
    unsigned int count = ((Struct_1415bc7b0_self*)this)->nameCount;  // src: GUESS (medium)
    if (!count)
        return;

    BSStr_1415bc7b0* it = (BSStr_1415bc7b0*)((Struct_1415bc7b0_self*)this)->names;  // src: GUESS (medium)
    BSStr_1415bc7b0* end = it + count;  // src: GUESS (medium)
    for (; it != end; ++it) {
        BSStr_1415bc7b0 s;  // src: GUESS (medium)
        s.data = nullptr;
        s.size = 0;
        const char* src = it->data ? it->data : str_Empty_19;  // src: GUESS (medium)
        ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&s, src, 0);

        Entry entry(&s);  // src: GUESS (medium)
        unsigned long long res = FindMarketplaceItem(entry.sub);  // src: GUESS (low)
        if (res)
            MarketplaceContent_assign((MarketplaceContentEntry*)entry.head, (char*)res);

        if (*((char*)((Struct_1415bc7b0_sub*)entry.sub)->unk5B) == 0) {
            unsigned int idx;  // src: GUESS (medium)
            {
                IAllocatorFunctor func(vtbl_1417efb40, (char*)scrapArray);  // src: GUESS (low)
                idx = BSTArrayBase_AddUninitialized(&scrapArray->size, &func, scrapArray->capacity, 0x10u);
            }
            if (idx != 0xFFFFFFFFu) {
                BSStr_1415bc7b0* dst = (BSStr_1415bc7b0*)((char*)scrapArray->data + ((unsigned long long)idx << 4));  // src: GUESS (medium)
                dst->data = nullptr;
                dst->size = 0;
                const char* src2 = it->data ? it->data : str_Empty_19;  // src: GUESS (medium)
                ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(dst, src2, 0);
            }
        }
    }
}

// sub_1415bdb80  name: MarketplaceContent::~MarketplaceContent  // src: GUESS (confidence: high) (tears down members in reverse order, calls base-part teardown first, frees four strings and a pooled)
// sub_1415bdb80 -- destructor (noexcept; terminate unwind) of a class that owns: a base part (sub_1415bda90),
// two {sub_14010db70(p,1); sub_140ce0ca0(p+0x10); sub_140ce0f30(p)} sub-objects at +0x158 / +0x140,
// a member sub_14010cf70 @+0x128, a vector<8-byte> @+0x110 (MSVC big-block-aware deallocate), a member
// sub_140ce7b10 @+0x90, a pooled pointer @+0x80 (freed through the MemoryManager-style singleton
// DAT_14369a810 after its lazy init guard DAT_14369ac98 == 2 via sub_140cde810), and four std::string
// (_Tidy) members at +0x60, +0x40, +0x20, +0x00 (ptr/SSO buf, size @+0x10, cap @+0x18).
void MarketplaceContent::Destruct_1415bdb80() noexcept {
    SKD_FN(1415bdb80);
    Struct_1415bdb80* self = (Struct_1415bdb80*)this;
    MarketplaceContent_InitFields(self);
    ClearRecordPool(((Struct_1415bdb80_self*)self)->secondaryPool, true);
    BSTArrayBase_dtor_e0ca0(((Struct_1415bdb80_self*)self)->secondaryEntries);
    BSTArrayHeapAllocator_dtor(((Struct_1415bdb80_self*)self)->secondaryPool);
    ClearRecordPool(((Struct_1415bdb80_self*)self)->primaryPool, true);
    BSTArrayBase_dtor_e0ca0(((Struct_1415bdb80_self*)self)->primaryEntries);
    BSTArrayHeapAllocator_dtor(((Struct_1415bdb80_self*)self)->primaryPool);
    vector_Tidy_0cf70(&self->unk128);
    Opaque_1415bdb80_vecBegin* vecBegin = (Opaque_1415bdb80_vecBegin*)self->entriesBegin;  // src: GUESS (medium)
    if (vecBegin) {
        long long count = ((long long)self->unk120 - (long long)vecBegin) >> 3;  // src: GUESS (medium)
        _ReadWriteBarrier();
        u64 bytes = (unsigned long long)count * 8;  // src: GUESS (medium)
        big_free((char*)vecBegin, bytes);
        self->entriesBegin = 0;
        self->unk118 = 0;
        self->unk120 = 0;
    }
    ((void (*)(void*))FreeBlockAndNull_Member08)(&self->unk90[0]);
    Opaque_1415bdb80_pooled* pooled = (Opaque_1415bdb80_pooled*)self->unk80;  // src: GUESS (medium)
    if (pooled) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(pooled, 0);
        self->unk80 = 0;
    }
    tidy(&self->unk60);
    tidy(&self->unk40);
    tidy(&self->unk20);
    tidy(&self->unk00);
}

// sub_1415bde20  name: MarketplaceContent::MarketplaceContent  // src: GUESS (confidence: medium) (directory name and constructor shape)
// sub_1415bde20 -- constructor: 4 default std::string members ({buf0,size0,
//   cap0xf} at +0,+0x20,+0x40,+0x60), a 5th string built from *p2 at +0x80,
//   various sub-objects (sub_140ce7930/0cb0/0970), base ctor sub_1415bda90, then
//   releases the pooled object *p2 (guard DAT_14369ac98). -2 EH frame (members).
void* MarketplaceContent::Construct_1415bde20(s64* pooled /* src: GUESS (medium) */) {
    SKD_FN(1415bde20);
    Struct_1415bde20_self* self /* src: GUESS (medium) */ = (Struct_1415bde20_self*)this;  // retail reads rcx and rdx only (r8 is set before its first use, r9 never read); callers that pass four are harmless
    self->firstLength = 0;
    self->firstCapacity = 0xf;
    *(char*)self = 0;
    self->secondLength = 0;
    self->secondCapacity = 0xf;
    ((char*)self)[0x20] = 0;
    self->thirdLength = 0;
    self->thirdCapacity = 0xf;
    ((char*)self)[0x40] = 0;
    self->totalSize = 0;
    self->unk78 = 0xf;
    ((char*)self)[0x60] = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    unsigned char* src /* src: GUESS (medium) */ = (*pooled != 0) ? (unsigned char*)(*pooled) : ((unsigned char*)str_Empty_19);
    BSString_Set_0d710(&self->unk80, (const char*)src, 0);  // src: GUESS (low)
    ((void (*)(void*, int))BSPlatform_ContentVersion_ctor)(&self->contentVersion, 0);  // src: GUESS (low)
    self->unkD0 = 0;
    self->unk110 = 0;
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk128 = 0;
    self->unk130 = 0;
    self->unk138 = 0;
    BSTArrayHeapAllocator_ctor(&self->unk140);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk150);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->unk158);  // src: GUESS (low)
    BSTArrayBase_ctor(&self->unk168);  // src: GUESS (low)
    MarketplaceContent_InitFields(self);  // src: GUESS (low)
    long long obj /* src: GUESS (medium) */ = *pooled;
    if (obj != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)&(*(long long*)&MemoryManager_Instance_cbuffer))->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)&(*(long long*)&MemoryManager_Instance_cbuffer))->Deallocate((void*)obj, 0);
        *pooled = 0;
    }
    return self;  // src: GUESS (low)
}

// sub_1415bdf90  name: MarketplaceContent::MarketplaceContent  // src: GUESS (confidence: medium) (constructs a 0x170-byte record, ends by calling MarketplaceContent::InitFields, folder is bsplatform)
// sub_1415bdf90 -- constructor of a 0x170-byte record: four std::string members (+0,+0x20,
// +0x40,+0x60; size=0, res=15, buf[0]=0), a pooled-string member at +0x80 (zero-init then
// sub_14010d710(this, "", 0)), an object at +0x90 (sub_140ce7930(this, 0) then field +0xd0 = 0),
// two zeroed 24-byte members (+0x110, +0x128), two BSTArray members (+0x140, +0x158; data block
// sub_140ce0cb0 + size block sub_140ce0970) and finally sub_1415bda90(this).  Every member has a
// destructor, hence the per-call EH states (nop after each call) of the retail code.
void* MarketplaceContent::Construct_1415bdf90() {
    SKD_FN(1415bdf90);
    Rec* self = (Rec*)this;
    new (self) Rec_1415bdf90();
    return self;
}
