// name: GFxLoadProcess::ReadU8  // src: SCALEFORM_SDK (called from a matched function 0.841; declared unsigned char GFxLoadProcess::ReadU8(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dda710: read next byte from stream buffer (inline or a1+0x3E8 target), refilling when exhausted
#include "types/GFxLoadProcess.h"

namespace {
// Struct_140dda710_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dda710_v1 {
    unsigned char _pad_0[0x29];
    char unk29;  // 29
    unsigned char _pad_2A[0x22];
    unsigned int position;                 // 4C  src: GUESS (medium)
    unsigned int bufferLength;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    void* buffer;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140dda710_v1) == 0x68, "Struct_140dda710_v1 layout");
}
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530

extern "C" __int64 sub_140dda710(GFxLoadProcess* self) {
    Struct_140dda710_v1* unk3E8 = (Struct_140dda710_v1*)(char*)self->pAltStream;
    if (!unk3E8)
        unk3E8 = (Struct_140dda710_v1*)&self->ProcessInfo_Stream___vftable;
    unsigned int unk4C = unk3E8->position;
    int bytesAvailable = (int)unk3E8->bufferLength - (int)unk4C;
    unk3E8->unk29 = 0;
    if (bytesAvailable < 1) {
        GFxStream_PopulateBuffer1((char*)unk3E8);
        unk4C = unk3E8->position;
    }
    unsigned char* buf = (unsigned char*)unk3E8->buffer;
    __int64 result = buf[unk4C];
    unk3E8->position = unk4C + 1;
    return result;
}
