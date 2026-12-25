// name: NiTStringTemplateMap<NiTMap<char const *,Setting *>,Setting *>::SetValue  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the LE vtables of the classes with this slot have it there)
// Fills a map item: the key is copied if the map owns its keys, otherwise the caller's text is used.
#include <string.h>
#include "types/NiTStringTemplateMap.h"

extern "C" void* crt_NiMalloc(size_t bytes);  // 140eac790: NiAlloc

namespace {
struct MapItem {
    MapItem* next;     // 00
    const char* key;   // 08
    uint64_t value;    // 10
};
}

extern "C" void sub_140147ac0(NiTStringTemplateMap* self, MapItem* item, const char* key, uint64_t value) {
    if (!self->_copy) {
        item->value = value;
        item->key = key;
        return;
    }
    size_t sizeWithEnd = strlen(key) + 1;
    char* ownKey = (char*)crt_NiMalloc(sizeWithEnd);
    item->key = ownKey;
    strcpy_s(ownKey, sizeWithEnd, key);
    item->value = value;
}
