// name: hkStringBuf::hkStringBuf  // src: HAVOK_SDK (declared in hkStringBuf.h (from a C string); 0x80 inline characters, grows when needed)
// sub_140aad370 -- BSString-style ctor from C string: buf ptr -> inline storage (+0x10), len 0, cap word 0x80000080 (inline flag);
// if src: n = strlen (sub_140aa5a90), grow if cap < n+1 (sub_140aa36f0(&alloc_desc, this, max(n+1, 2*cap), 1)),
// len = n+1, NUL-terminate, copy (sub_140aa5f70(buf, src, n)); else len = 1 and empty string.
#include "mem_tag_field_vcall.h"

namespace {
// Struct_140aad370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkStringBuf at the same offsets
struct Struct_140aad370_self {
    void* string;                        // 00
    unsigned int need;                 // 08  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    char inlineStorage;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140aad370_self) == 0x18, "Struct_140aad370_self layout");
}
extern "C" int hkString_strLen(const char*);  // 140aa5a90
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" void hkString_memCpy(void*, const char*, int);  // 140aa5f70
extern "C" char desc_1420bce00[];
extern "C" void* sub_140aad370(Struct_140aad370_self* self, const char* src) {
    self->need = 0;
    self->string = &self->inlineStorage;
    self->capacityAndFlags = 0x80000080;
    if (src != 0) {
        int n = hkString_strLen(src);
        unsigned cap = self->capacityAndFlags & 0x3fffffff;
        int need = n + 1;
        if ((int)cap < need) {
            int dbl = cap * 2;
            int nc = need;
            if (need < dbl) nc = dbl;
            hkArrayUtil_reserve(desc_1420bce00, self, nc, 1);
        }
        self->need = need;
        F_(char, F_(char*, self, 0), (long long)n) = 0;
        hkString_memCpy(self->string, src, n);
        return self;
    }
    self->need = 1;
    self->inlineStorage = 0;
    return self;
}
