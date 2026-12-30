// BSFindFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFindFile.h
#include "types/BSFindFile.h"
#include <windows.h>
// sub_140ec0b30 -- thin EH-framed forwarder to sub_140ec0e20 (its result is passed through).
namespace {
}
extern "C" void BSFindFile_Close(void*);
namespace {
// Struct_140ec0e20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec0e20_self {
    unsigned long long handle;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x244];
    unsigned int result;  // 24C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec0e20_self) == 0x250, "Struct_140ec0e20_self layout");
}

// sub_140ec0b30  name: BSFindFile::~BSFindFile  // src: GUESS (confidence: high) (calls BSFindFile::Close)
// sub_140ec0b30 -- thin EH-framed forwarder to sub_140ec0e20 (its result is passed through).
void BSFindFile::Destruct_140ec0b30() {
    SKD_FN(140ec0b30);
    BSFindFile* self = this;
    try {
        BSFindFile_Close(self);
    } catch (...) {
        throw;
    }
}

// sub_140ec0e20  name: BSFindFile::Close  // src: GUESS (confidence: medium) (calls FindClose on the handle unless INVALID_HANDLE_VALUE, then returns the status stored at +0x24c)
// sub_140ec0e20 -- close a directory-find state: FindClose(self->handle) unless it is INVALID_HANDLE_VALUE (-1);
// returns the stored result code at self+0x24c.
unsigned BSFindFile::Close() {
    SKD_FN(140ec0e20);
    Struct_140ec0e20_self* self = (Struct_140ec0e20_self*)this;
    HANDLE h = (HANDLE)self->handle;  // src: GUESS (high) (the find handle stored at offset 0)
    if (h != INVALID_HANDLE_VALUE) FindClose(h);
    return self->result;
}
