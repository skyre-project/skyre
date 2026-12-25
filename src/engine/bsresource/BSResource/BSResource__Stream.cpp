// BSResource__Stream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__Stream.h
#include "types/BSResource__Stream.h"
extern "C" char vtbl_141a43b90[];
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
// ~BSFixedString
namespace {
struct FixedStr {
    unsigned long long p;
    ~FixedStr() { BSFixedString_Release(this); }
};
}

// sub_140eca830  name: BSResource::Stream::`scalar deleting destructor'  // src: FO4_PDB (BSResource::Stream::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140eca830 -- BSResource::StreamBase scalar deleting destructor (0x18-byte object):
// resets the vtable to StreamBase's, then frees the block when bit 0 of `flags` is set. Returns this.
BSResource__Stream* BSResource__Stream::Destruct_140eca830(char flags /* src: GUESS (medium) */) {
    SKD_FN(140eca830);
    *((void**)this) = vtbl_141a43b90;
    if (flags & 1) operator_delete_sized(this, 0x18);
    return this;
}

// sub_140ecb9a0  name: BSResource::Stream::DoGetName  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSResource::Stream; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140ecb9a0 -- BSResource stream base "get name" virtual: builds an empty BSFixedString
// temporary (null source), assigns it to the caller's out string, destroys the temporary and
// returns false (the base class has no name).
char BSResource__Stream::GetName(void* outName /* src: GUESS (high) */) {
    SKD_FN(140ecb9a0);
    FixedStr tmp;  // src: GUESS (medium)
    unsigned long long* emptyStr = (unsigned long long*)BSFixedString_ctor_b0f90(&tmp, nullptr);  // src: GUESS (medium)
    BSFixedString_MoveAssign(outName, emptyStr);
    return 0;
}
