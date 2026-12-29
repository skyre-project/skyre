// UI_ScrollingList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_ScrollingList.h
#include "types/MemoryManager.h"
#include "types/UI_ScrollingList.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
typedef uint32_t u32;
typedef uint64_t u64;
namespace {
struct Rect {
    float v[4];
};

struct Str {
    long long buf[4];
};
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UI_element_SetVisible(char* a, unsigned char b);  // 1415e7770
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" void* UI_Text3_ctor(void* self, void* a2, void* s, void* a4, const Rect* r);  // 1415e8bd0
extern "C" void UIFrame_InitLayout(char* self, u32 mode);  // 1415ec240
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0
extern "C" void* CreateBoxSizer(void** out, void* a2);  // 141619c20
extern "C" char vtbl_141b59b80[];
extern "C" char vtbl_141b5b570[];
extern "C" const float DAT_141b5be80;
extern "C" const float DAT_141b5beb8;
extern "C" const float DAT_141b5bf44;
extern "C" const float DAT_141b5bfb8;
extern "C" const float DAT_141b5c078;
extern "C" const __m128 DAT_141b5c100;
extern "C" const __m128 DAT_141b5c180;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

static __forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct BaseControl {
    __forceinline BaseControl(void* parent) {
        __m128 r = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(this, parent, 0, (const float*)&r);
    }
    __forceinline ~BaseControl() {
        GRefCountNTSImpl_Release(this);
    }
};

struct ChildF8 {
    char pad[0xF8];
    static __forceinline void* operator new(size_t sz) { return mm_alloc(sz); }
    static __forceinline void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline ChildF8(void* parent) {
        long long s[4];
        s[2] = 0;
        s[3] = 0xF;
        *(char*)&s[0] = 0;
        std_string_assign_0d1b0(s, "", 0);
        __m128 r = kVec4_0_0_1_1;
        UI_Text3_ctor(this, parent, s, nullptr, (const Rect*)&r);
    }
};

struct ArrowScroller {
    void* vftable;
    char pad[0x68];
    uint64_t f70;
    uint64_t f78;
    uint64_t f80;
    uint32_t f88;
    uint8_t f8c;
    char tail[3];

    static __forceinline void* operator new(size_t sz) { return mm_alloc(sz); }
    static __forceinline void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline ArrowScroller(void* parent) {
        __m128 r = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(this, parent, 0, (const float*)&r);
        vftable = vtbl_141b59b80;
        f70 = 0;
        f78 = 0;
        f80 = 0;
        f88 = 0;
        f8c = 1;
    }
};

struct ScrollingList : BaseControl {
    static __forceinline void* operator new(size_t, void* p) noexcept { return p; }
    static __forceinline void operator delete(void*, void*) noexcept {}

