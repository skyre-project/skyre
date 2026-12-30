// name: GFxFilterDesc_ReadList  // src: GUESS (confidence: medium) (reads a filter list from the tag's data: count, then kind and settings of each filter; GFxPlaceObject3::Unpack calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e01360: read a SWF filter list (count byte, then per filter a type byte + parameters) from the stream
// a1 (buffer +0, byte cursor +0x10, bit state +0x18). Up to 4 filters are decoded into 0x9c-byte filter
// records at a2 (via sub_140dde680) until the count is reached; the rest are skipped. Returns the number stored.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e01360_buf: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e01360_buf {
    unsigned char _pad_0[0x1];
    unsigned char convolutionRows;  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    unsigned char blurPassFlags;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d30970_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d30970_unk00_el {
    unsigned char unk00[0x9C];  // 00
};
}

namespace {
// Struct_140e01360_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e01360_obj {
    unsigned char _pad_0[0x2];
    short angle;                        // 02  src: GUESS (low)
    short distance;                        // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned int modeFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long blurY;           // 10  src: GUESS (low)
    unsigned int offsetX;                 // 18  src: GUESS (medium)
    unsigned int offsetY;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e01360_obj) == 0x20, "Struct_140e01360_obj layout");
}

namespace {
// Struct_140e01360_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e01360_a1 {
    long long buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long bytePosition;                    // 10  src: GUESS (medium)
    unsigned int unusedBits;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e01360_a1) == 0x20, "Struct_140e01360_a1 layout");
}

extern "C" void GRenderer_Cxform_ctor(void* p);  // 140d6dcf0
extern "C" void GASFilterParams_Copy(void* dst, void* src);  // 140dde680
extern "C" float crt_fmodf(float x, float y);  // 1415a988e: fmodf
extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" float crt_sinf(float x);  // 1415a98ee: sinf
extern "C" char DAT_141810f20[];

