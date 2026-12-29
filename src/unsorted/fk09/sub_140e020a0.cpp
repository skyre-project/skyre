// name: ReadFilterList  // src: GUESS (confidence: medium) (parses SWF filter-type switch drop shadow, blur, glow, bevel, color matrix from a byte stream into a)
// sub_140e020a0: reads GFx filter descriptors (drop shadow, blur, glow, bevel, color matrix, etc.) from a SWF stream
#include "types/Struct_140d271d0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxStream_PopulateBuffer1(char* a);  // 140d78530
extern "C" bool GFxStream_PopulateBuffer(char* self, int need);  // 140d78540
extern "C" __int64 GFxStream_ReadRgba(Struct_140d271d0* a1, char* a2);  // 140d79300
extern "C" char* GASFilterParams_Copy(char* a, char* b);  // 140dde680

extern "C" const __m128 DAT_141810f20;

namespace {

struct FilterDesc {
    uint8_t type;                       // +0x00 (rsp+0x40)
    uint8_t pad1;                       // +0x01 (rsp+0x41)
    int16_t angle;                      // +0x02 (rsp+0x42)
    int16_t distance;                   // +0x04 (rsp+0x44)
    uint16_t pad6;                      // +0x06 (rsp+0x46)
    uint32_t flags;                     // +0x08 (rsp+0x48)
    float blurX;                        // +0x0C (rsp+0x4C)
    float blurY;                        // +0x10 (rsp+0x50)
    uint32_t passes;                    // +0x14 (rsp+0x54)
    float offsetX;                      // +0x18 (rsp+0x58)
    float offsetY;                      // +0x1C (rsp+0x5C)
    uint32_t color1;                    // +0x20 (rsp+0x60)
    uint32_t color2;                    // +0x24 (rsp+0x64)
    float strength;                     // +0x28 (rsp+0x68)
    char grad[0x20];                    // +0x2C (rsp+0x6C)
    float cm[20];                       // +0x4C (rsp+0x8C .. rsp+0xDC)
};

__forceinline uint8_t ReadU8(char* s) {
    uint32_t pos = *(uint32_t*)(s + 0x4C);
    int avail = *(int*)(s + 0x50) - (int)pos;
    *(uint8_t*)(s + 0x29) = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer1(s);
        pos = *(uint32_t*)(s + 0x4C);
    }
    uint8_t* buf = *(uint8_t**)(s + 0x60);
    uint8_t val = buf[pos];
    *(uint32_t*)(s + 0x4C) = pos + 1;
    return val;
}

__forceinline int8_t ReadS8(char* s) {
    return ReadU8(s);
}

__forceinline uint16_t ReadU16(char* s) {
    uint32_t pos = *(uint32_t*)(s + 0x4C);
    int avail = *(int*)(s + 0x50) - (int)pos;
    *(uint8_t*)(s + 0x29) = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s, 2);
        pos = *(uint32_t*)(s + 0x4C);
    }
    uint8_t* buf = *(uint8_t**)(s + 0x60);
    uint16_t val = buf[pos] | (buf[pos + 1] << 8);
    *(uint32_t*)(s + 0x4C) = pos + 2;
    return val;
}

__forceinline int32_t ReadS32(char* s) {
    uint32_t pos = *(uint32_t*)(s + 0x4C);
    int avail = *(int*)(s + 0x50) - (int)pos;
    *(uint8_t*)(s + 0x29) = 0;
    if (avail < 4) {
        GFxStream_PopulateBuffer(s, 4);
        pos = *(uint32_t*)(s + 0x4C);
    }
    uint8_t* buf = *(uint8_t**)(s + 0x60);
    int32_t val = buf[pos] | ((buf[pos + 1] | ((buf[pos + 2] | (buf[pos + 3] << 8)) << 8)) << 8);
    *(uint32_t*)(s + 0x4C) = pos + 4;
    return val;
}

}  // namespace

