// name: hkCrcStreamWriter<unsigned int,3988292384>::`scalar deleting destructor'  // src: EXE (RTTI: slot 0 of the class's vtable)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "havok_b_delete.h"

extern "C" void* sub_140ab2470(void* self, unsigned flags) throw(...) {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
