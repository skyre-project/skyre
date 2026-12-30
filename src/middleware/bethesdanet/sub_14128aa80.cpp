// name: bnet::Url::AppendFormatted  // src: GUESS (confidence: low) (Setup via 1413006c0/1413005b0, fills a 230-qword buffer, calls 14128b8d0 with a selected string, then runs an optional hook and cookie check)
// Setup via 1413006c0/1413005b0, fills a 230-qword buffer, calls 14128b8d0 with a selected string, then runs an optional hook and cookie check.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14128aa80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128aa80_p {
    void* bufferStart;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14128aa80_p) == 0x28, "Struct_14128aa80_p layout");
}
struct Buf;
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char* FixedString_FixedString_Format_fff60(void* out, unsigned int n);  // 1412fff60
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" unsigned long long DAT_1420da488;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14128aa80(char* outBuf /* src: GUESS (medium) */, const void* mid /* src: GUESS (medium) */, unsigned int numValue /* src: GUESS (medium) */) {
    unsigned long long formatBuf[230];
    unsigned long long cookie = security_cookie ^ (unsigned long long)_AddressOfReturnAddress();
    JsonWriter_BeginMember(outBuf);
    JsonWriter_WriteKey(outBuf, mid);
    Struct_14128aa80_p* p = (Struct_14128aa80_p*)FixedString_FixedString_Format_fff60(formatBuf, numValue);
    const char* s = (p->bufferEnd == p->bufferStart) ? (const char*)&p->inlineBuffer : (const char*)p->bufferStart;
    void* ret = FixedString_Append_8b8d0((Buf*)outBuf, s);
    if (formatBuf[0] && g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            ret = ((void* (*)(unsigned long long))f)(formatBuf[0]);
    }
    crt_security_check_cookie(cookie ^ (unsigned long long)_AddressOfReturnAddress());
    return ret;
}
