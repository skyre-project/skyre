// name: hkaQuantizedAnimation::~hkaQuantizedAnimation  // src: EXE (RTTI: slot 0 of hkaQuantizedAnimation's vtable, the deleting destructor)
// Destroys the quantized animation and, if the flags say so, frees its memory.
#include "types/hkaQuantizedAnimation.h"
#include "havok_object.h"

extern "C" void hkaQuantizedAnimation_dtor_fec00(hkaQuantizedAnimation* self);  // 140bfec00: the destructor proper

extern "C" hkaQuantizedAnimation* sub_140bfb970(hkaQuantizedAnimation* self, unsigned flags) throw(...) {
    hkaQuantizedAnimation_dtor_fec00(self);
    return havok::FreeDestroyed(self, flags);
}
