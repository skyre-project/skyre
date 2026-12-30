// SeenData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SeenData.h
#include "types/BGSSaveGameBuffer.h"
#include "types/SeenData.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140666370_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140666370_this_h {
    unsigned char _pad_0[0x8];
    unsigned char seenBits[0x8];  // 08  src: GUESS (medium)
};
}
struct BGSSaveGameBuffer;

namespace {
// Struct_140666820_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140666820_this {
    unsigned char _pad_0[0x8];
    unsigned char seenBits[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (SeenData::pSeenBits)
};
static_assert(sizeof(Struct_140666820_this) == 0x10, "Struct_140666820_this layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" char DAT_141914f70[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_140666610: split a float pair (x,y) into 4096-aligned tile base + scaled fraction; returns int y-part.
namespace {
// Struct_140666610_pos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140666610_pos {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140666610_pos) == 0x8, "Struct_140666610_pos layout");
}
extern "C" char DAT_141b5be28[];
extern "C" char DAT_143242648[];
namespace {
__forceinline float FastFloor(float x) {
    float i = (float)(int)x;
    if (x - i < 0.0f) {
        i -= 1.0f;
    }
    return i;
}
}

// sub_140666820  name: SeenData::SaveGame  // src: LE_MAP (?SaveGame@SeenData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x1 of SeenData)
// sub_140666820: forwards (a1+8, 0x20 bytes) into sub_140639f00 with extra args (4, 0) and returns its rax.
void* SeenData::SaveDataEndian(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140666820);
    // Callee is reached through a wider prototype: it also takes the (4, 0) trailing arguments.
    // sub_140639f00 is BGSSaveGameBuffer::SaveDataEndian; this+8 is the data being saved.
    typedef void* (*Fn5)(char*, const void*, unsigned, int, int);
    return ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, ((Struct_140666820_this*)this)->seenBits, 0x20u, 4, 0);
}

// sub_140666b40  name: SeenData::`scalar deleting destructor'  // src: LE_MAP (??_GSeenData@@UAEPAXI@Z, matched by vtable slot 0x0 of SeenData)
// SeenData scalar deleting destructor: set vftable, optionally free self (size 0x28), return this.
SeenData* SeenData::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140666b40);
    *(void**)this = SeenData_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_140666370  name: SeenData::IsSeenBitTrue  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; SeenData::IsSeenBitTrue: tests the bit of a column and a row in the 16 by 16 bits of a SeenData; stands before SeenData::UpdateSeenData)
// sub_140666370: tests bit (col + 16 * row) in bit array at a1 + 8
bool SeenData::IsSeenBitTrue(unsigned int col /* src: GUESS (medium) */, unsigned int row /* src: GUESS (medium) */) {
    SKD_FN(140666370);
    unsigned int bitIndex = col + (row << 4);  // src: GUESS (medium) row stride is 16 bits
    unsigned int wordIndex = bitIndex >> 5;  // src: GUESS (medium) 32-bit words
    long bits = ((const long*)((Struct_140666370_this_h*)this)->seenBits)[(uint64_t)wordIndex];
    return _bittest(&bits, (unsigned char)(bitIndex - (wordIndex << 5))) != 0;
}

// sub_140666610  name: SeenData::ShiftCoordToSeenPos  // src: FO4_PDB (SeenData::ShiftCoordToSeenPos, Diaphora partial match (Same constants, ratio 0.769), agrees with candidate rank 1)
// sub_140666610: split a float pair (x,y) into 4096-aligned tile base + scaled fraction; returns int y-part.
// static
unsigned long long SeenData::ShiftCoordToSeenPos(void* pos__p) {
    SKD_FN(140666610);
    Struct_140666610_pos* pos /* src: GUESS (medium) */ = (Struct_140666610_pos*)pos__p;
    const float one = *(float*)kFloat_1_copy10;  // src: GUESS (medium) unit step for floor fixup
    const float tile = *(float*)SeenData_fPosSize;  // src: GUESS (medium) tile size
    float x = pos->x;  // src: GUESS (medium) x coordinate
    float floorX = (float)(int)x;  // src: GUESS (medium) truncated x
    if (x - floorX < 0.0f) floorX = floorX - one;
    int ix = floorX;  // src: GUESS (low) integer x
    float y = pos->y;  // src: GUESS (medium) y coordinate
    float floorY = (float)(int)y;  // src: GUESS (medium) truncated y
    if (y - floorY < 0.0f) floorY = floorY - one;
    float inv = one / tile;  // src: GUESS (medium) reciprocal tile size
    int iy = (int)floorY & 0xFFFFF000;  // src: GUESS (medium) 4096-aligned y base
    float ty = iy;  // src: GUESS (medium) tile base y
    int yInTile = y - ty;  // src: GUESS (low) y offset in tile
    int tx = ix & 0xFFFFF000;  // src: GUESS (medium) 4096-aligned x base
    float fxT = tx;  // src: GUESS (medium) tile base x
    int xInTile = x - fxT;  // src: GUESS (low) x offset in tile
    float xScaled = (float)xInTile * inv;  // src: GUESS (low) scaled x fraction
    int xSteps = xScaled;  // src: GUESS (low) truncated scaled x
    pos->x = (float)xSteps * tile + fxT;
    float yScaled = (float)yInTile * inv;  // src: GUESS (low) scaled y fraction
    int yPart = yScaled;  // src: GUESS (medium) returned y-part
    *(int*)((float*)pos + 2) = 0;
    pos->y = (float)yPart * tile + ty;
    return (unsigned long long)(unsigned)yPart;
}

// sub_140666720  name: SeenData::GetPosForCoord  // src: FO4_PDB (?GetPosForCoord@SeenData@@SAXAEBVNiPoint3@@_NAEAH2@Z, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 16.8)
// Computes cell-local grid indices from a 2D world coordinate.
// static
void SeenData::GetPosForCoord(const float* pos /* src: GUESS (high) */, bool centered /* src: GUESS (high) */, int* outX /* src: GUESS (high) */, int* outY /* src: GUESS (high) */) {
    SKD_FN(140666720);
    if (centered) {
        // Offset by half a 4096-unit cell so the cell origin is centered.
        int ix = (int)pos[0] - (((int)pos[0] - 2048) & ~4095) - 2048;  // src: GUESS (medium)
        int iy = (int)pos[1] - (((int)pos[1] - 2048) & ~4095) - 2048;  // src: GUESS (medium)
        *outX = ix;
        *outX = ix / (int)(*(float*)&SeenData_fPosSize);
        *outY = iy;
        *outY = iy / (int)(*(float*)&SeenData_fPosSize);
    } else {
        // Snap to the 4096-unit cell origin, then take the offset within it.
        int fx = (int)FastFloor(pos[0]) & ~4095;  // src: GUESS (medium)
        int fy = (int)FastFloor(pos[1]) & ~4095;  // src: GUESS (medium)
        int ix = (int)pos[0] - fx;  // src: GUESS (medium)
        int iy = (int)pos[1] - fy;  // src: GUESS (medium)
        *outX = ix;
        *outX = ix / (int)(*(float*)&SeenData_fPosSize);
        *outY = iy;
        *outY = iy / (int)(*(float*)&SeenData_fPosSize);
    }
}
