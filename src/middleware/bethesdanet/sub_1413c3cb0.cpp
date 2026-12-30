// name: JsonWriter::WriteCountryName  // src: GUESS (confidence: low) (forwards a looked-up string to FixedString::Append, then runs optional callback on scratch slot 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413c3cb0: forwards a looked-up string to sub_14128b8d0, then runs optional callback on scratch slot 0.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Buf;

extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" unsigned long long* FixedString_FixedString_Format_fffb0(void* self, int v);  // 1412fffb0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Scratch {
    unsigned long long d[230];
    ~Scratch() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Buf* sub_1413c3cb0(char* object /* src: GUESS (low) */, int number /* src: GUESS (medium) */) {
    Scratch s;
    JsonWriter_BeginMember(object);
    unsigned long long* formatted = FixedString_FixedString_Format_fffb0(s.d, number);
    unsigned long long text = *formatted;
    if (formatted[2] == *formatted)
        text = (unsigned long long)(formatted + 4);
    Buf* result = FixedString_Append_8b8d0((Buf*)object, (const char*)text);
    if (s.d[0] && g_bnet_ModDetails_dtor_pItem) {
        typedef Buf* (*Fn)(unsigned long long);
        Fn f = (Fn)g_bnet_ModDetails_dtor_ptr;
        if (f)
            return f(s.d[0]);
    }
    return result;
}
