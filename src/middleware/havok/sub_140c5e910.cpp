// name: hkDataWorldDict::~hkDataWorldDict  // src: EXE (RTTI: slot 0 of hkDataWorldDict's vtable, the deleting destructor)
// Destroys the data world dict and, if the flags say so, frees its memory.
#include "types/hkDataWorldDict.h"
#include "havok_object.h"

extern "C" void hkDataWorldDict_dtor_5b960(hkDataWorldDict* self);  // 140c5b960: hkDataWorldDict::~hkDataWorldDict

extern "C" hkDataWorldDict* sub_140c5e910(hkDataWorldDict* self, unsigned flags) throw(...) {
    hkDataWorldDict_dtor_5b960(self);
    return havok::FreeDestroyed(self, flags);
}
