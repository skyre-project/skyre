// name: JsonWriter::WriteFormatted  // src: GUESS (confidence: low) (builds a 0x730-byte string temp via FixedString::FixedString_Format_1412fff60, forwards it to FixedString::Append, optional callback on v8[0])
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141389760: builds a 0x730-byte string temp via sub_1412fff60, forwards it to sub_14128b8d0, optional callback on v8[0].
#include "global_names.h"  // global names
struct Buf;
extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long* FixedString_FixedString_Format_fff60(void* out, unsigned int v);  // 1412fff60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Buf* sub_141389760(Buf* object /* src: GUESS (low) */, const void* mid /* src: GUESS (medium) */, unsigned short number /* src: GUESS (medium) */) {
    unsigned long long cookie = security_cookie ^ (unsigned long long)&cookie;
    unsigned long long textStorage[230];
    unsigned int rawNumber = number;
    JsonWriter_BeginMember((char*)object);
    JsonWriter_WriteKey(object, mid);
    long long* formatted = FixedString_FixedString_Format_fff60(textStorage, rawNumber);
    unsigned long long textPointer = *(unsigned long long*)formatted;
    if (formatted[2] == *formatted)
        textPointer = (unsigned long long)(formatted + 4);
    Buf* result = FixedString_Append_8b8d0(object, (const char*)textPointer);
    if (textStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            result = ((Buf * (*)(unsigned long long)) g_bnet_ModDetails_dtor_ptr)(textStorage[0]);
    }
    crt_security_check_cookie(cookie ^ (unsigned long long)&cookie);
    return result;
}
