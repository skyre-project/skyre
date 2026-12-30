// name: GFILEFile::Write  // src: SCALEFORM_SDK (slot 9 of GFILEFile's vtable)
// Writes to the file. Returns the number of bytes written; if they are fewer than asked for, the error code tells why.
#include <stdio.h>
#include "types/GFILEFile.h"

namespace {
enum LastOperation { kOpNone = 0,
                     kOpWrite = 2 };  // src: GUESS (confidence: high) (after another operation the stream has to be flushed first)

enum FileError {  // src: SCALEFORM_SDK (GFileConstants)
    kErrorFileNotFound = 0x1001,
    kErrorAccess = 0x1002,
    kErrorIO = 0x1003,
    kErrorDiskFull = 0x1004,
};
enum CrtError { kENOENT = 2,
                kEACCES = 13,
                kEPERM = 1,
                kENOSPC = 28 };
}  // namespace

extern "C" int* crt_errno();  // 1415a986a: _errno
extern "C" size_t fwrite_a99d8(const void* data, size_t size, size_t count, void* stream);  // 1415a99d8: fwrite
extern "C" int fflush_a99a8(void* stream);  // 1415a99a8: fflush

static __forceinline int LastFileError() {
    if (*crt_errno() == kENOENT)
        return kErrorFileNotFound;
    if (*crt_errno() == kEACCES || *crt_errno() == kEPERM)
        return kErrorAccess;
    return *crt_errno() == kENOSPC ? kErrorDiskFull : kErrorIO;
}

extern "C" int sub_140eaac50(GFILEFile* self, const void* data, int byteCount) {
    const int lastOperation = (int)self->lastOperation;
    if (lastOperation != kOpNone && lastOperation != kOpWrite)
        fflush_a99a8(self->fileHandle);
    self->lastOperation = kOpWrite;
    const int bytesWritten = (int)fwrite_a99d8(data, 1, byteCount, self->fileHandle);
    if (bytesWritten < byteCount)
        self->errorCode = LastFileError();
    return bytesWritten;
}
