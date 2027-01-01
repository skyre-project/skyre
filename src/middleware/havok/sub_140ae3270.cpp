// name: hkbEventRangeDataArray::~hkbEventRangeDataArray  // src: EXE (RTTI: slot 0 of hkbEventRangeDataArray's vtable, the deleting destructor)
// Destroys the event range data array and, if the flags say so, frees its memory.
#include "types/hkbEventRangeDataArray.h"
#include "havok_object.h"

extern "C" void hkbEventRangeDataArray_dtor_e0b90(hkbEventRangeDataArray* self);  // 140ae0b90: the destructor proper

extern "C" hkbEventRangeDataArray* sub_140ae3270(hkbEventRangeDataArray* self, unsigned flags) throw(...) {
    hkbEventRangeDataArray_dtor_e0b90(self);
    return havok::FreeDestroyed(self, flags);
}
