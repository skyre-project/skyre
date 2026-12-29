// name: GFILEFile::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the class's vtable)
// Closes the file if it is open, drops the file name and, if the flags ask for it, frees the object's memory.
#include <errno.h>
#include "gfx_object.h"
#include "global_names.h"

namespace {
enum FileError {  // GFileConstants
    kFileNotFound = 0x1001,
    kAccessDenied = 0x1002,
    kIOError = 0x1003,
    kDiskFull = 0x1004,
};

struct StdioFile {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    gfx::String fileName;               // 10
    bool isOpen;                        // 18
    void* file;                         // 20  FILE*
    int openFlags;                      // 28
    int errorCode;                      // 2C
    int lastOperation;                  // 30
};
static_assert(offsetof(StdioFile, isOpen) == 0x18 && offsetof(StdioFile, errorCode) == 0x2C, "GFILEFile layout");
static_assert(sizeof(StdioFile) == 0x38, "GFILEFile layout");
}  // namespace

extern "C" char DAT_141a41320[];
extern "C" int fclose_a98b2(void* file);  // 1415a98b2: fclose
extern "C" int* crt_errno();  // 1415a986a: _errno

static __forceinline int LastFileError() {
    if (*crt_errno() == ENOENT)
        return kFileNotFound;
    if (*crt_errno() == EACCES || *crt_errno() == EPERM)
        return kAccessDenied;
    return *crt_errno() == ENOSPC ? kDiskFull : kIOError;
}

extern "C" StdioFile* sub_140eaa3f0(StdioFile* self, unsigned flags) {
    const bool isOpen = self->isOpen;
    self->vtbl = GFILEFile_vftable;
    if (isOpen) {
        if (fclose_a98b2(self->file) == 0) {
            self->isOpen = false;
            self->file = nullptr;
            self->errorCode = 0;
        } else {
            self->errorCode = LastFileError();
        }
    }
    self->fileName.Release();
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(StdioFile));
    return self;
}
