// name: BuildRibbonStripGeometry  // src: GUESS (confidence: low) (fills 4 vertices of 0x28 bytes and a u16 index strip per sub-point of every multi-point particle in geom+0x158; called from the BSBatchRenderer draw dispatch sub_14155f050)
// For each particle (count u16 @data+0x7c) with >= 2 sub-points (sub_140fbe0d0): emits a degenerate link between
// strips (after the first), then per sub-point 4 vertices {pos (sub_140fbe250, 4 x NiPoint3), u (accumulated by
// sub_140fbe0f0), v 0/1, per-particle byte @data+0x80 as float (-1.0 without the array), normal pair
// (sub_140fbe280), packed RGBA (sub_140fbe1b0 * 255)} and the index pairs. *a4 = vertex count, *a5 = vertex count +
// link indices.
#include "types/RibbonParticleData.h"
struct BSStripPSysData;

namespace {
// Struct_141017790_unkA8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141017790_unkA8_el {
    unsigned char _pad_0[0x10];
    int ringSize;                          // 10  src: GUESS (medium)
    unsigned short startPoint;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0x12];
};
static_assert(sizeof(Struct_141017790_unkA8_el) == 0x28, "Struct_141017790_unkA8_el layout");
}

namespace {
// Struct_141017790_geom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141017790_geom {
    unsigned char _pad_0[0x158];
    char* particleData;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_141017790_geom) == 0x160, "Struct_141017790_geom layout");
}

// Opaque_141017790_idxOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141017790_idxOut;

// Opaque_141017790_vtxOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141017790_vtxOut;
typedef long long i64;

extern "C" unsigned short BSStripPSysData_GetPointCount(char* data, unsigned short idx);  // 140fbe0d0
extern "C" float BSStripPSysData_GetTexCoordDelta(BSStripPSysData* data, unsigned short idx);  // 140fbe0f0
extern "C" void* sub_140fbe250(void* data, unsigned short idx, unsigned short sub);
extern "C" void* sub_140fbe280(void* data, unsigned short idx, unsigned short sub);
extern "C" void* BSStripPSysData_GetPointColor(void* data, unsigned short idx, unsigned short sub);  // 140fbe1b0

