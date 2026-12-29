// name: hkIstream::hkIstream  // src: LE_MAP (??0hkIstream@@QAE@PBD@Z, grow rv6 G1)
#include "types/hkIstream.h"
#include "global_names.h"
extern "C" void* DAT_14325a8a0;
extern "C" char DAT_141a171a8[];
extern "C" hkIstream* sub_140c59d60(hkIstream* self) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkIstream_vftable;
    *(void**)&self->streamReader = (*(void* (**)(void*))(*(char**)hkSingleton_hkFileSystem_s_instance + 0x18))(hkSingleton_hkFileSystem_s_instance);
    return self;
}
