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
    unsigned char unk4C;                // 4C
    bool unk4D;                         // 4D
};
static_assert(sizeof(Struct_1402aeef0_outTile) == 0x4E, "Struct_1402aeef0_outTile layout");
}
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL*, void*, void*);  // 1402bc660
extern "C" float TESObjectLAND_GetWorldCellY(TESObjectLAND*);  // 1402ad1c0
extern "C" float TESObjectLAND_GetWorldCellX(TESObjectLAND*);  // 1402ad160

// sub_1402aeef0  name: TESObjectLAND::GetCoordData  // src: LE_MAP (?GetCoordData@TESObjectLAND@@QBE_NPAUCOORD_DATA@@ABVNiPoint3@@I@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_1402aeef0 -- map a world point param_3 to cell/quad-tree tile coordinates in param_2 for
//   grid param_1: compute tile indices (floor-div by 4096/128), sub-tile, and nearest corner.
unsigned long long TESObjectLAND::GetCoordData(float* outTile /* src: GUESS (medium) */, float* worldPos /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1402aeef0);
    TESObjectLAND* const self = this;
    unsigned b = 0x7F7FFFFF;
    const float FMAX = *(float*)&b;

    int local_98 = 0, local_res8 = 0;
    LandTextureLayerData* uVar2 = self->loadedData;
    if (uVar2 == 0) {
        if (self->parentCell == nullptr) {
            local_98 = 0;
            local_res8 = 0;
            uVar2 = 0;
        } else {
            TESObjectCELL_GetDataXandY(self->parentCell, &local_98, &local_res8);
            uVar2 = self->loadedData;
        }
    } else {
        local_98 = uVar2->cellX;
        local_res8 = uVar2->cellY;
    }

    float fVar13 = (float)local_98 * 4096.0f;
    float fVar14 = (float)local_res8 * 4096.0f;
    float fVar12 = *worldPos;
    // retail COMISS x,lo / JC: an unordered (NaN) coordinate is rejected too, so test !(x >= lo)
    if (uVar2 == 0 || !(fVar12 >= fVar13) || fVar13 + 4096.0f < fVar12 ||
        !(worldPos[1] >= fVar14) || fVar14 + 4096.0f < worldPos[1])
        return 0;

    fVar12 = fVar12 - fVar13;
    *outTile = fVar12;
    float fVar15 = worldPos[1] - fVar14;
    int* pi = (int*)outTile;
    int iA = fVar12 * 0.00048828125f;
    outTile[1] = fVar15;
    pi[4] = iA;
    unsigned uVar1 = (unsigned)(int)fVar12 & 0x800007ff;
    if ((int)uVar1 < 0) uVar1 = (uVar1 - 1 | 0xfffff800) + 1;
    if (uVar1 == 0 && (int)fVar12 != 0) {
        iA = iA - 1;
        pi[4] = iA;
    }

    int iB = fVar15 * 0.00048828125f;
    pi[5] = iB;
    uVar1 = (unsigned)(int)fVar15 & 0x800007ff;
    if ((int)uVar1 < 0) uVar1 = (uVar1 - 1 | 0xfffff800) + 1;
    if (uVar1 == 0 && (int)fVar15 != 0) {
        iB = iB - 1;
        pi[5] = iB;
    }

    pi[6] = iA + iB * 2;
    if ((flags & 8) != 0) return 1;

    fVar13 = (float)(iA << 0xb) + fVar13;
    fVar14 = (float)(iB << 0xb) + fVar14;
    outTile[2] = *worldPos - fVar13;
    outTile[3] = worldPos[1] - fVar14;
    float fVar4 = TESObjectLAND_GetWorldCellY(self);
    fVar15 = TESObjectLAND_GetWorldCellX(self);

    unsigned uVar7 = (unsigned)(int)outTile[2];
    int iC = outTile[2] * 0.0078125f;
    pi[9] = iC;
    uVar1 = uVar7 & 0x8000007f;
    if ((int)uVar1 < 0) uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
    if (uVar1 == 0 && uVar7 != 0) {
        iC = iC - 1;
        pi[9] = iC;
    }

    uVar7 = (unsigned)(int)outTile[3];
    int iD = outTile[3] * 0.0078125f;
    pi[10] = iD;
    uVar1 = uVar7 & 0x8000007f;
    if ((int)uVar1 < 0) uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
    if (uVar1 == 0 && uVar7 != 0) {
        iD = iD - 1;
        pi[10] = iD;
    }

    int* pfVar11 = pi + 0x10;
    int iE = iD * 0x11 + iC;
    outTile[7] = *worldPos - ((float)(iC << 7) + fVar13);
    fVar13 = worldPos[1];
    pi[0xb] = pi[6];
    fVar13 = fVar13 - ((float)(iD << 7) + fVar14);
    outTile[8] = fVar13;

    bool bVar6;
    if (((iD + iC) & 1) == 0) {
        ((Struct_1402aeef0_outTile*)outTile)->unk4C = 0;
        pi[0x11] = iE;
        pi[0x12] = pi[10] * 0x11 + pi[9] + 0x12;
        int iVar5 = pi[10] * 0x11 + pi[9];
        bVar6 = outTile[7] <= fVar13;
        int iv = iVar5 + 1;
        if (outTile[7] <= fVar13) iv = iVar5 + 0x11;
        *pfVar11 = iv;
    } else {
        ((Struct_1402aeef0_outTile*)outTile)->unk4C = 1;
        pi[0x11] = iE + 1;
        pi[0x12] = (pi[10] + 1) * 0x11 + pi[9];
        int iv = pi[10] * 0x11 + pi[9];
        bVar6 = 128.0f < outTile[7] + outTile[8];
        if (bVar6) iv = iv + 0x12;
        *pfVar11 = iv;
    }
    ((Struct_1402aeef0_outTile*)outTile)->unk4D = bVar6;

    int iF;
    if ((flags & 4) == 0) {
        iF = *pfVar11;
    } else {
        fVar13 = *worldPos;
        uVar1 = (unsigned)(int)fVar13 & 0x8000007f;
        if ((int)uVar1 < 0) uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
        bool corner = false;
        if (uVar1 == 0) {
            uVar1 = (unsigned)(int)worldPos[1] & 0x8000007f;
            if ((int)uVar1 < 0) uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
            if (uVar1 == 0) {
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
                self->GetVertex(pi[6], *pfVar11, (float*)&o);
                float dy = o.y - (fy - (fVar4 + 2048.0f));
                float dx = o.x - (fVar13 - (fVar15 + 2048.0f));
                float d = dy * dy + dx * dx;
                unsigned sel = i;
                if (bestD <= d) {
                    sel = best;
                    d = bestD;
                }
                unsigned next = i + 1;
                i = next;
                pfVar11 = pfVar11 + 1;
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
            outTile[0xc] = fVar15 + 2048.0f + o.x;
            outTile[0xd] = fVar4 + 2048.0f + o.y;
            return this->GetCoordData(outTile, outTile + 0xc, flags & 0xfffffffd);
        }
        float m = TESObjectLAND_GetWorldCellX(self);
        outTile[0xc] = m + o.x + 2048.0f;
        float n = TESObjectLAND_GetWorldCellY(self);
        outTile[0xd] = n + o.y + 2048.0f;
    }
    return 1;
}
