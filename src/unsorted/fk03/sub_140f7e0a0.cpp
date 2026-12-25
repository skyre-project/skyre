// name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >::hash_function  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,NiPointer<NiSequence> >; the name our header has for it from CommonLib; LE: KeyToHashIndex)
// sub_140f7e0a0: computes string hash (factor 33) modulo bucket count at +0x8
#include "types/NiTStringTemplateMap.h"
extern "C" unsigned int sub_140f7e0a0(const NiTStringTemplateMap* tStringTemplateMap, const char* a2) {
    unsigned int hash = 0;
    for (char c = *a2; *a2; c = *a2) {
        ++a2;
        hash = 33 * hash + c;
    }
    return hash % (const unsigned int)tStringTemplateMap->hashSize;
}
