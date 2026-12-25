// name: BSDismemberSkinInstance::ReadIntArray  // src: GUESS (confidence: low) (folder is BSDismemberSkinInstance; calls a stream-style vtable read of 4*count bytes; no vtable or callers nam)
// sub_140ef6c60: Reads an array of count 4-byte ints through a virtual stream call and adds the bytes-read result to the object's counter.
#include "types/BSDismemberSkinInstance.h"

// Opaque_140ef6c60_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef6c60_dest;

// sub_140ef6c60: calls obj->fn[+0x18](obj, a2, 4*n, &4, 1) and accumulates the result into obj->+8.
extern "C" int sub_140ef6c60(BSDismemberSkinInstance* self /* src: GUESS (high) */, Opaque_140ef6c60_dest* dest /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int bufSize = 4;  // in/out size argument, passed by address (src: GUESS (low))
    int result = (*(int (**)(void*, void*, unsigned int, int*, int))(&self->skinPartition))(
        self, dest, 4 * count, &bufSize, 1);  // src: GUESS (high)
    *(int*)&self->_refCount += result;  // 0x08 is _refCount; accumulated as a signed int here
    return result;
}
