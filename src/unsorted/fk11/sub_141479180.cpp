// name: CreateBNetConnection  // src: GUESS (confidence: medium) (allocates 0x118 bytes, placement-news ConnObj with port, FixedString, and WSA event)
// sub_141479180: allocates and initializes a 0x118-byte BNet connection object
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_141479180_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141479180_a4;

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int a1, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void* bnet_Subscription_ctor(void* self);  // 141390450
extern "C" void* bnet_Callback_MoveToHeap_65000(const void* a1, void* a2);  // 141465000
extern "C" void FixedString_Append_7a210(void* self, const void* src, unsigned long long n);  // 14147a210
extern "C" void sub_14147a540(char* a);
extern "C" void DestroyObject_7b740(void*** a);  // 14147b740

extern "C" __declspec(dllimport) HANDLE __stdcall WSACreateEvent(void);

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" int DAT_1420d5024;

extern "C" char vtbl_141b1f6e8[];
extern "C" char vtbl_141b1ca78[];
extern "C" char vtbl_141afd3e0[];
extern "C" char vtbl_141b1f340[];
extern "C" char vtbl_141b1f378[];

namespace {

struct StackFunctor {
    void* vptr;
    void* target;
    void (*dtor)(void***);
    void* inner_vptr;
    __m128i xmm_data;
    char pad1[0x60];
    uint64_t field_90;
    char pad2[0x8];
    uint64_t field_a0;
    void* alloc_ptr;
    uint64_t field_b0;
    uint64_t field_b8;
    uint64_t field_c0;
    char field_c8;
    char pad3[0x1FF];
    uint64_t field_2c8;
    char field_2d0;

    __forceinline StackFunctor(const __m128i* a5) {
        xmm_data = _mm_loadu_si128(a5);
        inner_vptr = vtbl_141b1f6e8;
        target = &inner_vptr;
        dtor = &DestroyObject_7b740;
        field_90 = -1;
        field_a0 = 0;
        alloc_ptr = nullptr;
        field_b8 = 0;
        field_c0 = 0;
        field_c8 = 0;
        field_b0 = 0;
        field_2c8 = 0;
        field_2d0 = 0;
        vptr = vtbl_141b1ca78;
    }

    __forceinline ~StackFunctor() {
        if (alloc_ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(alloc_ptr);
            }
            alloc_ptr = nullptr;
            field_b0 = 0;
            field_b8 = 0;
        }
        if (dtor) {
            dtor((void***)target);
        }
    }
};

struct SubBase {
    void* vptr;
    uint64_t f8;
    uint16_t f10;
    void* sub18[5];

    __forceinline SubBase() {
        vptr = vtbl_141afd3e0;
        f8 = 0;
        f10 = 0;
        bnet_Subscription_ctor(sub18);
    }
    __forceinline ~SubBase() {}
};

struct FixedStr {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint16_t f20;
    char buf[0x7E];

    __forceinline FixedStr(const unsigned short* s) {
        f0 = 0;
        f8 = 0;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f8 = f0;
        if (s) {
            unsigned long long len = wcslen16(s);
            FixedString_Append_7a210(this, s, len);
        } else {
            int cat = g_BSPlatform_BNet_FillContentInfo_index;
            if (!bnet_Logger_IsMuted(cat, 3)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_BSPlatform_BNet_FillContentInfo_index) <= 3) {
                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
                if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index)) {
                    bnet_ReportLog_bdk_memory(
                        (void*)3,
                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
                }
            }
        }
    }
    __forceinline ~FixedStr() {}
};

struct ConnObj : SubBase {
    uint64_t f40;
    FixedStr str;
    uint16_t fe8;
    uint16_t pad_ea[3];
    void (*ff0)(char*);
    HANDLE ff8;
    void* f100;
    uint64_t f108;
    uint64_t f110;

    static void* operator new(size_t sz) {
        return g_bnet_ModDetails_dtor_pItem(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ConnObj(uint64_t a1, const unsigned short* s, uint16_t port, StackFunctor& fn, uint64_t* a4)
        : SubBase(), f40((vptr = vtbl_141b1f340, sub18[0] = vtbl_141b1f378, a1)), str(s) {
        fe8 = port;
        HANDLE ev = WSACreateEvent();
        ff0 = &sub_14147a540;
        ff8 = ev;
        // retail mov rax,[rsp+0x40] (fn.vptr); call [rax+0x18] (cellfix4: was [[vptr]+0x18])
        (*(void(__fastcall**)(void*, void**))((char*)fn.vptr + 0x18))(&fn, &f100);
        f110 = *a4;
        *(void**)((char*)f100 + 0x78) = sub18[1];
    }
};

}  // namespace

extern "C" void* sub_141479180(uint64_t id /* src: GUESS (low) */, const unsigned short** hostRef /* src: GUESS (low) */, uint16_t* portRef /* src: GUESS (low) */, Opaque_141479180_a4* owner /* src: GUESS (low) */, const __m128i* actionCtx /* src: GUESS (low) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x118);
    StackFunctor fn(actionCtx);
    uint16_t port = *portRef;
    const unsigned short* s = *hostRef;
    __assume(mem != nullptr);
    ConnObj* obj = ::new (mem) ConnObj(id, s, port, fn, (uint64_t*)owner);
    return obj;
}
