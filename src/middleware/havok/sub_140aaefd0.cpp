// name: hkOstream::operator<<(char)  // src: GUESS (confidence: high) (writes one byte through the stream writer)
// sub_140aaefd0: store byte arg, call vfunc+0x20 of a1->obj(+0x10) with (&arg, 1), return a1
#include "types/Struct_140aaf000.h"
extern "C" Struct_140aaf000* sub_140aaefd0(Struct_140aaf000* self /* src: GUESS (medium) */, char ch /* src: GUESS (medium) */) {
    char* obj = (char*)self->stream;
    (*(void (**)(void*, char*, int))(*(char**)obj + 0x20))(obj, &ch, 1);
    return self;
}
