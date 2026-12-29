// name: hkOArchive::hkOArchive_FromFile  // src: GUESS (confidence: medium) (sets the vtable and the byte swap flag and opens the file through slot 4 of the global hkFileSystem)
// sub_140ab7770: hkOArchive-style ctor; sets vptr, +8 flags=0x1FFFF, +0x18 byte flag, +0x10 = singleton->vfn[0x20]().
#include "types/hkOArchive.h"
#include "global_names.h"
extern "C" char DAT_1419bfb90[];
extern "C" void* DAT_14325a8a0;

extern "C" hkOArchive* sub_140ab7770(hkOArchive* self, void* unusedArg /* src: GUESS (low) */, char swapBytes /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkOArchive_vftable;
    *(char*)&self->byteSwap = swapBytes;
    void* obj = hkSingleton_hkFileSystem_s_instance;
    *(void**)&self->writer = (*(void* (**)(void*))(*(char**)obj + 0x20))(obj);
    return self;
}
