// name: hkIstream::hkIstream  // src: LE_MAP (??0hkIstream@@QAE@PBD@Z, grow rv6 G1)
#include "types/hkIstream.h"
extern "C" void* DAT_14325a8a0;
extern "C" char DAT_141a171a8[];
extern "C" hkIstream* sub_140c59d60(hkIstream* self) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = DAT_141a171a8;
    *(void**)&self->streamReader = (*(void* (**)(void*))(*(char**)DAT_14325a8a0 + 0x18))(DAT_14325a8a0);
    return self;
}
