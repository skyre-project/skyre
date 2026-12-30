// BSResource___A0x5f811faa__LooseFileStreamBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0x5f811faa__LooseFileStreamBase.h
#include "types/BSResource___A0x5f811faa__LooseFileStreamBase.h"
#include "types/Struct_140ec01e0.h"

namespace {
// Struct_140ed5610_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed5610_this {
    unsigned char _pad_0[0x20];
    unsigned char file[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed5610_this) == 0x28, "Struct_140ed5610_this layout");
}
extern "C" char vtbl_141a45298[];
extern "C" char* BSSystemFile_ctor_c0190(void* self);  // 140ec0190
extern "C" void* BSSystemFile_assign(void* dst, void* src);
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
namespace {
struct Tmp {
    char d[16];
    __forceinline ~Tmp() { BSSystemFile_dtor(this); }
};
}
extern "C" void operator_delete_sized(void* mem /* src: GUESS (low) */, unsigned long long bytes);  // 1415a743c

// sub_140ed5610  name: LooseFileStreamBase::~LooseFileStreamBase  // src: GUESS (confidence: medium) (restores base vtable, swaps empty handle into +0x20, releases the three interned strings)
// sub_140ed5610 -- LooseFileStreamBase destructor body: restore the base vtable, rebuild a fresh (empty)
// file-handle record and move it over the member at +0x20 (closing the old handle), then destroy the
// handle member and release the three interned strings (+0x18, +0x10, +8).
void BSResource___A0x5f811faa__LooseFileStreamBase::Destruct_140ed5610() {
    SKD_FN(140ed5610);
    *(void**)this = vtbl_141a45298;
    {
        Tmp emptyRec;  // src: GUESS (low) (temporary destroyed at scope end)
        Struct_140ec01e0* newHandle = (Struct_140ec01e0*)BSSystemFile_ctor_c0190(&emptyRec);  // src: GUESS (low) (returned record moved into +0x20)
        BSSystemFile_assign(((Struct_140ed5610_this*)this)->file, newHandle);
    }
    BSSystemFile_dtor(((Struct_140ed5610_this*)this)->file);
    BSFixedString_Release(&this->fileName);
    BSFixedString_Release(&this->pathDirectory);
    BSFixedString_Release(&this->pathPrefix);
}

// sub_140ed58c0  name: LooseFileStreamBase::~LooseFileStreamBase  // src: GUESS (confidence: high) (calls base dtor sub_140ed5610, then frees 0x30-byte object when flag bit 0 is set)
// sub_140ed58c0 -- deleting destructor of a 0x30-byte BSResource stream base (LooseFileStreamBase): runs the
// base destructor sub_140ed5610 and, if bit 0 of the flag is set, frees the 0x30-byte object. Returns this.
BSResource___A0x5f811faa__LooseFileStreamBase* BSResource___A0x5f811faa__LooseFileStreamBase::Destruct_140ed58c0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ed58c0);
    this->Destruct_140ed5610();
    if (flags & 1) operator_delete_sized(this, 0x30);
    return this;
}
