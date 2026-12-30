// name: SkipButtonSoundDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607, 4 matched callees agree; declared void SkipButtonSoundDef(GFxLoadProcess *))
// sub_140ddb830: reads/skips 4 sound info records from a Scaleform GFx stream
#include "types/GFxLoadProcess.h"
#include <stdint.h>

extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(char* self, int need);  // 140d78540
extern "C" unsigned int GFxStream_ReadUInt(char* self, int numBits);  // 140d79a00

namespace {

struct GFxStream {
    char pad00[0x29];
    uint8_t unusedBits;
    char pad2A[0x22];
    uint32_t pos;
    uint32_t end;
    char pad54[0x0C];
    uint8_t* buf;
};

__forceinline uint16_t ReadU16(GFxStream* s) {
    int avail = s->end - s->pos;
    s->unusedBits = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer((char*)s, 2);
    }
    uint32_t p = s->pos;
    uint8_t* b = s->buf;
    uint16_t val = (uint16_t(b[p + 1]) << 8) | uint16_t(b[p]);
    s->pos = p + 2;
    return val;
}

__forceinline uint8_t ReadU8(GFxStream* s) {
    int avail = s->end - s->pos;
    s->unusedBits = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1((char*)s);
    }
    uint32_t p = s->pos;
    uint8_t val = s->buf[p];
    s->pos = p + 1;
    return val;
}

__forceinline void Skip4(GFxStream* s) {
    int avail = s->end - s->pos;
    s->unusedBits = 0;
    if (avail < 4) {
        GFxStream_PopulateBuffer((char*)s, 4);
    }
    s->pos += 4;
}

__forceinline void Skip2(GFxStream* s) {
    int avail = s->end - s->pos;
    s->unusedBits = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer((char*)s, 2);
    }
    s->pos += 2;
}

}  // namespace

extern "C" void sub_140ddb830(GFxLoadProcess* loadProcess /* src: GUESS (medium) */) {
    GFxStream* s = (GFxStream*)loadProcess->pAltStream;
    if (!s) {
        s = (GFxStream*)&loadProcess->ProcessInfo_Stream___vftable;
    }
    for (int i = 0; i < 4; ++i) {
        GFxStream* s2 = (GFxStream*)loadProcess->pAltStream;
        if (!s2) {
            s2 = (GFxStream*)&loadProcess->ProcessInfo_Stream___vftable;
        }
        if (ReadU16(s2) != 0) {
            GFxStream_ReadUInt((char*)s, 2);
            GFxStream_ReadUInt((char*)s, 1);
            GFxStream_ReadUInt((char*)s, 1);
            bool hasEnv = GFxStream_ReadUInt((char*)s, 1) != 0;
            bool hasLoops = GFxStream_ReadUInt((char*)s, 1) != 0;
            bool hasOutPoint = GFxStream_ReadUInt((char*)s, 1) != 0;
            bool hasInPoint = GFxStream_ReadUInt((char*)s, 1) != 0;
            if (hasInPoint) {
                Skip4(s);
            }
            if (hasOutPoint) {
                Skip4(s);
            }
            if (hasLoops) {
                Skip2(s);
            }
            if (hasEnv) {
                uint8_t nPoints = ReadU8(s);
                for (int j = 0; j < nPoints; ++j) {
                    Skip4(s);
                    Skip2(s);
                    Skip2(s);
                }
            }
        }
    }
}