extern "C" int* sub_141017790(i64 geom, Opaque_141017790_vtxOut* vtxOut, Opaque_141017790_idxOut* idxOut, int* vtxCount, int* idxCount) {
    RibbonParticleData* particleData = (RibbonParticleData*)((Struct_141017790_geom*)geom)->particleData;  // src: GUESS (medium)
    unsigned int* vtxWrite = (unsigned int*)vtxOut;  // src: GUESS (medium)
    unsigned short* idxWrite = (unsigned short*)idxOut;  // src: GUESS (medium)
    bool hasPrevStrip = false;  // src: GUESS (medium)
    int vertTotal = 0;  // src: GUESS (medium)
    int linkIdxTotal = 0;  // src: GUESS (medium)
    unsigned short nextVertex = 0;  // src: GUESS (medium)
    unsigned char* perParticleBytes = (unsigned char*)particleData->segments;  // src: GUESS (medium)
    unsigned short count = particleData->segmentCount;
    for (unsigned short idx = 0; idx < count; ++idx) {
        unsigned short subCount = BSStripPSysData_GetPointCount((char*)particleData, idx);  // src: GUESS (medium)
        if (subCount < 2)
            continue;
        if (hasPrevStrip) {
            // degenerate link from previous strip's last vertex into this strip's first
            idxWrite[0] = (unsigned short)(nextVertex - 1);
            idxWrite[1] = nextVertex;
            idxWrite += 2;
            linkIdxTotal += 2;
        } else {
            hasPrevStrip = true;
        }
        float uCoord = 0.0f;  // src: GUESS (medium)
        float uStep = BSStripPSysData_GetTexCoordDelta((BSStripPSysData*)particleData, idx);  // src: GUESS (medium)
        unsigned short secondBase = (unsigned short)(nextVertex + 2);  // src: GUESS (medium)
        unsigned short subPoint = ((Struct_141017790_unkA8_el*)particleData->unkA8)[(i64)idx].startPoint;  // src: GUESS (medium)
        vertTotal += (int)subCount * 4;
        for (unsigned long long remaining = subCount; remaining; --remaining) {
            unsigned int* pos = (unsigned int*)sub_140fbe250(particleData, idx, subPoint);  // src: GUESS (medium)
            unsigned int* normalPair = (unsigned int*)sub_140fbe280(particleData, idx, subPoint);  // src: GUESS (medium)
            float* color = (float*)BSStripPSysData_GetPointColor(particleData, idx, subPoint);  // src: GUESS (medium)
            unsigned int packedRGBA = (unsigned char)(i64)(color[2] * 255.0f);  // src: GUESS (medium)
            packedRGBA |= (unsigned int)(i64)(color[3] * 255.0f) << 8;
            packedRGBA <<= 8;
            packedRGBA |= (unsigned char)(i64)(color[1] * 255.0f);
            packedRGBA <<= 8;
            packedRGBA |= (unsigned char)(i64)(color[0] * 255.0f);
            float particleByte;  // src: GUESS (medium)
            if (perParticleBytes)
                particleByte = (float)(int)perParticleBytes[idx];
            else
                particleByte = -1.0f;
            vtxWrite[0] = pos[0];
            vtxWrite[1] = pos[1];
            vtxWrite[2] = pos[2];
            vtxWrite[6] = normalPair[0];
            vtxWrite[7] = normalPair[1];
            vtxWrite[8] = normalPair[2];
            *(float*)&vtxWrite[3] = uCoord;
            vtxWrite[4] = 0;
            *(float*)&vtxWrite[5] = particleByte;
            vtxWrite[9] = packedRGBA;
            vtxWrite[10] = pos[3];
            vtxWrite[11] = pos[4];
            vtxWrite[12] = pos[5];
            vtxWrite[16] = normalPair[0];
            vtxWrite[17] = normalPair[1];
            vtxWrite[18] = normalPair[2];
            *(float*)&vtxWrite[13] = uCoord;
            *(float*)&vtxWrite[15] = particleByte;
            vtxWrite[19] = packedRGBA;
            vtxWrite[14] = 0x3f800000u;
            vtxWrite[20] = pos[6];
            vtxWrite[21] = pos[7];
            vtxWrite[22] = pos[8];
            vtxWrite[26] = normalPair[3];
            vtxWrite[27] = normalPair[4];
            vtxWrite[28] = normalPair[5];
            *(float*)&vtxWrite[23] = uCoord;
            vtxWrite[24] = 0;
            *(float*)&vtxWrite[25] = particleByte;
            vtxWrite[29] = packedRGBA;
            vtxWrite[30] = pos[9];
            vtxWrite[31] = pos[10];
            vtxWrite[32] = pos[11];
            vtxWrite[36] = normalPair[3];
            vtxWrite[37] = normalPair[4];
            vtxWrite[38] = normalPair[5];
            *(float*)&vtxWrite[33] = uCoord;
            uCoord = uCoord + uStep;
            *(float*)&vtxWrite[35] = particleByte;
            vtxWrite[39] = packedRGBA;
            vtxWrite[34] = 0x3f800000u;
            vtxWrite += 40;
            idxWrite[0] = nextVertex;
            idxWrite[1] = (unsigned short)(nextVertex + 1);
            nextVertex = (unsigned short)(nextVertex + 4);
            idxWrite += 2;
            // advance to next sub-point on the ring, wrapping at the ring size
            int ringSize = ((Struct_141017790_unkA8_el*)particleData->unkA8)[(i64)idx].ringSize;  // src: GUESS (medium)
            int wrapped = (int)((unsigned int)subPoint + 1) % ringSize;  // src: GUESS (medium)
            subPoint = (unsigned short)(wrapped < 0 ? wrapped + ringSize : wrapped);
        }
        idxWrite[0] = (unsigned short)(nextVertex - 3);
        idxWrite[1] = secondBase;
        idxWrite += 2;
        linkIdxTotal += 2;
        for (unsigned long long remaining = subCount; remaining; --remaining) {
            idxWrite[0] = secondBase;
            idxWrite[1] = (unsigned short)(secondBase + 1);
            secondBase = (unsigned short)(secondBase + 4);
            idxWrite += 2;
        }
    }
    *vtxCount = vertTotal;
    *idxCount = linkIdxTotal + vertTotal;
    return idxCount;
}
