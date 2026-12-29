// name: hkIArchive::hkIArchive_140cc0470  // src: EXE (constructor, RTTI: sets the vtable of hkIArchive and the reference count)
// hkIArchive-style ctor: sets vptr, +8 dword 0x1ffff, +0x10 ptr, +0x18 byte; calls sub_140aa26b0(a2); returns this
#include "types/hkIArchive.h"
#include "global_names.h"
extern "C" char DAT_141a1ba48[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" hkIArchive* sub_140cc0470(hkIArchive* self, char* object /* src: GUESS (low) */, char byteswap) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkIArchive_vftable;
    *(char**)&self->streamReader = object;
    *(char*)&self->byteSwap = byteswap;
    hkReferencedObject_AddReference(object);
    return self;
}
