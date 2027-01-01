// name: hkpPoweredChainData::~hkpPoweredChainData  // src: EXE (RTTI: slot 0 of hkpPoweredChainData's vtable, the deleting destructor)
// Destroys the powered chain data and, if the flags say so, frees its memory.
#include "types/hkpPoweredChainData.h"
#include "havok_object.h"

extern "C" void hkpPoweredChainData_dtor_35610(hkpPoweredChainData* self);  // 140c35610: hkpPoweredChainData::~hkpPoweredChainData

extern "C" hkpPoweredChainData* sub_140c36320(hkpPoweredChainData* self, unsigned flags) throw(...) {
    hkpPoweredChainData_dtor_35610(self);
    return havok::FreeDestroyed(self, flags);
}
