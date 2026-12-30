// name: JsonWriter::WriteUInt64  // src: GUESS (confidence: medium) (fill a1 header from JsonText::FromUInt64 lookup, call bnet::FixedString::Append, then optional release via DAT_143356370)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141407cb0: fill a1 header from sub_1413003d0 lookup, call sub_141300740, then optional release via DAT_143356370.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141407cb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141407cb0_a1 {
    unsigned long long bufferStart;           // 00  src: GUESS (medium)
    unsigned long long bufferEnd;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineBuffer[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141407cb0_a1) == 0x28, "Struct_141407cb0_a1 layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long* JsonText_FromUInt64(void* out, unsigned long long a2);  // 1413003d0
extern "C" char bnet_FixedString_Append_00740(void* a, void* b);  // 141300740
extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141407cb0(Struct_141407cb0_a1* self /* src: GUESS (medium) */, unsigned long long integer /* src: GUESS (medium) */, void* unusedArg2 /* src: GUESS (low) */, void* unusedArg3 /* src: GUESS (low) */) {
    unsigned long long textStorage[230];
    unsigned long long ck = security_cookie;
    char result;
    long long* numberText = JsonText_FromUInt64(textStorage, integer);
    unsigned long long numberChars = numberText[0];
    if (numberText[2] == numberText[0])
        numberChars = (unsigned long long)(numberText + 4);
    self->length = 0;
    *(char*)&self->inlineBuffer = 0;
    self->bufferEnd = self->bufferStart;
    result = bnet_FixedString_Append_00740(self, (void*)numberChars);
    if (textStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        void* fp = g_bnet_ModDetails_dtor_ptr;
        if (fp)
            result = ((char (*)(void*))fp)((void*)textStorage[0]);
    }
    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
    return result;
}
