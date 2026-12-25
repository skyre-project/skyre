// name: hkStringBuf::printf  // src: LE_MAP (?printf@hkStringBuf@@QAAXPBDZZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_140aadd40 -- BSString::VPrintf-style append: format `fmt` into the growable buffer (ptr@0, len@8, cap|flags@0xc) with
// sub_140aa5810(buf, cap, fmt, va); on truncation (n < 0) grow to max(2*cap, 0xff)+1 and retry; if n >= cap grow to n+1 and retry;
// otherwise finish: ensure capacity n+1, len = n+1, NUL at buf[n].
#include "types/hkStringBuf.h"
#include "mem_tag_field_vcall.h"
#include <stdarg.h>

namespace {
// Struct_Grow_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Grow_s {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_140aadd40_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aadd40_s {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140aadd40_s) == 0x10, "Struct_140aadd40_s layout");
}
extern "C" int hkString_vsnprintf(void* buf, int cap, const char* fmt, va_list ap);  // 140aa5810
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" char desc_1420bce00[];
namespace {
static __forceinline void Grow(char* s, int need) {
    int cap = (int)(*(unsigned*)&((Struct_Grow_s*)s)->unk0C & 0x3fffffff);
    if (cap < need) {
        int dbl = cap * 2;
        int nc = need;
        if (need < dbl) nc = dbl;
        hkArrayUtil_reserve(desc_1420bce00, s, nc, 1);
    }
}
}
extern "C" void sub_140aadd40(hkStringBuf* s, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    for (;;) {
        int cap = s->string.capacityAndFlags & 0x3fffffff;
        int n = hkString_vsnprintf(s->string.data, cap, fmt, ap);
        if (n < 0) {
            int m = cap * 2;
            if (m < 0xff) m = 0xff;
            int need = m + 1;
            Grow((char*)s, need);
            s->string.size = need;
            F_(char, (*(char**)&s->string.data), (long long)m) = 0;
            continue;
        }
        int need = n + 1;
        if (n < cap) {
            Grow((char*)s, need);
            s->string.size = need;
            F_(char, (*(char**)&s->string.data), (long long)n) = 0;
            return;
        }
        Grow((char*)s, need);
        s->string.size = need;
        F_(char, (*(char**)&s->string.data), (long long)n) = 0;
    }
}
