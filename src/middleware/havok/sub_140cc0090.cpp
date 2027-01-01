// name: hkPackfileData::~hkPackfileData  // src: EXE (RTTI: slot 0 of hkPackfileData's vtable, the deleting destructor)
// Destroys the packfile data and, if the flags say so, frees its memory.
#include "types/hkPackfileData.h"
#include "havok_object.h"

extern "C" void hkPackfileData_dtor_bf630(hkPackfileData* self);  // 140cbf630: hkPackfileData::~hkPackfileData

extern "C" hkPackfileData* sub_140cc0090(hkPackfileData* self, unsigned flags) throw(...) {
    hkPackfileData_dtor_bf630(self);
    return havok::FreeDestroyed<0x98>(self, flags);
}
