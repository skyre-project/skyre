// name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>,NiObject * __ptr64 (__cdecl*)(void)>::hash_function  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,NiObject * (__cdecl*)(void)>; the name our header has for it from CommonLib; LE: KeyToHashIndex)
// sub_140ee9ac0 -- NiTStringPointerMap<createFn>::KeyToHashIndex (vtable slot 1): h = h*33 + (signed char), modulo bucket count at +8.
#include "types/NiTStringTemplateMap.h"
extern "C" unsigned sub_140ee9ac0(NiTStringTemplateMap* self, const char* key /* src: GUESS (high) */) {
    unsigned hash = 0;  // src: GUESS (high)
    char ch = *key;  // src: GUESS (medium)
    while (*key) {
        ++key;
        // 33 * hash + c (djb2-style); ch is signed, so it sign-extends
        hash = (unsigned)(int)ch + 33 * hash;
        ch = *key;
    }
    return hash % self->hashSize;
}
