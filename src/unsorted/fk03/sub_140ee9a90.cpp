// name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,unsigned short>,unsigned short>::hash_function  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,unsigned short>; the name our header has for it from CommonLib; LE: KeyToHashIndex)
// Computes a * 33 + c string hash modulo the bucket count at this + 8.
#include <stdint.h>

extern "C" uint32_t sub_140ee9a90(const void* self, const char* str) {
    uint32_t hash = 0;
    for (char c = *str; c != 0; c = *str) {
        ++str;
        hash = hash * 33 + static_cast<int32_t>(c);
    }
    return hash % *reinterpret_cast<const uint32_t*>(static_cast<const char*>(self) + 8);
}
