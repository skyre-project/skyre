// name: hkOArchive::hkOArchive  // src: LE_MAP (??0hkOArchive@@QAE@PAVhkStreamWriter@@VhkBool@@@Z, grow rv6 G1)
// sub_140ab7730: hkOArchive ctor (sets vtable, flags, stream ptr, mode byte; calls sub_140aa26b0(a2)); returns this.
#include "types/hkOArchive.h"
#include "types/hkStreamWriter.h"
#include "global_names.h"
extern "C" char DAT_1419bfb90[];

extern "C" hkOArchive* sub_140ab7730(hkOArchive* self, hkStreamWriter* streamWriter, char byteswap) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkOArchive_vftable;
    self->writer = streamWriter;
    *(char*)&self->byteSwap = byteswap;
    streamWriter->AddReference();
    return self;
}
