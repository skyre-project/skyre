// name: hkTraceStream::printf  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared void hkTraceStream::printf(char const *,char const *,...))
// Formats a numbered log line from a 0x20-byte record table and forwards it to the stream at a1+0x10.
#include "types/hkTraceStream.h"

namespace {
// Struct_140c28050_titles_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c28050_titles_data_el {
    unsigned char unk00[0x20];  // 00
};
}
extern "C" int hkString_strCmp(char* p, void* q);  // 140aa58f0
extern "C" int hkString_vsnprintf(char* buf, int n, const char* fmt, char* ap);  // 140aa5810
extern "C" void hkOstream_write_af340(char* a);  // 140aaf340
extern "C" int hkString_sprintf_a5880(char* buf, const char* fmt, ...);  // 140aa5880
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90

typedef int (*Fn3)(char*, char*, int);

struct Opaque_140c28050_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c28050(hkTraceStream* traceStream /* src: GUESS (medium) */, Opaque_140c28050_a2* title /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...) {
    char Buffer[0x420];
    char* ap = (char*)&fmt + 8;
    int titleIdx = 0;
    int result;
    if (traceStream->titles.size > 0) {
        while (1) {
            result = hkString_strCmp((char*)&((Struct_140c28050_titles_data_el*)traceStream->titles.data)[(long long)titleIdx], title);
            if (!result)
                return result;
            if (++titleIdx >= traceStream->titles.size)
                break;
        }
    }
    unsigned seqNo = ++*(unsigned int*)&traceStream->counter;
    unsigned e = (seqNo == 0x803) ? 0x803u : seqNo;
    traceStream->counter = e;
    if (traceStream->stream != nullptr) {
        if (*fmt == '#') {
            hkString_sprintf_a5880(Buffer, "%4i\t\t", seqNo);
            int n0 = hkString_strLen(Buffer);
            ((Fn3)hkOstream_write_af340)((char*)traceStream->stream, Buffer, n0);
        }
        int n1 = hkString_vsnprintf(Buffer, 0x400, fmt + 1, ap);
        (void)n1;
        int n = hkString_strLen(Buffer);
        return ((Fn3)hkOstream_write_af340)((char*)traceStream->stream, Buffer, n);
    }
    return e;
}
