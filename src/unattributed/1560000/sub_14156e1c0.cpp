// name: operator+  // src: FO4_PDB (??H@YA?AVNiString@@DAEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 5.1)
// sub_14156e1c0: allocate 0x20-byte string record, init header, set *a1 to its body, record length, call sub_14156ca50.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14156e1c0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14156e1c0_record {
    unsigned char _pad_0[0x1];
    char terminator;  // 01  src: GUESS (low)
    unsigned char _pad_2[0x6];
    unsigned long long refCount;           // 08  src: GUESS (medium)
    unsigned long long length;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156e1c0_record) == 0x18, "Struct_14156e1c0_record layout");
}
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiString_Concatenate_6ca50(const char** self, const char* src);  // 14156ca50

extern "C" const char** sub_14156e1c0(const char** out /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, const char** src /* src: GUESS (medium) */) {
    Struct_14156e1c0_record* record = (Struct_14156e1c0_record*)crt_NiMalloc(0x20);  // src: GUESS (medium)
    *(unsigned long long*)record = 0x20;
    record->refCount = 1;
    record->length = 0;
    ++record;  // skip 0x18-byte header; body starts here
    *out = (const char*)record;
    *(char*)record = flag;
    record->terminator = 0;
    const char* str = *out;  // src: GUESS (medium)
    if (str) {
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
        do {
            ++len;
        } while (str[len]);
        ((unsigned long long*)str)[-1] = len;  // store length in header
    }
    NiString_Concatenate_6ca50(out, *src);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}
