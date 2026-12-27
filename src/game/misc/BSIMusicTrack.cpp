// BSIMusicTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIMusicTrack.h
#include "types/BSIMusicTrack.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141833cc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140326f10  name: BSIMusicTrack::~BSIMusicTrack  // src: COMMONLIB (vtable slot 0x0: virtual ~BSIMusicTrack())
// sub_140326f10: BSIMusicTrack scalar deleting dtor (set vtable; if (flags & 1) delete this, size 0x10)
BSIMusicTrack* BSIMusicTrack::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140326f10);
    // Reset vtable pointer to BSIMusicTrack's vtable before any freeing.
    *((void**)this) = BSIMusicTrack_vftable;
    // Bit 0 set: scalar deleting destructor frees the 0x10-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140325560  name: BSIMusicTrack::GetMusicStatus  // src: COMMONLIB (vtable slot 0x8)
unsigned int BSIMusicTrack::GetMusicStatus_140325560() {
    SKD_FN(140325560);
    return this->trackStatus;
}
