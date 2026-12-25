// name: GSysFile::GetErrorCode  // src: OTHER_BUILD (FO4 hash_exact match: Scaleform::SysFile::GetErrorCode; GFx 3 class name GSysFile)
// sub_140e9c0d0: the error code of the system file: the wrapped file's error code, or "file not found" when no file
// could be opened.
// Virtual (slot 8 of GSysFile, vtable 141a40770; GFile::GetErrorCode, slot 2 is GSysFile::IsValid); reached when
// Scaleform opens movie / image files through its own file system and checks for errors (menus loading .swf files,
// unless Skyrim's file opener replaces it).
#include <stddef.h>
#include "types/GFile.h"
#include "types/GSysFile.h"

namespace {
const int kErrorFileNotFound = 0x1001;  // GFileConstants::Error_FileNotFound

typedef int (*ErrorCodeFn)(GFile* file);

// GFileSlotsToErrorCode: the vtable of GFile up to GetErrorCode (slot 8); src: SHAPE (name SCALEFORM_SDK)
struct GFileSlotsToErrorCode {
    unsigned char _pad_0[0x40];         // 00  slots 0-7
    ErrorCodeFn errorCodeOf;            // 40  slot 8
};
static_assert(offsetof(GFileSlotsToErrorCode, errorCodeOf) == 0x40, "GFileSlotsToErrorCode layout");
}  // namespace

extern "C" int sub_140e9c0d0(GSysFile* self) {
    GFile* file = self->pFile;
    if (file == nullptr)
        return kErrorFileNotFound;
    return (*reinterpret_cast<const GFileSlotsToErrorCode* const*>(file))->errorCodeOf(file);
}
