// name: GZLibFile::Read  // src: GUESS (confidence: medium) (reads from the wrapped inflate stream, -1 when there is none)
// sub_141196080 -- virtual Read: -1 without a wrapped stream at +0x10, else a tail call of the stream read
// sub_141195e10(stream, out, len).
// Not in the Ghidra function list (reached only through a vtable); reconstructed from the retail bytes.
#include "types/GZLibFile.h"
namespace {
struct Strm;
}
extern "C" int InflateStream_Read(Strm* s, char* out, int len);  // 141195e10

extern "C" int sub_141196080(GZLibFile* self, char* out, int len) {
    Strm* s = (Strm*)self->pImpl;
    if (!s) return -1;
    return InflateStream_Read(s, out, len);
}
