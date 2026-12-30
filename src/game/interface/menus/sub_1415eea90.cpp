// name: UIPageManager::OnContentListUpdated  // src: GUESS (confidence: medium) (called after a content list changed the side bar: refreshes search results or opens them, by top page)
// Reconstruct sub_1415eea90: dispatches action based on top state of global stack (0x14369acb8).
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415eea90_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eea90_obj {
    unsigned char _pad_0[0x60];
    void* pageManager;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x29];
    unsigned char isSearchPending;  // 91  src: GUESS (low)
    unsigned char _pad_92[0xF];
    unsigned char hasSearchFailed;  // A1  src: GUESS (low)
    unsigned char _pad_A2[0xE];
    unsigned int unkB0;  // B0
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1415eea90_obj) == 0xB8, "Struct_1415eea90_obj layout");
}

// Opaque_1415eea90_flag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415eea90_flag;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* ctx1, void* ctx2, void* ctx3);  // 1415c1cc0
extern "C" bool sub_1415c23c0(void* out1 /* src: GUESS (low) */, void* out2 /* src: GUESS (low) */);
extern "C" void UIPageManager_OpenSearchResults(void* owner /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */, void* text /* src: GUESS (medium) */, void* flagVal /* src: GUESS (low) */);  // 1415f12d0
extern "C" void SearchResultsPage_RefreshListItems(void* target /* src: GUESS (medium) */);  // 1416157d0
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;
extern "C" void* DAT_14369acb8;

namespace {

__forceinline void Deallocate(void* ptr /* src: GUESS (medium) block start */, size_t bytes /* src: GUESS (medium) block size */) noexcept {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* raw = *((void**)ptr - 1);  // src: GUESS (medium) allocation header
        if ((uintptr_t)ptr - (uintptr_t)raw - 8 > 0x1F) {
            _invalid_parameter_noinfo_noreturn();
        }
        ptr = raw;
    }
    operator_delete_sized(ptr, bytes);
}

struct StdVec {
    uint64_t first;
    __m128i rest;

    __forceinline StdVec() noexcept {
        first = 0;
        rest = _mm_setzero_si128();
    }

    __forceinline ~StdVec() noexcept {
        if (first) {
            uint64_t end = _mm_extract_epi64(rest, 1);  // src: GUESS (medium) end pointer
            Deallocate((void*)first, (end - first) & ~7ULL);
        }
    }
};

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    __m128i size_cap;

    __forceinline StdStr() noexcept {
        size_cap = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }

    __forceinline char* c_str() noexcept {
        char* res = buf;  // src: GUESS (medium) inline or heap text pointer
        if ((uint64_t)size_cap.m128i_u64[1] >= 0x10) {
            res = ptr;
        }
        return res;
    }

    __forceinline ~StdStr() noexcept {
        uint64_t cap = size_cap.m128i_u64[1];  // src: GUESS (medium) capacity field
        if (cap >= 0x10) {
            Deallocate(ptr, cap + 1);
        }
        size_cap = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }
};

struct GlobalMgr {
    int* begin;
    int* end;
    void* pad10;
    void* pad18;
    void* obj20;
    char* obj28;
    char* obj30;
};

}  // namespace

extern "C" void sub_1415eea90(Opaque_1415eea90_flag* flag /* src: GUESS (low) */) {
    GlobalMgr* mgr = (GlobalMgr*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium) global state manager
    ptrdiff_t count = mgr->end - mgr->begin;  // src: GUESS (high) stack depth
    if (!count) {
        return;
    }

    int state = mgr->begin[count - 1];  // src: GUESS (high) top-of-stack state
    if (state == 4) {
        SearchResultsPage_RefreshListItems(mgr->obj20);
        return;
    }

    if (state == 5) {
        Struct_1415eea90_obj* obj = (Struct_1415eea90_obj*)mgr->obj28;  // src: GUESS (medium) state-5 owner object
        StdVec vec;  // src: GUESS (medium) output buffer for lookup
        StdStr str;  // src: GUESS (medium) output message string
        obj->unkB0 = 0;
        if (sub_1415c23c0(&str, &vec)) {
            SendMarketplaceEvent_c1cc0(0x17, str_Empty_19, 0, 0);
            char* s = str.c_str();  // src: GUESS (medium) message text
            *(char*)&flag = 1;
            UIPageManager_OpenSearchResults(obj->pageManager, 0, s, flag);
        } else {
            obj->hasSearchFailed = 1;
            SendMarketplaceEvent_c1cc0(0x16, str_Empty_19, 0, 0);
        }
    } else if (state == 1) {
        Struct_1415eea90_obj* obj = (Struct_1415eea90_obj*)mgr->obj30;  // src: GUESS (medium) state-1 owner object
        StdVec vec;  // src: GUESS (medium) output buffer for lookup
        StdStr str;  // src: GUESS (medium) output message string
        if (sub_1415c23c0(&str, &vec) && obj->isSearchPending != 0) {
            obj->isSearchPending = 0;
            SendMarketplaceEvent_c1cc0(0x17, str_Empty_19, 0, 0);
            char* s = str.c_str();  // src: GUESS (medium) message text
            *(char*)&flag = 0;
            UIPageManager_OpenSearchResults(obj->pageManager, 0, s, flag);
        }
    }
}
