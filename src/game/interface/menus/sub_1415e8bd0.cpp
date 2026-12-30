// name: UI_Text3::UI_Text3  // src: GUESS (confidence: high) (ctor installs UI_Text3 vtable, forwards to base ctor)
// sub_1415e8bd0 -- UI_Text3 constructor.  Takes the text as a by-value std::string-like (callee
// destroys it: at exit it is tidied -- big buffers freed, size=0, cap=15, buf[0]=0) and a 16-byte
// rect by pointer.  Forwards a copy of the string and a copy of the rect to the base ctor
// 0x1415f4e80, installs the UI_Text3 vtable and clears the two fields at +0xe8/+0xf0.
#include "types/UI_element.h"
#include "types/UI_Text3.h"
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" unsigned long long* std_string_ctor_0cbc0(void* dst, void* src);  // 14010cbc0: std::string copy-ctor
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c: sized operator delete
extern "C" char vtbl_141b599b8[];

namespace {
struct Str {
    union {
        char sso[16];
        char* ptr;
    } u;
    unsigned long long size;
    unsigned long long cap;
    __forceinline ~Str() {
        if (cap > 0xf) {
            char* buf = u.ptr;  // src: GUESS (medium)
            unsigned long long n = cap + 1;  // src: GUESS (medium)
            if (n >= 0x1000) {
                n = cap + 0x28;
                char* real = *(char**)(buf - 8);  // src: GUESS (medium)
                if ((unsigned long long)(buf - real - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
                buf = real;
            }
            operator_delete_sized(buf, n);
        }
        size = 0;
        cap = 0xf;
        u.sso[0] = 0;
    }
};
struct Rect {
    unsigned v[4];
};
}

extern "C" void UI_Text_ctor_f4e80(void* self, UI_element* parent, void* strCopyPtr, const Rect* rect, const Rect* copy);  // 1415f4e80

extern "C" UI_Text3* sub_1415e8bd0(UI_Text3* self, UI_element* parentElement /* src: GUESS (low) */, Str text /* src: GUESS (medium) */, void* /*a4*/, const Rect* rect /* src: GUESS (medium) */) {
    // The base ctor consumes (destroys) the temporary string copy, so it is only cleaned up here on unwind.
    alignas(8) char strCopy[sizeof(Str)];  // src: GUESS (medium)
    try {
        void* strCopyPtr = std_string_ctor_0cbc0(strCopy, &text);  // src: GUESS (medium)
        Rect rectCopy = *rect;  // src: GUESS (medium)
        UI_Text_ctor_f4e80(self, parentElement, strCopyPtr, rect, &rectCopy);
    } catch (...) {
        ((Str*)strCopy)->~Str();
        throw;
    }
    *(void**)self = vtbl_141b599b8;
    *(unsigned long long*)(&self->screenLeft) = 0;
    *(unsigned long long*)(&self->screenRight) = 0;
    return self;
}
