// name: GZLibFile::BytesAvailable_Or_Length  // src: GUESS (confidence: low) (asks slot of the wrapped stream, 0 when there is none)
// sub_141195d90 -- virtual slot forwarding to the wrapped stream at +0x10: 0 when there is none, else a tail call
// of virtual slot 1 of the object that stream holds first.
// Not in the Ghidra function list (reached only through a vtable); reconstructed from the retail bytes.
#include "types/Struct_141195ad0.h"
#include "types/GZLibFile.h"
extern "C" void* sub_141195d90(GZLibFile* self) {
    Struct_141195ad0* s = (Struct_141195ad0*)self->pImpl;
    if (!s) return nullptr;
    void* o = s->sourceFile;
    return (*(void* (**)(void*))(*(char**)o + 8))(o);
}
