// name: NiPSysEmitterCtlrData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_140fad330: Deserializes two typed data arrays from a stream via dispatch tables
#include "types/NiStream.h"
#include "types/NiPSysEmitterCtlrData.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140fad330_buf2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fad330_buf2;

namespace {
// Struct_140fad330_pFlag2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fad330_pFlag2 {
    unsigned char emitterActiveSize;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140fad330_pFlag2) == 0x8, "Struct_140fad330_pFlag2 layout");
}

extern "C" void NiObject_LoadBinary();  // 140edc790

extern "C" void* (*DAT_14331de00[])(void*, unsigned int);
extern "C" void (*DAT_14331e700[])(void*);
extern "C" void (*DAT_14331ea60[])(void*, unsigned int, unsigned int);
extern "C" unsigned char DAT_14331eb80[];
extern "C" unsigned char DAT_14331eb9e[];

namespace {

struct StreamReader {
    char pad0[0x8];
    unsigned int totalRead;
    unsigned int padC;
    int (*read)(StreamReader*, void*, unsigned int, unsigned int*, unsigned int);
};

__forceinline void ReadUInt32(void* stream, unsigned int* outVal) {
    StreamReader* reader = *(StreamReader**)((char*)stream + 0x298);
    unsigned int elemSize = 4;
    reader->totalRead += reader->read(reader, outVal, 4, &elemSize, 1);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140fad330(NiPSysEmitterCtlrData* self, NiStream* stream /* src: GUESS (medium) */) {
    NiObject_LoadBinary();

    unsigned int count1;
    ReadUInt32(stream, &count1);
    if (count1 > 0) {
        unsigned int type1;
        ReadUInt32(stream, &type1);
        int idx1 = type1;

        unsigned char flag1 = NiAnimationKey_ms_keysizes[idx1];
        void* buf1 = g_NiUVData_LoadBinary_data[idx1](stream, count1);
        NiAnimationKey_ms_fillderived[idx1](buf1, count1, flag1);

        unsigned int birthRateCount = count1;
        void* oldBuf1 = self->pkBirthRateKeys;
        if (oldBuf1) {
            NiAnimationKey_ms_deletes[self->birthRateKeyType](oldBuf1);
        }

        if (buf1 && birthRateCount) {
            self->birthRateSize = NiAnimationKey_ms_keysizes[idx1];
            self->numBirthRateKeys = birthRateCount;
            *(void**)&self->pkBirthRateKeys = buf1;
            self->birthRateKeyType = idx1;
        } else {
            self->numBirthRateKeys = 0;
            self->pkBirthRateKeys = nullptr;
            self->birthRateKeyType = 0;
            self->birthRateSize = 0;
        }
    }

    unsigned int count2;
    ReadUInt32(stream, &count2);
    if (count2 != 0) {
        int idx2 = 5;
        if (stream->nifMaxVersion >= 0xA010068u) {
            unsigned int type2;
            ReadUInt32(stream, &type2);
            idx2 = type2;
        }

        Struct_140fad330_pFlag2* pFlag2 = (Struct_140fad330_pFlag2*)&g_NiBoolData_data[idx2];
        unsigned char flag2 = pFlag2->emitterActiveSize;
        Opaque_140fad330_buf2* buf2 = (Opaque_140fad330_buf2*)g_NiUVData_LoadBinary_data[idx2 + 30](stream, count2);
        NiAnimationKey_ms_fillderived[idx2 + 30](buf2, count2, flag2);

        unsigned int emitterActiveCount = count2;
        Opaque_140fad330_buf2* oldBuf2 = (Opaque_140fad330_buf2*)self->pkEmitterActiveKeys;
        if (oldBuf2) {
            NiAnimationKey_ms_deletes[self->emitterActiveKeyType](oldBuf2);
        }

        if (buf2 && emitterActiveCount) {
            self->emitterActiveSize = pFlag2->emitterActiveSize;
            self->numEmitterActiveKeys = emitterActiveCount;
            self->pkEmitterActiveKeys = buf2;
            self->emitterActiveKeyType = idx2;
        } else {
            self->numEmitterActiveKeys = 0;
            self->pkEmitterActiveKeys = 0;
            self->emitterActiveSize = 0;
        }
    }
}
