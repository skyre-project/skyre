// NiTrigon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTrigon.h
#include "types/NiTrigon.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "types/NiStream.h"
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);
extern "C" void NiPoint3_SaveBinary(char* dst /* src: GUESS (low) */, NiStream* ctx /* src: GUESS (low) */);

// sub_140f46480  name: NiTrigon::GetNormal  // src: FO4_PDB (NiTrigon::GetNormal, grow rv6 G1)
// sub_140f46480: normalized cross product of two 3-vectors packed in a1 (+0x0C..+0x20); writes 3 floats to a2, returns a2.
float* NiTrigon::GetNormal(float* out /* src: GUESS (medium) */) {
    SKD_FN(140f46480);
    float* vecs /* src: GUESS (medium) */ = (float*)this;
    float bx = vecs[6];  // src: GUESS (medium)
    float bx_ay = bx * vecs[4];  // src: GUESS (medium)
    float cross_x = (vecs[4] * vecs[8]) - (vecs[5] * vecs[7]);  // src: GUESS (high)
    float bx_az = bx * vecs[5];  // src: GUESS (medium)
    float ax_bz = vecs[3] * vecs[8];  // src: GUESS (medium)
    float cross_z = (vecs[3] * vecs[7]) - bx_ay;  // src: GUESS (high)
    out[0] = cross_x;
    float cross_y = bx_az - ax_bz;  // src: GUESS (high)
    float len_sq = (cross_y * cross_y + cross_x * cross_x) + cross_z * cross_z;  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(len_sq)));  // src: GUESS (medium)
    float nz;  // src: GUESS (medium)
    float ny;  // src: GUESS (medium)
    float nx;  // src: GUESS (medium)
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (high)
        nz = cross_z * inv;
        ny = cross_y * inv;
        nx = cross_x * inv;
    } else {
        // degenerate input: return the zero vector
        nz = 0.0f;
        ny = 0.0f;
        nx = 0.0f;
    }
    out[0] = nx;
    out[1] = ny;
    out[2] = nz;
    return out;  // src: GUESS (low)
}

// sub_140f46650  name: NiTrigon::LoadBinary  // src: FO4_PDB (NiTrigon::LoadBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
void NiTrigon::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f46650);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    // three consecutive 12-byte elements in dst, each filled by the same helper (ReadNiPoint3)
    ReadNiPoint3(dst, kStream);
    ReadNiPoint3(dst + 0xC, kStream);
    ReadNiPoint3(dst + 0x18, kStream);
}

// sub_140f46690  name: NiTrigon::SaveBinary  // src: FO4_PDB (NiTrigon::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140f46690: calls sub_140edc070 (NiStream::ReadPoint3) on this+0, this+0xC, then tail-calls it on this+0x18 (same ctx).
void NiTrigon::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f46690);
    char* self /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(self, kStream);
    NiPoint3_SaveBinary(self + 0xC, kStream);
    NiPoint3_SaveBinary(self + 0x18, kStream);
}
