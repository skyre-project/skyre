// name: UI_Text::UI_Text  // src: GUESS (confidence: high) (Builds UI base, sets UI_Text vtable, initializes text/display strings and "$StartMenuFont" fixed str)
// sub_1415f4e80 -- UI_Text constructor: UI_Text(UI_element* parent, std::string text, UNUSED,
// const Rect* rect).  Builds the UI base (sub_1415e7a50 with a stack copy of *rect, idx 0), sets
// the UI_Text vtable, default-initialises two std::string members (+0x58 text, +0x78 converted),
// a settings object at +0x98 (sub_141180760, then assigned from sub_141181d10(DAT_14369ade0)),
// the font name BSFixedString "$StartMenuFont" (+0xb0), scalar/float defaults and the rect,
// releases/clears the handle at +0xd8, assigns the text, and -- when the flag at +0xe0 is set --
// converts it to the display string via sub_1415c09f0(text58, dst78).  The by-value `text`
// parameter is destroyed by the callee (MSVC), i.e. inline std::string tidy at the end.
#include "types/UI_element.h"
#include <new>
#include <xmmintrin.h>

extern "C" void* UI_element_ctor_e7a50(UI_element* self, UI_element* parent, unsigned int idx, const void* rect);  // 1415e7a50: UI base ctor
extern "C" void UI_element_dtor(UI_element* self);  // 1415e7980: UI base dtor
extern "C" void std_basic_string_Tidy_0cad0(void* s);  // 14010cad0: std::string dtor
extern "C" char* GFxDrawTextManager_TextParams_ctor(void* p);  // 141180760
extern "C" long long ReleaseTaggedRefCounted(void* p);  // 1401209a0
extern "C" void sub_1401209f0(void* p);
extern "C" char* sub_141181d10(void* p);
extern "C" unsigned int* UI_TextFormat_ctor(void* dst, void* src);  // 140132e40
extern "C" void BSFixedString_Set(void* dst, const char* s);  // 140cfd440: BSFixedString ctor
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long* std_string_assign_0d1b0(void* str, const void* s, unsigned long long n);  // 14010d1b0
extern "C" void BSStringUtil_ToUpperUTF8(void* src, void* dst);  // 1415c09f0
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" char vtbl_141b59f80[];  // UI_Text::vftable
extern "C" char DAT_1420db890[];
extern "C" void* DAT_14369ade0;

#include <stdlib.h>
#include "global_names.h"  // global names
struct UI_element;
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

namespace {
// std::string tidy (inlined destructor body)
static __forceinline void StrFree(char* s) {
    unsigned long long sz = F_(unsigned long long, s, 0x18);
    if (sz >= 0x10) {
        ++sz;
        long long p = F_(long long, s, 0);
        long long real = p;
        if (sz >= 0x1000) {
            sz += 0x27;
            real = *(long long*)(p - 8);
            if ((unsigned long long)((p - real) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized((void*)real, sz);
    }
    F_(unsigned long long, s, 0x10) = 0;
    F_(unsigned long long, s, 0x18) = 0xf;
    F_(char, s, 0) = 0;
}
struct Str {  // std::string (MSVC SSO layout)
    char b[0x20];
    __forceinline Str() {
        *(unsigned long long*)(b + 0x10) = 0;
        *(unsigned long long*)(b + 0x18) = 0xf;
        b[0] = 0;
    }
    __forceinline ~Str() { StrFree(b); }
};
struct Obj98 {
    char b[0x18];
    __forceinline Obj98() { GFxDrawTextManager_TextParams_ctor(this); }
    __forceinline ~Obj98() { ReleaseTaggedRefCounted(this); }
};
struct Handle {
    void* p;
    __forceinline Handle() : p(0) {}
    __forceinline ~Handle() { sub_1401209f0(this); }
};
struct UIBase58 {
    char b[0x58];
    __forceinline UIBase58(void* parent, const float* r) {
        float rc[4] = {r[0], r[1], r[2], r[3]};
        UI_element_ctor_e7a50((UI_element*)this, (UI_element*)parent, 0, rc);
    }
    __forceinline ~UIBase58() { UI_element_dtor((UI_element*)this); }
};
struct Mid : UIBase58 {  // vtable store happens before member construction
    __forceinline Mid(void* parent, const float* r) : UIBase58(parent, r) { *(void**)this = vtbl_141b59f80; }
};
struct Text : Mid {
    Str text;                           // +0x58
    Str disp;                           // +0x78
    Obj98 cfg;                          // +0x98
    char padB0[0x28];                   // +0xb0
    Handle h;                           // +0xd8
    char fe0[8];                        // +0xe0
    __forceinline Text(void* parent, Str& src, const float* r) : Mid(parent, r) {
        char* self = (char*)this;
        UI_TextFormat_ctor(self + 0x98, sub_141181d10(g_pGFxDrawTextManager));
        BSFixedString_Set(self + 0xb0, "$StartMenuFont");
        F_(unsigned, self, 0xa8) = 0x41700000;
        F_(unsigned short, self, 0xb9) = 0x101;
        F_(unsigned, self, 0x98) = 0xffffffff;
        F_(unsigned, self, 0xd0) = 0;
        F_(unsigned, self, 0x9c) = 0;
        F_(unsigned, self, 0xa4) = 0;
        F_(char, self, 0xe0) = 1;
        F_(void*, self, 0x20) = g_MenuManager_UpdateViewportLayout_vector_4;
        __m128 c = _mm_load_ss(&r[3]);
        __m128 b = _mm_load_ss(&r[2]);
        __m128 a = _mm_load_ss(&r[1]);
        F_(unsigned, self, 0xc) = *(const unsigned*)&r[0];
        _mm_store_ss(&F_(float, self, 0x10), a);
        _mm_store_ss(&F_(float, self, 0x14), b);
        _mm_store_ss(&F_(float, self, 0x18), c);
        F_(unsigned, self, 0x28) = 0;
        F_(char, self, 8) = 1;
        if (F_(void*, self, 0xd8)) GRefCountNTSImpl_Release(F_(void*, self, 0xd8));
        F_(void*, self, 0xd8) = 0;
        F_(unsigned, self, 0x50) = 0xb;
        if ((char*)&text != (char*)&src) {
            char* p = (char*)&src;
            if (F_(unsigned long long, &src, 0x18) >= 0x10) p = F_(char*, &src, 0);
            std_string_assign_0d1b0(&text, p, F_(unsigned long long, &src, 0x10));
        }
        if (F_(char, self, 0xe0) != 0) BSStringUtil_ToUpperUTF8(&text, &disp);
    }
};
}

extern "C" Text* sub_1415f4e80(Text* self, UI_element* parent, Str src, void*, const float* rect) {
    new (self) Text((void*)parent, src, rect);
    return self;
}
