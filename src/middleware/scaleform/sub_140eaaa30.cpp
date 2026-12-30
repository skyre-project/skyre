// name: Scaleform::FILEFile::Read  // src: FO4_PDB (Scaleform::FILEFile::Read, obj order: same position between paired neighbours, sim 0.96)
// locals: src: GUESS (confidence: medium) (named from their use)
// fread wrapper: flush if write-pending, fread, on short read set error code at +0x2C from errno
#include "skd_ints.h"
#include "types/GFILEFile.h"
// Opaque_140eaaa30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eaaa30_a2;
// Opaque_140eaaa30_f: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eaaa30_f;
extern "C" int* crt_errno(void);  // 1415a986a
extern "C" int fflush_a99a8(void* f);  // 1415a99a8
extern "C" size_t fread_a99c6(void* buf, size_t size, size_t count, void* f);  // 1415a99c6

extern "C" unsigned int sub_140eaaa30(GFILEFile* self /* src: GUESS (medium) */, Opaque_140eaaa30_a2* readBuf /* src: GUESS (medium) */, int numBytes /* src: GUESS (medium) */) {
    s64 n = numBytes;
    if (self->lastOperation > 1)
        fflush_a99a8(self->fileHandle);
    Opaque_140eaaa30_f* f = (Opaque_140eaaa30_f*)(self->fileHandle);
    self->lastOperation = 1;
    size_t r = fread_a99c6(readBuf, 1, n, f);
    unsigned int result = r;
    if ((int)r < (int)n) {
        int unk2C;
        if (*crt_errno() == 2) {
            unk2C = 0x1001;
        } else if (*crt_errno() == 0xD || *crt_errno() == 1) {
            unk2C = 0x1002;
        } else {
            unk2C = (*crt_errno() == 0x1C) + 0x1003;
        }
        self->errorCode = unk2C;
    }
    return result;
}
