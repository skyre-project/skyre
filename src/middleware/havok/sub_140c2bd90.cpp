// name: hkXmlTagfileWriter::~hkXmlTagfileWriter  // src: EXE (RTTI: slot 0 of hkXmlTagfileWriter's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkXmlTagfileWriter.h"
#include "havok_b_delete.h"

extern "C" hkXmlTagfileWriter* sub_140c2bd90(hkXmlTagfileWriter* self, unsigned flags) throw(...) {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