namespace {

inline int rdI32(const char* buf, long long p) { return *(const int*)(buf + p); }
inline unsigned rdU16(const char* buf, long long p) { return *(const unsigned short*)(buf + p); }

// SWF filter flag bits -> record flag/type bits (shared by the drop shadow / glow / bevel records)
inline unsigned char typeBits(int f) {
    unsigned char t = ((f & 0x40) != 0 ? 0x20 : 0) | 0x40;
    if ((f & 0x20) != 0)
        t = (f & 0x40) != 0 ? 0x20 : 0;
    unsigned char r = t | 0x80;
    if ((f & 0xF) <= 1)
        r = t;
    return r;
}

inline int flagBits(int f) {
    int v = (f >> 0x1F) & 0x200 | 0x100;
    if ((f & 0x40) == 0)
        v = (f >> 0x1F) & 0x200;
    int w = v | 0x400;
    if ((f & 0x20) != 0)
        w = v;
    return w;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e01360(Struct_140e01360_a1* object /* src: GUESS (low) */, char* filters /* src: GUESS (low) */, unsigned long long maxFilters /* src: GUESS (low) */) {
    alignas(16) unsigned char obj[0xA0];
    const int idx[20] = {0, 1, 2, 3, 0x10, 4, 5, 6, 7, 0x11, 8, 9, 0xA, 0xB, 0x12, 0xC, 0xD, 0xE, 0xF, 0x13};
    unsigned char* oType = obj;
    int* oPack = (int*)&((Struct_140e01360_obj*)obj)->angle;
    unsigned* oFlags = (unsigned*)&((Struct_140e01360_obj*)obj)->modeFlags;
    float* oBlurX = (float*)(obj + 0xC);
    float* oBlurY = (float*)&((Struct_140e01360_obj*)obj)->blurY;
    unsigned* oPasses = (unsigned*)(obj + 0x14);
    float* oCos = (float*)&((Struct_140e01360_obj*)obj)->offsetX;
    float* oSin = (float*)&((Struct_140e01360_obj*)obj)->offsetY;
    unsigned char* oColor = obj + 0x20;
    float* oStrength = (float*)(obj + 0x28);
    float* oMat = (float*)(obj + 0x4C);

    if (object->unusedBits)
        ++object->bytePosition;
    long long unk10 = object->bytePosition;
    const char* buf = (const char*)object->buffer;
    object->unusedBits = 0;
    char ch = buf[unk10];
    object->bytePosition = unk10 + 1;

    // defaults (the per-filter reset below overwrites most of these)
    ((Struct_140e01360_obj*)obj)->modeFlags = 0;
    *oBlurX = 5.0f;
    *oBlurY = 5.0f;
    *oPasses = 1;
    ((Struct_140e01360_obj*)obj)->offsetX = 0;
    ((Struct_140e01360_obj*)obj)->offsetY = 0;
    *oStrength = 1.0f;
    GRenderer_Cxform_ctor(obj + 0x2C);

    bool isSet = false;
    unsigned index = 0;
    if (!ch)
        return index;

    long long position = object->bytePosition;
    for (;;) {
        char filtersLeft = ch - 1;
        if (object->unusedBits)
            object->bytePosition = ++position;
        buf = (const char*)object->buffer;
        long long dataPosition = position + 1;
        object->unusedBits = 0;
        int remaining = 0;
        int filterId = *(unsigned char*)(buf + position);
        unsigned char filterType = filterId;
        object->bytePosition = dataPosition;

        memset(oMat, 0, 0x50);
        oMat[0] = 1.0f;
        oMat[5] = 1.0f;
        oMat[10] = 1.0f;
        oMat[15] = 1.0f;
        *(unsigned long long*)&((Struct_140e01360_obj*)obj)->modeFlags = 0;
        ((Struct_140e01360_obj*)obj)->blurY = 0;
        *(unsigned long long*)&((Struct_140e01360_obj*)obj)->offsetX = 0;
        *oStrength = 1.0f;
        *oPack = 0;
        *(unsigned*)oColor = 0;
        *oType = filterId;

        bool emit = false;
        bool doTrig = false;

        switch (filterId) {
        case 0:
        case 3: {
            oColor[2] = buf[dataPosition];
            oColor[1] = buf[dataPosition + 1];
            oColor[0] = buf[dataPosition + 2];
            oColor[3] = buf[dataPosition + 3];
            long long p = dataPosition + 4;
            if (filterId == 3) {
                obj[0x26] = buf[p];
                obj[0x25] = buf[p + 1];
                obj[0x24] = buf[p + 2];
                obj[0x27] = buf[p + 3];
                p += 4;
            }
            *oBlurX = (float)(unsigned int)rdI32(buf, p) * 1.5258789e-05f;
            *oBlurY = (float)(unsigned int)rdI32(buf, p + 4) * 1.5258789e-05f;
            int angleBits = rdI32(buf, p + 8);
            int unk02 = crt_fmodf((float)((float)((float)angleBits * 1.5258789e-05f) * 1800.0f) / 3.1415927f, 3600.0f);
            int distanceBits = rdI32(buf, p + 0xC);
            int unk04 = (int)(float)((float)((float)distanceBits * 1.5258789e-05f) * 20.0f);
            ((Struct_140e01360_obj*)obj)->angle = unk02;
            ((Struct_140e01360_obj*)obj)->distance = unk04;
            *oStrength = (float)rdU16(buf, p + 0x10) * 0.00390625f;
            int shadowFlags = (int)(char)buf[p + 0x12];
            object->bytePosition = p + 0x13;
            *oType = filterType | typeBits(shadowFlags);
            *oPasses = (filterId == 3) ? (unsigned)(shadowFlags & 0xF) : (unsigned)(shadowFlags & 0x1F);
            *oFlags = flagBits(shadowFlags) | (filterId == 3 ? 6 : 2);
            {
                float shadowDistance = (float)(short)unk04;
                float angle = (float)((float)(short)unk02 * 3.1415927f) / 1800.0f;
                *oCos = (crt_cosf(angle) * shadowDistance) * 0.050000001f;
                *oSin = (crt_sinf(angle) * shadowDistance) * 0.050000001f;
            }
            emit = true;
            break;
        }
        case 1: {
            *oFlags = 1;
            *oBlurX = (float)(unsigned int)rdI32(buf, dataPosition) * 1.5258789e-05f;
            *oBlurY = (float)(unsigned int)rdI32(buf, dataPosition + 4) * 1.5258789e-05f;
            unsigned blurFlags = ((Struct_140e01360_buf*)((char*)buf + dataPosition))->blurPassFlags;
            object->bytePosition = dataPosition + 9;
            unsigned blurPasses = blurFlags >> 3;
            unsigned char boxFlag = 0;
            *oPasses = blurPasses;
            if (blurPasses > 1)
                boxFlag = 0x80;
            *oType = (unsigned char)filterId | boxFlag;
            emit = true;
            break;
        }
        case 2: {
            oColor[2] = buf[dataPosition];
            oColor[1] = buf[dataPosition + 1];
            oColor[0] = buf[dataPosition + 2];
            oColor[3] = buf[dataPosition + 3];
            *oBlurX = (float)(unsigned int)rdI32(buf, dataPosition + 4) * 1.5258789e-05f;
            *oBlurY = (float)(unsigned int)rdI32(buf, dataPosition + 8) * 1.5258789e-05f;
            *oStrength = (float)rdU16(buf, dataPosition + 0xC) * 0.00390625f;
            int glowFlags = (int)(char)buf[dataPosition + 0xE];
            object->bytePosition = dataPosition + 0xF;
            *oType = (unsigned char)filterId | typeBits(glowFlags);
            *oFlags = flagBits(glowFlags) | 2;
            *oPasses = glowFlags & 0x1F;
            emit = true;
            break;
        }
        case 4:
        case 7: {
            int gradientColors = *(unsigned char*)(buf + dataPosition);
            object->bytePosition = dataPosition + 1;
            remaining = gradientColors + 4 * gradientColors + 0x13;
            break;
        }
        case 5: {
            int convolutionColumns = *(unsigned char*)(buf + dataPosition);
            object->bytePosition = dataPosition + 1;
            int convolutionRows = ((Struct_140e01360_buf*)((char*)buf + dataPosition))->convolutionRows;
            object->bytePosition = dataPosition + 2;
            remaining = 4 * convolutionColumns * convolutionRows + 0xD;
            break;
        }
        case 6: {
            long long p = dataPosition;
            for (int j = 0; j < 2; ++j) {
                object->unusedBits = 0;
                for (int k = 0; k < 10; ++k) {
                    ((int*)oMat)[idx[10 * j + k]] = rdI32(buf, p);
                    p += 4;
                    object->bytePosition = p;
                }
            }
            __m128 m4 = _mm_loadu_ps(oMat + 16);
            _mm_storeu_ps(oMat + 16, _mm_mul_ps(m4, _mm_loadu_ps((const float*)kVec4_0p003921569)));
            emit = true;
            break;
        }
        default:
            break;
        }

        if (emit && !isSet) {
            if (filters && index < 4) {
                GASFilterParams_Copy((char*)&((Struct_140d30970_unk00_el*)filters)[(unsigned long long)index], obj);
                ++index;
            }
        }

        position = object->bytePosition;
        if (remaining) {
            unsigned unk18 = object->unusedBits;
            do {
                bool wasAligned = unk18 == 0;
                long long curPosition = position + 1;
                unk18 = 0;
                if (wasAligned)
                    curPosition = position;
                position = curPosition + 1;
                --remaining;
            } while (remaining);
            object->unusedBits = 0;
        }
        object->bytePosition = position;
        if (!isSet)
            isSet = (unsigned long long)index == maxFilters;
        ch = filtersLeft;
        if (!filtersLeft)
            return index;
    }
}
