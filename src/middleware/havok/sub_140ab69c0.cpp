// name: hkMemoryTrackStreamReader::~hkMemoryTrackStreamReader  // src: EXE (RTTI: slot 0 of hkMemoryTrackStreamReader's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkMemoryTrackStreamReader.h"
#include "havok_b_delete.h"

extern "C" void hkArrayStreamWriter_dtor_b65b0(hkMemoryTrackStreamReader* self);  // 140ab65b0

extern "C" hkMemoryTrackStreamReader* sub_140ab69c0(hkMemoryTrackStreamReader* self, unsigned flags) throw(...) {
    hkArrayStreamWriter_dtor_b65b0(self);  // ~hkArrayStreamWriter
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
