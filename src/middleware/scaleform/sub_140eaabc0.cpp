// name: GFILEFile::Tell  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.895; declared int GFILEFile::Tell(void))
// The place in the file. If it cannot be told, the reason is kept as an error code.
#include <errno.h>
#include <stdio.h>
#include "types/GFILEFile.h"

extern "C" long ftell_a9a32(FILE* file);  // 1415a9a32: ftell
extern "C" int* crt_errno();  // 1415a986a: _errno

namespace {
enum FileError {  // src: SCALEFORM_SDK (GFileConstants)
    kFileNotFound = 0x1001,
    kAccessError = 0x1002,
    kIoError = 0x1003,
    kDiskFull = 0x1004,
};
}  // namespace

static __forceinline int FileErrorOfErrno() {
    if (*crt_errno() == ENOENT)
        return kFileNotFound;
    if (*crt_errno() == EACCES || *crt_errno() == EPERM)
        return kAccessError;
    if (*crt_errno() == ENOSPC)
        return kDiskFull;
    return kIoError;
}

extern "C" int sub_140eaabc0(GFILEFile* self) {
    const int position = (int)ftell_a9a32((FILE*)self->fileHandle);
    if (position < 0)
        self->errorCode = FileErrorOfErrno();
    return position;
}
