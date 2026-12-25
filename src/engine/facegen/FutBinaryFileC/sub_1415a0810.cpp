// name: FutBinaryFileC::writeHeader  // src: LE_MAP (?writeHeader@FutBinaryFileC@@UAE_NPBXII@Z, matched by vtable slot 0x5 of FutBinaryFileC +1 more)
// Writes data to the open file handle at self->unk48 and closes on error.
#include <stdint.h>
#include <stddef.h>
#include "types/FutBinaryFileC.h"
// Opaque_14159f770_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA4;
// Opaque_14159f770_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA3;

// Opaque_1415a0810_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a0810_buffer;

typedef uint64_t u64;

extern "C" __declspec(dllimport) size_t fwrite(const void* buffer, size_t size, size_t count, void* stream);

extern "C" unsigned long long* std_string_ctor_0cbc0(void* self, void* other);  // 14010cbc0
extern "C" void futSetLastError(int code, void* s, void* a3, void* a4);

extern "C" bool sub_1415a0810(FutBinaryFileC* self, const Opaque_1415a0810_buffer* buffer /* src: GUESS (high) */, unsigned int size /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    void* stream = self->fptr;  // src: GUESS (medium) (file handle to write to)
    if (!stream) {
        return false;
    }
    if (fwrite(buffer, size, count, stream) != count) {
        u64 tmp[4];  // src: GUESS (medium) (scratch buffer for error string)
        u64* s = std_string_ctor_0cbc0(tmp, &self->fileName);  // src: GUESS (low) (error message handle)
        futSetLastError(6, s, nullptr, nullptr);
        ((void (*)(FutBinaryFileC*))(*(const FutBinaryFileC_vtbl**)(self))->close)(self);  // close on error
        return false;
    }
    return true;
}
