// name: ReadUInt16Pair  // src: GUESS (confidence: low) (calls the same u16 reader twice from source, stores results at self+0x8 and self+0xA, returns the se)
#include "types/GFxSwfLoadContext.h"
#include "types/Struct_140d4f8d0.h"
extern "C" unsigned short GFxLoadProcess_ReadU16(void* self);  // 140d4faa0

// Reads two u16 values from the stream: first into self+0x8, second into self+0xA.
extern "C" unsigned short sub_140d4f8d0(Struct_140d4f8d0* self /* src: GUESS (medium) */, GFxSwfLoadContext* stream /* src: GUESS (medium) */) {
    unsigned short value;  // src: GUESS (medium)
    self->unk08 = GFxLoadProcess_ReadU16(stream);
    value = GFxLoadProcess_ReadU16(stream);  // src: GUESS (low)
    self->unk0A = value;
    return value;  // src: GUESS (low)
}
