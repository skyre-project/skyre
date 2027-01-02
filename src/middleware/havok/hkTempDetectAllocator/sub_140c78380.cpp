// name: hkMapBase<void *, int, hkMapOperations<void *> >::hasKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.967; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkMapBase<void *,int,hkMapOperations<void *> >::hasKey(void *)const)
#include "types/_hk.h"

#pragma comment(linker, "/alternatename:sub_140c77fa0=sub_140c77fa0")
extern "C" int hkMapBase_findKey_77fa0(void* self, unsigned long long key);  // 140c77fa0

extern "C" bool* sub_140c78380(clib::hkMapOf* self, bool* out, unsigned long long key /* src: GUESS (medium) */) {
    *out = (int)hkMapBase_findKey_77fa0(self, key) <= self->hashMod;
    return out;
}

#pragma comment(linker, "/include:sub_140c77fa0")
