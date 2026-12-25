// name: hkBufferedStreamWriter::hkBufferedStreamWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.800; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBufferedStreamWriter::hkBufferedStreamWriter(void *,int,hkBool))
// sub_140aac940 -- hkBufferedStreamWriter ctor: vtable, state words, wrapped stream, optional initial rewind.
#include "types/hkBufferedStreamWriter.h"

extern "C" char vtbl_1419beef0[];
extern "C" void hkString_memSet(void*, int, int);  // 140aa5f90
extern "C" void* sub_140aac940(hkBufferedStreamWriter* self, void* stream, int cap, char flag) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = vtbl_1419beef0;
    ((void**)self)[3] = stream;
    ((void**)self)[2] = 0;
    self->bufSize = 0;
    int v;
    if (flag != 0)
        v = cap - 1;
    else
        v = cap;
    self->bufCapacity = v;
    self->ownBuffer = 0;
    if (flag != 0) hkString_memSet(stream, 0, cap);
    return self;
}
