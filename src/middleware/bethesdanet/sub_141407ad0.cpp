// name: JsonWriter::WriteDouble  // src: GUESS (confidence: medium) (builds a 0x748-byte scratch buffer via JsonText::FromDouble, copies the object's base pointer into +8, calls bnet::FixedString::Append)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141407ad0: builds a 0x748-byte scratch buffer via sub_141300100, copies the object's base pointer into +8, calls sub_141300740, then runs the global callback on the buffer.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141407ad0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141407ad0_a1 {
    unsigned long long bufferStart;           // 00  src: GUESS (medium)
    unsigned long long bufferEnd;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141407ad0_a1) == 0x20, "Struct_141407ad0_a1 layout");
}

extern "C" void* JsonText_FromDouble(void* out, double v, void* a3, void* formatArgs);  // 141300100
extern "C" char bnet_FixedString_Append_00740(void* self, void* p);  // 141300740
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct CookieCheck {
    unsigned long long ck;
    ~CookieCheck() { crt_security_check_cookie(ck ^ (unsigned long long)&ck); }
};
struct CallbackGuard {
    unsigned long long* p;
    ~CallbackGuard() {
        if (p[0] && g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(unsigned long long))f)(p[0]);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141407ad0(Struct_141407ad0_a1* self /* src: GUESS (medium) */, double value /* src: GUESS (low) */) {
    unsigned long long textStorage[230];
    CookieCheck ck = {security_cookie ^ (unsigned long long)&ck};
    CallbackGuard g = {textStorage};
    unsigned long long* numberText = (unsigned long long*)JsonText_FromDouble(textStorage, value, 0, 0);  // retail xmm1 = a2 (the "%f" value); r8/r9 unused by the format
    unsigned long long numberChars = *numberText;
    if (numberText[2] == *numberText)
        numberChars = (unsigned long long)(numberText + 4);
    self->length = 0;
    ((char*)self)[0x20] = 0;
    self->bufferEnd = self->bufferStart;
    char result = bnet_FixedString_Append_00740(self, (void*)numberChars);
    return result;
}
