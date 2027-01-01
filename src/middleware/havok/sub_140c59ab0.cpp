// name: hkPackfileWriter::~hkPackfileWriter  // src: EXE (RTTI: slot 0 of hkPackfileWriter's vtable, the deleting destructor)
// Destroys the packfile writer and, if the flags say so, frees its memory.
#include "types/hkPackfileWriter.h"
#include "havok_object.h"

extern "C" void hkPackfileWriter_dtor_58cf0(hkPackfileWriter* self);  // 140c58cf0: hkPackfileWriter::~hkPackfileWriter

extern "C" hkPackfileWriter* sub_140c59ab0(hkPackfileWriter* self, unsigned flags) throw(...) {
    hkPackfileWriter_dtor_58cf0(self);
    return havok::FreeDestroyed(self, flags);
}
