// name: hkStringBuf::operator=  // src: HAVOK_SDK (declared in hkStringBuf.h (from a C string); null empties the buffer)
// sub_140aad6c0: string-buffer assign (grow to 2x cap if needed, copy p2 of length strlen, NUL terminate); p2==0 => reset to empty.
#include "types/hkStringBuf.h"
#include "global_names.h"  // global names
extern "C" void hkArrayUtil_reserve(char* table, char* self, unsigned int cap, int flag);  // 140aa36f0
extern "C" int hkString_strLen(const char*);  // 140aa5a90
extern "C" void hkString_memCpy(char*, const char*, int);  // 140aa5f70
extern "C" char DAT_1420bce00[];
extern "C" hkStringBuf* sub_140aad6c0(hkStringBuf* self, const char* s /* name src: FO4_PDB */) {
    if (s == 0) {
        unsigned int cnt = self->string.capacityAndFlags & 0x3fffffff;
        if ((int)cnt < 1) hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, (char*)self, 1, 1);
        self->string.size = 1;
        *(char*)self->string.data = 0;
        return self;
    }
    int len = hkString_strLen(s);
    unsigned int cnt = self->string.capacityAndFlags & 0x3fffffff;
    int need = len + 1;
    if ((int)cnt < need) {
        int dbl = cnt * 2;
        int cap = need;
        if (need < dbl) cap = dbl;
        hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, (char*)self, cap, 1);
    }
    self->string.size = need;
    (((char*)self->string.data))[len] = 0;
    hkString_memCpy((char*)self->string.data, s, len);
    return self;
}
