// name: JsonWriter::WriteString  // src: GUESS (confidence: medium) (calls JsonWriter::BeginMember, JsonText::FromString into a 0x730-byte scratch buffer, then FixedString::Append; if scratch[0] and the global hook are set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141327e90: calls sub_1413006c0, sub_141300150 into a 0x730-byte scratch buffer, then sub_14128b8d0; if scratch[0] and the global hook are set, returns hook(scratch[0]).
#include "global_names.h"  // global names
struct Buf;
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long* JsonText_FromString(void* out, const char* s);  // 141300150
extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Scratch {
    long long v[230];
    ~Scratch() {}
};
}

extern "C" __int64* sub_141327e90(__int64* object /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */) {
    Scratch s;
    JsonWriter_BeginMember((char*)object);
    long long* escapedText = JsonText_FromString(s.v, text);
    long long textStart = *escapedText;
    if (escapedText[2] == *escapedText)
        textStart = (long long)(escapedText + 4);
    __int64* result = (__int64*)FixedString_Append_8b8d0((Buf*)object, (const char*)textStart);
    if (s.v[0] && g_bnet_ModDetails_dtor_pItem) {
        long long (*fn)(long long) = (long long (*)(long long))g_bnet_ModDetails_dtor_ptr;
        if (fn)
            return (__int64*)fn(s.v[0]);
    }
    return result;
}
