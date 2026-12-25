// name: BSSystemFile::DoWrite  // src: FO4_PDB (BSSystemFile::DoWrite, Diaphora partial match (Local affinity, ratio 0.847), agrees with candidate rank 1)
// sub_140ec0600 -- WriteFile wrapper: *written = 0; if handle-obj state < 0 -> 7; else WriteFile(h=*(obj+8), buf, n, &w);
// on failure return sub_140ec4de0(GetLastError()), else *written = w, return 0.
#include "types/Struct_140ec0600.h"
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140ec0600_handleObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec0600_handleObj {
    unsigned char _pad_0[0x8];
    void* fileHandle;  // 08  // src: FO4_PDB (confidence: medium) (BSSystemFile::hFile)
};
static_assert(sizeof(Struct_140ec0600_handleObj) == 0x10, "Struct_140ec0600_handleObj layout");
}

extern "C" __declspec(dllimport) int __stdcall WriteFile(void*, const void*, unsigned long, unsigned long*, void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" long long BSTranslateFileError(int code);  // 140ec4de0
extern "C" int sub_140ec0600(int* handleObj /* src: GUESS (medium) */, const void* buffer /* src: GUESS (medium) */, unsigned long byteCount /* src: GUESS (medium) */, Struct_140ec0600* written /* src: GUESS (medium) */) {
    written->unk00 = 0;
    _ReadWriteBarrier();
    if (*handleObj < 0) return 7;
    unsigned long bytesWritten = 0;  // src: GUESS (medium)
    if (!WriteFile(((Struct_140ec0600_handleObj*)handleObj)->fileHandle, buffer, byteCount, &bytesWritten, 0)) return BSTranslateFileError(GetLastError());
    written->unk00 = bytesWritten;
    return 0;
}
