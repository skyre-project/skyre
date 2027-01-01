// BSFindFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFindFile.h
#include "types/BSFindFile.h"
#include <windows.h>
// sub_140ec0b30 -- thin EH-framed forwarder to sub_140ec0e20 (its result is passed through).
namespace {
}
extern "C" void BSFindFile_Close(void*) throw(...);

// sub_140ec0b30  name: BSFindFile::~BSFindFile  // src: GUESS (confidence: high) (calls BSFindFile::Close)
// sub_140ec0b30 -- thin EH-framed forwarder to sub_140ec0e20 (its result is passed through).
void BSFindFile::Destruct_140ec0b30() noexcept {
    SKD_FN(140ec0b30);
    BSFindFile* self = this;
    BSFindFile_Close(self);
}

// sub_140ec0e20  name: BSFindFile::Close  // src: GUESS (confidence: medium) (calls FindClose on the handle unless INVALID_HANDLE_VALUE, then returns the status stored at +0x24c)
// sub_140ec0e20 -- close a directory-find state: FindClose(self->handle) unless it is INVALID_HANDLE_VALUE (-1);
// returns the stored result code at self+0x24c.
unsigned BSFindFile::Close() {
    SKD_FN(140ec0e20);
    HANDLE h = (HANDLE)this->handle;  // src: GUESS (high) (the find handle stored at offset 0)
    if (h != INVALID_HANDLE_VALUE) FindClose(h);
    return this->result;
}