    __forceinline ScrollingList(void* parent /* src: GUESS (high) */, const char* listName /* src: GUESS (medium) */) : BaseControl(parent) {
        char* self = (char*)this;
        *(void**)self = vtbl_141b5b570;
        *(uint64_t*)(self + 0x5C) = 0;
        *(uint64_t*)(self + 0x64) = 0;
        *(uint64_t*)(self + 0x6C) = 0;
        *(uint32_t*)(self + 0x74) = 0;
        *(uint64_t*)(self + 0xA0) = 0;
        *(uint64_t*)(self + 0xA8) = 0;
        *(uint64_t*)(self + 0xB0) = 0;
        *(uint64_t*)(self + 0xC0) = 0;
        CreateBoxSizer((void**)(self + 0xD0), self);

        *(void**)(self + 0xB8) = new ChildF8(self);

        const char* s = (const char*)StringInternMap_GetOrInsert(listName);
        UIComponent_SetLabelText(*(char**)(self + 0xB8), s);

        char* b8 = *(char**)(self + 0xB8);
        if (*(float*)(b8 + 0xA8) != kFloat_52) {
            void* d8 = *(void**)(b8 + 0xD8);
            if (d8)
                GRefCountNTSImpl_Release(d8);
            *(void**)(b8 + 0xD8) = nullptr;
            *(uint32_t*)(b8 + 0xA8) = 0x42500000;
        }

        __m128 c = kVec4_177_Neg150_1250_0;
        char* b8_2 = *(char**)(self + 0xB8);
        (*(void(__fastcall**)(void*, __m128*))(*(char**)b8_2 + 0x40))(b8_2, &c);

        *(uint32_t*)(self + 0x88) = 0x43910000;
        *(uint32_t*)(self + 0x84) = 0xC3BE0000;
        *(uint32_t*)(self + 0x58) = 0x443F4000;
        *(uint32_t*)(self + 0x8C) = 0x43480000;
        *(uint32_t*)(self + 0x94) = 0;
        float prev5C = *(float*)(self + 0x5C);  // src: GUESS (low)
        *(uint32_t*)(self + 0x5C) = 0;
        *(float*)(self + 0x60) = prev5C;
        *(uint32_t*)(self + 0x64) = 0;
        *(uint64_t*)(self + 0x68) = 3;
        *(uint64_t*)(self + 0x70) = 0;
        *(uint64_t*)(self + 0x7C) = 0;
        *(uint32_t*)(self + 0x78) = 0;
        *(uint32_t*)(self + 0x50) = 8;
        *(uint8_t*)(self + 0x8) = 1;
        *(uint16_t*)(self + 0x99) = 0;
        *(uint32_t*)(self + 0xE8) = 0;
        *(uint8_t*)(self + 0x98) = 1;

        float v88 = *(float*)(self + 0x88);
        float v88_add = v88 + kFloat_560;
        *(uint32_t*)(self + 0xC) = 0;
        *(float*)(self + 0x10) = v88;
        *(uint32_t*)(self + 0x14) = 0x45700000;
        *(float*)(self + 0x18) = v88_add;

        ArrowScroller* s1 = new ArrowScroller(self);
        *(ArrowScroller**)(self + 0xF0) = s1;
        UIFrame_InitLayout((char*)s1, 2);
        char* f0 = *(char**)(self + 0xF0);
        (*(void(__fastcall**)(void*, uint32_t))(*(char**)f0 + 0x28))(f0, 0);
        *(uint8_t*)(*(char**)(self + 0xF0) + 0x8C) = 0;

        ArrowScroller* s2 = new ArrowScroller(self);
        *(ArrowScroller**)(self + 0xF8) = s2;
        UIFrame_InitLayout((char*)s2, 3);
        char* f8 = *(char**)(self + 0xF8);
        (*(void(__fastcall**)(void*, uint32_t))(*(char**)f8 + 0x28))(f8, 0);
        *(uint8_t*)(*(char**)(self + 0xF8) + 0x8C) = 0;

        float* p1 = *(float**)(self + 0xF0);
        p1[3] = p1[3] + kFloat_10;
        p1[5] = p1[5] + kFloat_10;
        float sub_val = kFloat_180;
        p1[4] = p1[4] - sub_val;
        p1[6] = p1[6] - sub_val;

        float* p2 = *(float**)(self + 0xF8);
        p2[3] = p2[3] + kFloat_3600;
        p2[5] = p2[5] + kFloat_3600;
        p2[4] = p2[4] - sub_val;
        p2[6] = p2[6] - sub_val;
    }
};

}

// sub_14161b670  name: UI_ScrollingList::UI_ScrollingList  // src: GUESS (confidence: high) (placement-news ScrollingList, sets its vtable, builds ChildF8 and ArrowScroller children)
// sub_14161b670: UI_ScrollingList constructor
void* UI_ScrollingList::Construct_14161b670(void* parent /* src: GUESS (high) */, const char* listName /* src: GUESS (medium) */) {
    SKD_FN(14161b670);
    __assume(this != nullptr);
    return new ((void*)this) ScrollingList(parent, listName);
}
