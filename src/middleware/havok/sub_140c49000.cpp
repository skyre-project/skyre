// name: hkxSparselyAnimatedString::~hkxSparselyAnimatedString  // src: EXE (RTTI: slot 0 of hkxSparselyAnimatedString's vtable, the deleting destructor)
// Destroys the sparsely animated string and, if the flags say so, frees its memory.
#include "types/hkxSparselyAnimatedString.h"
#include "havok_object.h"

extern "C" void hkxSparselyAnimatedString_dtor_48180(hkxSparselyAnimatedString* self);  // 140c48180: the destructor proper

extern "C" hkxSparselyAnimatedString* sub_140c49000(hkxSparselyAnimatedString* self, unsigned flags) throw(...) {
    hkxSparselyAnimatedString_dtor_48180(self);
    return havok::FreeDestroyed(self, flags);
}
