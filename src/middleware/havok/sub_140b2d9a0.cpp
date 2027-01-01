// name: hkbSymbolIdMap::~hkbSymbolIdMap  // src: EXE (RTTI: slot 0 of hkbSymbolIdMap's vtable, the deleting destructor)
// Destroys the symbol id map and, if the flags say so, frees its memory.
#include "types/hkbSymbolIdMap.h"
#include "havok_object.h"

extern "C" void hkbSymbolIdMap_dtor_2d920(hkbSymbolIdMap* self);  // 140b2d920: the destructor proper

extern "C" hkbSymbolIdMap* sub_140b2d9a0(hkbSymbolIdMap* self, unsigned flags) throw(...) {
    hkbSymbolIdMap_dtor_2d920(self);
    return havok::FreeDestroyed<0x30>(self, flags);
}
