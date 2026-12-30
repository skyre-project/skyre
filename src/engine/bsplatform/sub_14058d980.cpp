// name: BSPlatform::RegisterFileEntry  // src: GUESS (confidence: low) (dedupes 0x28-byte records at self+0xE0 by name and f0, appends if missing, then dispatches event 3 v)
// Reconstructs sub_14058d980: searches/appends a 0x28-byte record on a1+0xE0 and logs via stream object if missing.
#include "types/MarketplaceContent.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"
struct MarketplaceContent;
struct MarketplaceContentEntry;

namespace {
// Struct_14058d980_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058d980_data_el {
    unsigned char contentId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14058d980_data_el) == 0x28, "Struct_14058d980_data_el layout");
}

namespace {
// Struct_14058d980_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058d980_desc {
    unsigned char _pad_0[0x138];
    unsigned long long sizeDelta;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_14058d980_desc) == 0x140, "Struct_14058d980_desc layout");
}

namespace {
// Struct_14058d980_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058d980_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0xB8];
    void* unkE0;                        // E0
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    unsigned int unkF0;  // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_14058d980_self) == 0xF8, "Struct_14058d980_self layout");
}

namespace {
struct BSStr {
    const char* data;
    uint32_t len_cap;
    uint32_t pad;
};

struct Rec {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct PtrVec {
    void** first;
    void** last;
    void** end;
};
}

extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void MarketplaceContent_UpdateBundles(MarketplaceContent* self);  // 14058d370
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" bool MarketplaceContent_RefreshFromLookup(void* a1);  // 1415bd060
extern "C" void MarketplaceContentEntry_SetSize(MarketplaceContentEntry* a, unsigned long long b);  // 1415bd7c0
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* self, long long* pooled);  // 1415bde20

namespace {
struct BSStrGuard {
    BSStr s;
    __forceinline BSStrGuard(const char* src) {
        s.data = nullptr;
        s.len_cap = 0;
        BSString_Set_0d710(&s, src ? src : str_Empty_19, 0);
    }
    __forceinline ~BSStrGuard() {
        BSPlatform_ContentId_dtor(&s);
    }
};

struct RecGuard {
    uint32_t f0;
    uint32_t f4;
    BSStrGuard s1;
    BSStr s2;
    __forceinline RecGuard(const char* a2)
        : f0(*(const uint32_t*)(a2 + 0xD0)),
          f4(*(const uint32_t*)(a2 + 0xD4)),
          s1(*(const char* const*)(a2 + 0xD8)) {
        s2.data = nullptr;
        s2.len_cap = 0;
        const char* p2 = *(const char* const*)(a2 + 0xE8);
        BSString_Set_0d710(&s2, p2 ? p2 : str_Empty_19, 0);
    }
    __forceinline ~RecGuard() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct AllocFunctorGuard {
    IAllocatorFunctor f;
    __forceinline AllocFunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~AllocFunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct StreamObj {
    char buf[0xB0];
    uint64_t fB0;
    char pad[0x68];
    char tail[0x50];  // retail object 0x170: sub_1415bde20 / sub_1415bdb80 use it to +0x16c
    __forceinline StreamObj(BSStr* str) {
        MarketplaceContent_ctor_bde20(buf, (long long*)str);
    }
    __forceinline ~StreamObj() noexcept {
        MarketplaceContent_dtor_bdb80((MarketplaceContent*)buf);
    }
};

struct VecGuard {
    PtrVec v;
    __forceinline VecGuard() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~VecGuard() noexcept {
        char* p = (char*)v.first;
        if (p) {
            size_t bytes = ((char*)v.end - p) & ~7ULL;
            void* raw = p;
            if (bytes >= 0x1000) {
                raw = *((void**)p - 1);
                if ((uintptr_t)(p - (char*)raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw);
        }
    }
};
}

extern "C" void sub_14058d980(MarketplaceContent* self /* src: GUESS (medium) */, const Struct_14058d980_desc* desc /* src: GUESS (low) */) {
    uint32_t idx = 0;
    const char* def = str_Empty_19;
    if (self->bundleEntries.size > 0) {
        do {
            bool match;
            {
                RecGuard tmp(((const char*)desc));
                Rec* elem = (Rec*)((Struct_14058d980_data_el*)self->bundleEntries.data)[idx].contentId;
                const char* s_tmp = tmp.s1.s.data ? tmp.s1.s.data : def;
                const char* s_elem_raw = elem->s1.data;
                const char* s_elem = s_elem_raw ? s_elem_raw : def;
                bool str_eq = s_tmp ? (_stricmp(s_elem, s_tmp) == 0) : (s_elem_raw == nullptr);
                match = str_eq && (elem->f0 == tmp.f0);
            }
            if (match) {
                return;
            }
            ++idx;
        } while (idx < self->bundleEntries.size);
    }

    {
        RecGuard tmp2(((const char*)desc));
        uint32_t new_idx;
        {
            AllocFunctorGuard af((char*)&self->bundleEntries.data);
            new_idx = BSTArrayBase_AddUninitialized(&self->bundleEntries.size, &af.f, self->bundleEntries.capacity, 0x28);
        }
        Rec* dst = (Rec*)((Struct_14058d980_data_el*)self->bundleEntries.data)[new_idx].contentId;
        BSPlatform_ContentId_ContentId_Copy(dst, &tmp2);
    }

    const char* name_src = (const char*)self->contentIdText;
    if (name_src) {
        def = name_src;
    }
    BSStr name_str;
    name_str.data = nullptr;
    name_str.len_cap = 0;
    BSString_Set_0d710(&name_str, def, 0);

    StreamObj strm(&name_str);
    if (MarketplaceContent_RefreshFromLookup(strm.buf)) {
        uint64_t next_pos = strm.fB0 + (const uint64_t)desc->sizeDelta;
        if (next_pos != strm.fB0) {
            MarketplaceContentEntry_SetSize((MarketplaceContentEntry*)strm.buf, next_pos);
            VecGuard vec;
            u64 strm_ptr = (unsigned long long)strm.buf;
            vector_void_ptr_Emplace_reallocate(&vec.v, nullptr, &strm_ptr);
            MarketplaceContent_UpdateBundles((MarketplaceContent*)strm.buf);
            BSPlatform_DispatchListenerEvent(3, &vec.v, 0);
        }
    }
}
