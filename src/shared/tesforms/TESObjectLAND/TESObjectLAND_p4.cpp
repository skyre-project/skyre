// TESObjectLAND: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectLAND.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESObjectLAND.cpp.
#include "types/LandTextureLayerData.h"
#include "skd_ints.h"
#include "types/TESObjectLAND.h"
struct TESObjectCELL;

namespace {
// Struct_1402aeef0_outTile: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402aeef0_outTile {
    unsigned char _pad_0[0x4C];
    unsigned char isFlippedDiagonal;                // 4C  src: GUESS (medium)
    bool isSecondTriangle;                         // 4D  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402aeef0_outTile) == 0x4E, "Struct_1402aeef0_outTile layout");
}
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL*, void*, void*);  // 1402bc660
extern "C" float TESObjectLAND_GetWorldCellY(TESObjectLAND*);  // 1402ad1c0
extern "C" float TESObjectLAND_GetWorldCellX(TESObjectLAND*);  // 1402ad160

// sub_1402aeef0  name: TESObjectLAND::GetCoordData  // src: LE_MAP (?GetCoordData@TESObjectLAND@@QBE_NPAUCOORD_DATA@@ABVNiPoint3@@I@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402aeef0 -- map a world point param_3 to cell/quad-tree tile coordinates in param_2 for
//   grid param_1: compute tile indices (floor-div by 4096/128), sub-tile, and nearest corner.
unsigned long long TESObjectLAND::GetCoordData(float* outTile /* src: GUESS (medium) */, float* worldPos /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1402aeef0);
    TESObjectLAND* const self = this;
    unsigned b = 0x7F7FFFFF;
    const float FMAX = *(float*)&b;

    int cellColumn = 0, local_res8 = 0;
    LandTextureLayerData* loadedBlock = self->loadedData;
    if (loadedBlock == 0) {
        if (self->parentCell == nullptr) {
            cellColumn = 0;
            local_res8 = 0;
            loadedBlock = 0;
        } else {
            TESObjectCELL_GetDataXandY(self->parentCell, &cellColumn, &local_res8);
            loadedBlock = self->loadedData;
        }
    } else {
        cellColumn = loadedBlock->cellX;
        local_res8 = loadedBlock->cellY;
    }

    float cellMinX = (float)cellColumn * 4096.0f;
    float cellMinY = (float)local_res8 * 4096.0f;
    float localX = *worldPos;
    // retail COMISS x,lo / JC: an unordered (NaN) coordinate is rejected too, so test !(x >= lo)
    if (loadedBlock == 0 || !(localX >= cellMinX) || cellMinX + 4096.0f < localX ||
        !(worldPos[1] >= cellMinY) || cellMinY + 4096.0f < worldPos[1])
        return 0;

    localX = localX - cellMinX;
    *outTile = localX;
    float localY = worldPos[1] - cellMinY;
    int* pi = (int*)outTile;
    int iA = localX * 0.00048828125f;
    outTile[1] = localY;
    pi[4] = iA;
    unsigned remainder = (unsigned)(int)localX & 0x800007ff;
    if ((int)remainder < 0) remainder = (remainder - 1 | 0xfffff800) + 1;
    if (remainder == 0 && (int)localX != 0) {
        iA = iA - 1;
        pi[4] = iA;
    }

    int iB = localY * 0.00048828125f;
    pi[5] = iB;
    remainder = (unsigned)(int)localY & 0x800007ff;
    if ((int)remainder < 0) remainder = (remainder - 1 | 0xfffff800) + 1;
    if (remainder == 0 && (int)localY != 0) {
        iB = iB - 1;
        pi[5] = iB;
    }

    pi[6] = iA + iB * 2;
    if ((flags & 8) != 0) return 1;

    cellMinX = (float)(iA << 0xb) + cellMinX;
    cellMinY = (float)(iB << 0xb) + cellMinY;
    outTile[2] = *worldPos - cellMinX;
    outTile[3] = worldPos[1] - cellMinY;
    float worldCellY = TESObjectLAND_GetWorldCellY(self);
    localY = TESObjectLAND_GetWorldCellX(self);

    unsigned truncatedX = (unsigned)(int)outTile[2];
    int iC = outTile[2] * 0.0078125f;
    pi[9] = iC;
    remainder = truncatedX & 0x8000007f;
    if ((int)remainder < 0) remainder = (remainder - 1 | 0xffffff80) + 1;
    if (remainder == 0 && truncatedX != 0) {
        iC = iC - 1;
        pi[9] = iC;
    }

    truncatedX = (unsigned)(int)outTile[3];
    int iD = outTile[3] * 0.0078125f;
    pi[10] = iD;
    remainder = truncatedX & 0x8000007f;
    if ((int)remainder < 0) remainder = (remainder - 1 | 0xffffff80) + 1;
    if (remainder == 0 && truncatedX != 0) {
        iD = iD - 1;
        pi[10] = iD;
    }

    int* cornerSlot = pi + 0x10;
    int iE = iD * 0x11 + iC;
    outTile[7] = *worldPos - ((float)(iC << 7) + cellMinX);
    cellMinX = worldPos[1];
    pi[0xb] = pi[6];
    cellMinX = cellMinX - ((float)(iD << 7) + cellMinY);
    outTile[8] = cellMinX;

    bool isFlipped;
    if (((iD + iC) & 1) == 0) {
        ((Struct_1402aeef0_outTile*)outTile)->isFlippedDiagonal = 0;
        pi[0x11] = iE;
        pi[0x12] = pi[10] * 0x11 + pi[9] + 0x12;
        int tileIndex = pi[10] * 0x11 + pi[9];
        isFlipped = outTile[7] <= cellMinX;
        int iv = tileIndex + 1;
        if (outTile[7] <= cellMinX) iv = tileIndex + 0x11;
        *cornerSlot = iv;
    } else {
        ((Struct_1402aeef0_outTile*)outTile)->isFlippedDiagonal = 1;
        pi[0x11] = iE + 1;
        pi[0x12] = (pi[10] + 1) * 0x11 + pi[9];
        int iv = pi[10] * 0x11 + pi[9];
        isFlipped = 128.0f < outTile[7] + outTile[8];
        if (isFlipped) iv = iv + 0x12;
        *cornerSlot = iv;
    }
    ((Struct_1402aeef0_outTile*)outTile)->isSecondTriangle = isFlipped;

    int iF;
    if ((flags & 4) == 0) {
        iF = *cornerSlot;
    } else {
        cellMinX = *worldPos;
        remainder = (unsigned)(int)cellMinX & 0x8000007f;
        if ((int)remainder < 0) remainder = (remainder - 1 | 0xffffff80) + 1;
        bool corner = false;
        if (remainder == 0) {
            remainder = (unsigned)(int)worldPos[1] & 0x8000007f;
            if ((int)remainder < 0) remainder = (remainder - 1 | 0xffffff80) + 1;
            if (remainder == 0) {
                iF = (((int)outTile[3] + ((int)outTile[3] >> 0x1f & 0x7f)) >> 7) * 0x11 +
                     (((int)outTile[2] + ((int)outTile[2] >> 0x1f & 0x7f)) >> 7);
                corner = true;
            }
        }
        if (!corner) {
            float fy = worldPos[1];
            u64 best = 0;
            unsigned i = 0;
            float bestD = FMAX;
            do {
                struct {
                    float x, y, z;
                } o;
                o.x = 0;
                o.y = 0;
                o.z = 0;
                self->GetVertex(pi[6], *cornerSlot, (float*)&o);
                float dy = o.y - (fy - (worldCellY + 2048.0f));
                float dx = o.x - (cellMinX - (localY + 2048.0f));
                float d = dy * dy + dx * dx;
                unsigned sel = i;
                if (bestD <= d) {
                    sel = best;
                    d = bestD;
                }
                unsigned next = i + 1;
                i = next;
                cornerSlot = cornerSlot + 1;
                best = sel;
                bestD = d;
                if ((int)next >= 3) {
                    i = next;
                    break;
                }
            } while (true);
            iF = pi[(long long)(int)best + 0x10];
        }
    }

    pi[0xf] = iF;
    if ((flags & 3) != 0) {
        struct {
            float x, y, z;
        } o;
        o.x = 0;
        o.y = 0;
        o.z = 0;
        self->GetVertex(pi[6], pi[0xf], (float*)&o);
        if ((flags & 2) != 0) {
            outTile[0xe] = o.z;
            outTile[0xc] = localY + 2048.0f + o.x;
            outTile[0xd] = worldCellY + 2048.0f + o.y;
            return this->GetCoordData(outTile, outTile + 0xc, flags & 0xfffffffd);
        }
        float m = TESObjectLAND_GetWorldCellX(self);
        outTile[0xc] = m + o.x + 2048.0f;
        float n = TESObjectLAND_GetWorldCellY(self);
        outTile[0xd] = n + o.y + 2048.0f;
    }
    return 1;
}
