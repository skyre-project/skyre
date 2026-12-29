// name: hkIArchive::hkIArchive_140cc04b0  // src: EXE (constructor, RTTI: sets the vtable of hkIArchive and the reference count)
#include "types/hkIArchive.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a1ba48[];
extern "C" void* DAT_14325a8a0;

extern "C" void* sub_140cc04b0(hkIArchive* self, void* a2, bool flag) {
    hkIArchive* p = self;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    *(void**)p = hkIArchive_vftable;
    p->byteSwap = flag;
    void* g = hkSingleton_hkFileSystem_s_instance;
    *(void**)&p->streamReader = (*(void* (**)(void*))(*(char**)g + 0x18))(g);
    return self;
}
