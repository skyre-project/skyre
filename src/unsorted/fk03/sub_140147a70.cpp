// name: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::hash_function  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the name our header has for it from CommonLib; LE: KeyToHashIndex)
// Computes a base-33 string hash modulo the table bucket count at +0x8.
#include "types/NiTStringTemplateMap.h"
#include <stdint.h>

extern "C" unsigned int sub_140147a70(const NiTStringTemplateMap* table, const char* str) {
    unsigned int hash = 0;
    for (char c = *str; *str; c = *str) {
        ++str;
        hash = 33 * hash + c;
    }
    return hash % (const unsigned int)table->hashSize;
}
