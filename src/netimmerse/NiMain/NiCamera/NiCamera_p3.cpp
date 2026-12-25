// NiCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCamera.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiCamera.cpp.
#include "types/NiCamera.h"
static inline float F(const char* c, int o) { return *(const float*)(c + o); }
static inline void clampXY(float& mn, float& mx) {
    if (-1.0f > mn) {
        mn = -1.0f;
        if (mx >= -1.0f) {
            if (mx > 1.0f) mx = 1.0f;
        } else {
            mx = -1.0f;
        }
    } else if (mx > 1.0f) {
        mx = 1.0f;
        if (mn > 1.0f) mn = 1.0f;
    }
}

// sub_140ef04b0  name: NiCamera::ScreenSpaceBoundBound  // src: FO4_PDB (NiCamera::ScreenSpaceBoundBound, Diaphora partial match (Same rare MD Index, ratio 0.789), agrees with candidate rank 1)
// sub_140ef04b0 -- NiCamera: project a bounding sphere (x,y,z,radius in s) to screen space.
// Writes the min extents to mn[0..2] and the max extents to mx[0..2] (x,y clamped to [-1,1],
// z to [0,1]); if any projected corner is behind the near limit, x/y become the full range.
void NiCamera::ScreenSpaceBoundBound(const float* kSBound /* name src: FO4_PDB */, float* kMinBound /* name src: FO4_PDB */, float* kMaxBound /* name src: FO4_PDB */, float fZeroTolerance /* name src: FO4_PDB */) {
    SKD_FN(140ef04b0);
    float x = kSBound[0], y = kSBound[1], z = kSBound[2], r = kSBound[3];  // src: GUESS (low)
    float inv = 1.0f / (this->viewFrustum.fFar - this->viewFrustum.fNear);  // src: GUESS (low)
    float zmn, zmx;  // src: GUESS (low)
    if (this->viewFrustum.bOrtho) {
        zmn = 0.0f;
        zmx = 0.0f;
    } else {
        float t = ((y - this->world.translate.y) * this->world.rotate.entry[1][0] + (x - this->world.translate.x) * this->world.rotate.entry[0][0]) +
                  (z - this->world.translate.z) * this->world.rotate.entry[2][0];  // src: GUESS (low)
        t = t - this->viewFrustum.fNear;
        zmn = (t - r) * inv;
        zmx = (t + r) * inv;
    }
    kMinBound[2] = zmn;
    kMaxBound[2] = zmx;

    bool ok = false;  // src: GUESS (medium)
    float dx = r * this->world.rotate.entry[0][2], dy = r * this->world.rotate.entry[1][2], dz = r * this->world.rotate.entry[2][2];  // src: GUESS (low)
    do {
        float px = x - dx, py = y - dy, pz = z - dz;  // src: GUESS (low)
        float h = ((px * this->worldToCam[3][0] + py * this->worldToCam[3][1]) + pz * this->worldToCam[3][2]) + this->worldToCam[3][3];  // src: GUESS (low)
        if (!(h > fZeroTolerance)) break;
        kMinBound[0] = (((py * this->worldToCam[0][1] + px * this->worldToCam[0][0]) + pz * this->worldToCam[0][2]) + this->worldToCam[0][3]) / h;
        px = x + dx;
        py = y + dy;
        pz = z + dz;
        h = ((px * this->worldToCam[3][0] + py * this->worldToCam[3][1]) + pz * this->worldToCam[3][2]) + this->worldToCam[3][3];
        if (!(h > fZeroTolerance)) break;
        kMaxBound[0] = (((py * this->worldToCam[0][1] + px * this->worldToCam[0][0]) + pz * this->worldToCam[0][2]) + this->worldToCam[0][3]) / h;
        float ex = r * this->world.rotate.entry[0][1], ey = r * this->world.rotate.entry[1][1], ez = r * this->world.rotate.entry[2][1];  // src: GUESS (low)
        px = x - ex;
        py = y - ey;
        pz = z - ez;
        h = ((px * this->worldToCam[3][0] + py * this->worldToCam[3][1]) + pz * this->worldToCam[3][2]) + this->worldToCam[3][3];
        if (!(h > fZeroTolerance)) break;
        kMinBound[1] = (((py * this->worldToCam[1][1] + px * this->worldToCam[1][0]) + pz * this->worldToCam[1][2]) + this->worldToCam[1][3]) / h;
        px = x + ex;
        py = y + ey;
        pz = z + ez;
        h = ((px * this->worldToCam[3][0] + py * this->worldToCam[3][1]) + pz * this->worldToCam[3][2]) + this->worldToCam[3][3];
        if (!(h > fZeroTolerance)) break;
        kMaxBound[1] = (((py * this->worldToCam[1][1] + px * this->worldToCam[1][0]) + pz * this->worldToCam[1][2]) + this->worldToCam[1][3]) / h;
        ok = true;
    } while (0);

    if (!ok) {
        kMinBound[1] = -1.0f;
        kMinBound[0] = -1.0f;
        kMaxBound[0] = 1.0f;
        kMaxBound[1] = 1.0f;
    } else {
        clampXY(kMinBound[0], kMaxBound[0]);
        clampXY(kMinBound[1], kMaxBound[1]);
    }

    if (0.0f > kMinBound[2]) {
        kMinBound[2] = 0.0f;
        if (kMaxBound[2] >= 0.0f) {
            if (kMaxBound[2] > 1.0f) kMaxBound[2] = 1.0f;
        } else {
            kMaxBound[2] = 0.0f;
        }
    } else if (kMaxBound[2] > 1.0f) {
        kMaxBound[2] = 1.0f;
        if (kMinBound[2] > 1.0f) kMinBound[2] = 1.0f;
    }
}
