// name: ApplyMorphDelta  // src: GUESS (confidence: medium) (scales int16 morph deltas by weight and accumulates into float vertex stream from target extra data)
// sub_140437520 -- facegen morph accumulate: adds scale * (int16 delta) into a float vertex stream.
// a1 = morph record, a2 = object whose extra (key DAT_1431e76a8) holds the target stream.
#include "types/NiExtraData.h"
#include "types/Struct_140436ff0.h"
#include "types/NiObjectNET.h"
#include "types/BSDynamicTriShape.h"
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_140437520_extra: the part of an object this function uses; src: SHAPE (a view, passed to methods of BSFaceGenBaseMorphExtraData, field names from there)
struct Struct_140437520_extra {
    unsigned char _pad_0[0x24];
    unsigned int vertsModelCount;  // 24
};
static_assert(sizeof(Struct_140437520_extra) == 0x28, "Struct_140437520_extra layout");
}
extern "C" char DAT_1431e76a8[];

extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* self, void* keyPtr);  // 140eeae90
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* a);  // 140ce48c0
extern "C" NiPoint3* BSFaceGenBaseMorphExtraData_AccessBaseVerts(void* a, void* b);  // 140438cd0

extern "C" void sub_140437520(Struct_140436ff0* morph /* src: GUESS (high) */, BSDynamicTriShape* target /* src: GUESS (high) */, float scale /* src: GUESS (high) */) {
    unsigned vertsDone = 0;  // src: GUESS (medium) -- vertices covered by the unrolled loop
    // sub_140eeae90 = NiObjectNET::GetExtraData (lookup of the target stream extra)
    Struct_140437520_extra* extra = (Struct_140437520_extra*)(target ? (char*)NiObjectNET_GetExtraData((NiObjectNET*)target, BSFaceGenBaseMorphExtraData_sTag) : nullptr);  // src: GUESS (medium)
    unsigned targetCount = extra->vertsModelCount;  // src: GUESS (medium)
    if (scale >= -1.0f && scale <= 1.0f && targetCount >= morph->unk30) {
        unsigned remaining = morph->unk2C;  // src: GUESS (medium) -- vertex count
        char scratchA[16];  // src: GUESS (low) -- scratch object
        char scratchB[16];  // src: GUESS (low) -- scratch object
        char scratchC[24];  // src: GUESS (low) -- scratch object
        CompactingStore_Accessor_ctor_e4800(scratchA);
        float* dst = (float*)BSFaceGenBaseMorphExtraData_AccessBaseVerts(extra, scratchA);  // src: GUESS (medium) -- output vertex stream
        float weightedScale = scale * morph->unk28;  // src: GUESS (medium)
        CompactingStore_Accessor_ctor_e4800(scratchC);
        short* src = morph->unk20 ? (short*)morph->unk10 : nullptr;  // src: GUESS (medium) -- int16 delta stream
        int blockCount = morph->unk34;  // src: GUESS (medium)
        CompactingStore_Accessor_ctor_e4800(scratchB);
        if (blockCount) {
            signed char* rle;  // src: GUESS (medium) -- run-length control stream
            if (morph->unk20 && morph->unk10)
                rle = (signed char*)(&((unsigned short*)morph->unk10)[(unsigned)(3 * morph->unk2C)]);
            else
                rle = nullptr;
            do {
                --blockCount;
                int run = *rle++;  // src: GUESS (medium)
                if (run >= 0) {
                    remaining += (unsigned)(-4 * run);
                    for (; run; --run) {
                        for (int k = 0; k < 12; ++k)
                            dst[k] = (float)src[k] * weightedScale + dst[k];
                        src += 12;
                        dst += 12;
                    }
                } else {
                    dst += 3 * (long long)((-run) << 2);
                }
            } while (blockCount);
        }
        if (remaining >= 4) {
            unsigned groups = ((remaining - 4) >> 2) + 1;  // src: GUESS (medium)
            unsigned long long n = groups;  // src: GUESS (medium)
            vertsDone = 4 * groups;
            do {
                for (int k = 0; k < 12; ++k)
                    dst[k] = (float)src[k] * weightedScale + dst[k];
                src += 12;
                dst += 12;
                --n;
            } while (n);
        }
        if (vertsDone < remaining) {
            unsigned long long n = remaining - vertsDone;  // src: GUESS (medium)
            do {
                dst[0] = (float)src[0] * weightedScale + dst[0];
                dst[1] = (float)src[1] * weightedScale + dst[1];
                dst[2] = (float)src[2] * weightedScale + dst[2];
                src += 3;
                dst += 3;
                --n;
            } while (n);
        }
        CompactingStore_Accessor_dtor(scratchB);
        CompactingStore_Accessor_dtor(scratchC);
        CompactingStore_Accessor_dtor(scratchA);
    }
}
