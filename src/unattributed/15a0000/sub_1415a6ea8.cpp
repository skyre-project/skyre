// name: std::_Fiopen  // src: CRT_LIB (import thunk: jumps through the import table to msvcp140 std::_Fiopen(const char*, int, int))
// sub_1415a6ea8: import thunk for std::_Fiopen(const char*, int, int) -- jmp through its IAT slot DAT_1417c8798
// (aliased to __imp_?_Fiopen@std@@YAPEAU_iobuf@@PEBDHH@Z). A re-declared std::_Fiopen returning void* mangled
// differently and never bound to msvcp140.
#include "types/Struct_140a6caa0.h"
#include "global_names.h"  // global names
extern "C" void* (*DAT_1417c8798)(const char*, int, int);

extern "C" void* sub_1415a6ea8(const Struct_140a6caa0* filename /* src: GUESS (medium) (fopen-style path argument) */,
                               int mode /* src: GUESS (low) (forwarded open-mode flags) */,
                               int prot /* src: GUESS (low) (forwarded share/protection flags) */) {
    return import_Fiopen_std_YAPEAU_iobuf_PEBDHH_Z((const char*)filename, mode, prot);
}