extern "C" uint64_t sub_140e020a0(Struct_140d271d0* a1, char* a2, u64 a3) {  // src: GUESS (confidence: low) (read off the code: a1 -> Struct_140d271d0)
    FilterDesc desc;
    uint8_t count = ReadU8((char*)a1);

    desc.flags = 0;
    desc.blurX = 5.0f;
    desc.blurY = 5.0f;
    desc.passes = 1;
    desc.offsetX = 0.0f;
    desc.offsetY = 0.0f;
    desc.strength = 1.0f;
    GRenderer_Cxform_ctor(desc.grad);

    bool stop = false;
    uint32_t numRead = 0;

    if (count) {
        do {
            --count;
            uint8_t filterId = ReadU8((char*)a1);
            memset(desc.cm, 0, sizeof(desc.cm));
            desc.cm[0] = 1.0f;
            desc.cm[5] = 1.0f;
            desc.cm[10] = 1.0f;
            desc.cm[15] = 1.0f;
            desc.flags = 0;
            desc.blurX = 0.0f;
            desc.blurY = 0.0f;
            desc.passes = 0;
            desc.offsetX = 0.0f;
            desc.offsetY = 0.0f;
            desc.strength = 1.0f;
            desc.angle = 0;
            desc.distance = 0;
            desc.color1 = 0;
            desc.type = filterId;

            switch (filterId) {
            case 0: {
                GFxStream_ReadRgba(a1, (char*)&desc.color1);
                desc.blurX = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                desc.blurY = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                float ang = fmodf(((float)ReadS32((char*)a1) * 0.000015258789f * 1800.0f) / 3.1415927f, 3600.0f);
                desc.angle = (int16_t)(int)ang;
                desc.distance = (int16_t)(int)((float)ReadS32((char*)a1) * 0.000015258789f * 20.0f);
                desc.strength = (float)(int)ReadU16((char*)a1) * 0.00390625f;
                int v30 = ReadS8((char*)a1);
                uint8_t v31 = ((v30 & 0x40) ? 0x20 : 0) | 0x40;
                if (v30 & 0x20)
                    v31 = (v30 & 0x40) ? 0x20 : 0;
                uint8_t v33 = v31 | 0x80;
                if ((v30 & 0xFu) <= 1)
                    v33 = v31;
                desc.type |= v33;
                desc.passes = v30 & 0x1F;
                uint32_t v34 = ((v30 >> 31) & 0x200) | 0x100;
                if ((v30 & 0x40) == 0)
                    v34 = (v30 >> 31) & 0x200;
                uint32_t v35 = v34 | 0x400;
                if (v30 & 0x20)
                    v35 = v34;
                desc.flags = v35 | 2;
                float distF = desc.distance;
                float rad = ((float)desc.angle * 3.1415927f) / 1800.0f;
                desc.offsetX = (cosf(rad) * distF) * 0.050000001f;
                desc.offsetY = (sinf(rad) * distF) * 0.050000001f;
                break;
            }
            case 1: {
                desc.flags = 1;
                desc.blurX = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                desc.blurY = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                uint32_t p = ReadU8((char*)a1) >> 3;
                desc.passes = p;
                if (p > 1)
                    desc.type |= 0x80;
                break;
            }
            case 2: {
                GFxStream_ReadRgba(a1, (char*)&desc.color1);
                desc.blurX = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                desc.blurY = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                desc.strength = (float)(int)ReadU16((char*)a1) * 0.00390625f;
                int v63 = ReadS8((char*)a1);
                uint8_t v64 = ((v63 & 0x40) ? 0x20 : 0) | 0x40;
                if (v63 & 0x20)
                    v64 = (v63 & 0x40) ? 0x20 : 0;
                uint8_t v66 = v64 | 0x80;
                if ((v63 & 0xFu) <= 1)
                    v66 = v64;
                desc.type |= v66;
                uint32_t v67 = ((v63 >> 31) & 0x200) | 0x100;
                if ((v63 & 0x40) == 0)
                    v67 = (v63 >> 31) & 0x200;
                uint32_t v68 = v67 | 0x400;
                if (v63 & 0x20)
                    v68 = v67;
                desc.flags = v68 | 2;
                desc.passes = v63 & 0x1F;
                break;
            }
            case 3: {
                GFxStream_ReadRgba(a1, (char*)&desc.color1);
                GFxStream_ReadRgba(a1, (char*)&desc.color2);
                desc.blurX = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                desc.blurY = (float)(unsigned int)ReadS32((char*)a1) * 0.000015258789f;
                float ang = fmodf(((float)ReadS32((char*)a1) * 0.000015258789f * 1800.0f) / 3.1415927f, 3600.0f);
                desc.angle = (int16_t)(int)ang;
                desc.distance = (int16_t)(int)((float)ReadS32((char*)a1) * 0.000015258789f * 20.0f);
                desc.strength = (float)(int)ReadU16((char*)a1) * 0.00390625f;
                int v88 = ReadS8((char*)a1);
                uint8_t v89 = ((v88 & 0x40) ? 0x20 : 0) | 0x40;
                if (v88 & 0x20)
                    v89 = (v88 & 0x40) ? 0x20 : 0;
                uint8_t v91 = v89 | 0x80;
                if ((v88 & 0xFu) <= 1)
                    v91 = v89;
                desc.type |= v91;
                desc.passes = v88 & 0xF;
                uint32_t v92 = ((v88 >> 31) & 0x200) | 0x100;
                if ((v88 & 0x40) == 0)
                    v92 = (v88 >> 31) & 0x200;
                uint32_t v93 = v92 | 0x400;
                if (v88 & 0x20)
                    v93 = v92;
                desc.flags = v93 | 6;
                float distF = desc.distance;
                float rad = ((float)desc.angle * 3.1415927f) / 1800.0f;
                desc.offsetX = (cosf(rad) * distF) * 0.050000001f;
                desc.offsetY = (sinf(rad) * distF) * 0.050000001f;
                break;
            }
            case 4:
            case 7: {
                uint8_t n = ReadU8((char*)a1);
                int skip = 5 * (int)n + 19;
                do {
                    --skip;
                    ReadU8((char*)a1);
                } while (skip);
                goto check_done;
            }
            case 5: {
                int mx = ReadU8((char*)a1);
                int my = ReadU8((char*)a1);
                int skip = 4 * mx * my + 13;
                do {
                    --skip;
                    ReadU8((char*)a1);
                } while (skip);
                goto check_done;
            }
            case 6: {
                uint32_t remap[20];
                remap[0] = 0;
                remap[1] = 1;
                remap[2] = 2;
                remap[3] = 3;
                remap[4] = 16;
                remap[5] = 4;
                remap[6] = 5;
                remap[7] = 6;
                remap[8] = 7;
                remap[9] = 17;
                remap[10] = 8;
                remap[11] = 9;
                remap[12] = 10;
                remap[13] = 11;
                remap[14] = 18;
                remap[15] = 12;
                remap[16] = 13;
                remap[17] = 14;
                remap[18] = 15;
                remap[19] = 19;
                for (int i = 0; i < 20; ++i) {
                    int32_t bits = ReadS32((char*)a1);
                    desc.cm[remap[i]] = *(float*)&bits;
                }
                __m128 tail = _mm_loadu_ps(&desc.cm[16]);
                tail = _mm_mul_ps(tail, kVec4_0p003921569);
                _mm_storeu_ps(&desc.cm[16], tail);
                break;
            }
            default:
                goto check_done;
            }

            if (!stop) {
                if (a2 && numRead < 4) {
                    uint32_t idx = numRead++;
                    GASFilterParams_Copy(a2 + (size_t)idx * 0x9C, (char*)&desc);
                }
                if (numRead == a3)
                    stop = true;
            }
            continue;

        check_done:
            if (!stop) {
                if (numRead == a3)
                    stop = true;
            }
        } while (count);
    }

    return numRead;
}
