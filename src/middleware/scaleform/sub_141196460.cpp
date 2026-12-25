// name: GZLibFile::Tell  // src: GUESS (confidence: medium) (the position of the wrapped inflate stream, -1 when there is none)
// sub_141196460 -- virtual slot: the dword at +0x70 of the wrapped stream at +0x10 (its position), -1 without one.
// Not in the Ghidra function list (reached only through a vtable); reconstructed from the retail bytes.
#include "types/Struct_141195ad0.h"
#include "types/GZLibFile.h"
extern "C" int sub_141196460(GZLibFile* self) {
    Struct_141195ad0* s = (Struct_141195ad0*)self->pImpl;
    if (!s) return -1;
    return s->unk70;
}
