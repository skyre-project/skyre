// name: BSSystemFile::SetTime  // src: FO4_PDB (order: between 140ec0280 and 140ec0590; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 148, here 153)
// sub_140ec0370: opens a file-time scope via sub_140ebfd70, calls SetFileTime, maps a failure through GetLastError/sub_140ec4de0, and returns the masked status.
#include <windows.h>
#include "types/BSSystemFile.h"
struct Opaque_140ec0370_owner;

extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6) throw(...);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" unsigned int BSTranslateFileError(int code) throw(...);  // 140ec4de0

namespace {
struct Scope {
    unsigned flags;  // src: GUESS (low)
    HANDLE hFile;  // src: GUESS (medium)
    __forceinline Scope(void* owner /* src: GUESS (low) */) { BSSystemFile_ctor_bfd70(&flags, owner, (void*)1, nullptr, false, nullptr); }
    __forceinline ~Scope() { BSSystemFile_dtor(this); }
};
}

extern "C" unsigned int sub_140ec0370(Opaque_140ec0370_owner* owner /* src: GUESS (low) */, const FILETIME* creationTime /* src: GUESS (medium) */, const FILETIME* lastAccessTime /* src: GUESS (medium) */, const FILETIME* lastWriteTime /* src: GUESS (medium) */) throw(...) {
    Scope scope(owner);  // src: GUESS (medium)
    unsigned status = scope.flags & 0x5FFFFFFFu;  // src: GUESS (medium)
    // A failed SetFileTime is translated into a status code via the error table.
    if (status == 0 && !SetFileTime(scope.hFile, creationTime, lastAccessTime, lastWriteTime)) {
        status = BSTranslateFileError(GetLastError());  // src: GUESS (low)
    }
    return status;  // src: GUESS (low)
}
