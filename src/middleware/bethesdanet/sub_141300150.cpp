// name: JsonText::FromString  // src: GUESS (confidence: high) (escape a C string (\t \n \r " / \\) into a quoted string object at a1 (returns a1))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141300150: escape a C string (\t \n \r " / \\) into a quoted string object at a1 (returns a1).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_008e0(void* dst, const char* s, unsigned long long n);  // 1413008e0
extern "C" void FixedString_Append_00a70(void* buf, const char* s, unsigned long long n);  // 141300a70
extern "C" char DAT_1419b6788[];
extern "C" char DAT_141b588fc[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct OutObj {
    char* a;
    char* b;
    char* c;
    unsigned long long d;
    unsigned char e;
};
struct Frame {
    char* a;
    char* b;
    char* c;
    unsigned long long d;
    char buf[0xFA0];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_141300150(void* object /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */) {
    OutObj* o = (OutObj*)object;
    o->a = 0;
    o->b = 0;
    o->c = 0;
    o->d = 0;
    o->e = 0;
    o->b = o->a;
    Frame f;
    f.a = 0;
    f.c = 0;
    f.d = 0;
    f.buf[0] = 0;
    f.b = 0;
    const char* cursor = text;
    for (char i = *text; *cursor; i = *cursor) {
        const char* escaped = cursor;
        unsigned long long escapedLength = 1;
        switch (i) {
        case 9:
            escaped = "\\t";
            escapedLength = 2;
            break;
        case 0xA:
            escaped = "\\n";
            escapedLength = 2;
            break;
        case 0xD:
            escaped = "\\r";
            escapedLength = 2;
            break;
        case 0x22:
            escaped = DAT_1419b6788;
            escapedLength = 2;
            break;
        case 0x2F:
            escaped = "\\/";
            escapedLength = 2;
            break;
        case 0x5C:
            escaped = "\\\\";
            escapedLength = 2;
            break;
        default:
            break;
        }
        FixedString_Append_00a70(&f, escaped, escapedLength);
        ++cursor;
    }
    unsigned long long n1 = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_008e0(object, str_DoubleQuote, n1);
    const char* buffer = f.buf;
    if (f.c != f.a)
        buffer = f.a;
    FixedString_Append_008e0(object, buffer, f.d);
    unsigned long long n2 = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_008e0(object, str_DoubleQuote, n2);
    if (f.a && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(f.a);
    return (unsigned long long)object;
}
