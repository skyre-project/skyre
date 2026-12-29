// name: PackParticleStripUtil_GetVerts  // src: FO4_PDB (?PackParticleStripUtil_GetVerts@@YA_NQEAPEBVNiPoint3@@PEBV1@1MQEAV1@2AEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 17.5)
// Retail 0x140fbe3d0 (2268 B). Builds the frame of one strip-particle segment:
//   dirOut  (a7)  = the segment direction (to the new point `pos`, blended with the previous direction and normalised);
//   axesOut (a6)  = two side axes (2 x vec3) = the previous segment's axes rotated by the turn from the previous
//                   direction to the new one (axis = prev x dir, angle = acos(prev . dir)); with no previous segment
//                   the axes are derived from the direction and a fixed tilt vector;
//   edgesOut(a5)  = 4 points: entry +/- axis2*width/2, entry +/- axis1*width/2.
// prev = {prevDir, prevAxis1, prevAxis2} pointers (prevDir null = no previous segment). pos null = re-use prevDir.
// Returns false only when both pos and prevDir are null.
#include <math.h>
#include <xmmintrin.h>

extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf (CRT)
extern "C" void NiMatrix3_MakeRotation(float* mat, float angle, const float* axis);  // 140fbed60: rotation matrix from angle/axis
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540: normalise vec3 in place

namespace {
inline float Sqrt(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }

// angle between unit vectors from their dot product: 0 for >= 1, pi for <= -1
inline float AngleOf(float dot) {
    float a = 0.0f;
    if (dot > -1.0f) {
        if (dot < 1.0f) a = acosf_a98fa(dot);
    } else {
        a = 3.1415927f;
    }
    return a;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140fbe3d0(float** prev, float* entry, float* pos, float width, float* edgesOut, float* axesOut,
                              float* dirOut) {
    float* prevDir = prev[0];  // src: GUESS (high) (prev[0], the previous segment direction)
    float r1x, r1y, r1z, r2x, r2y, r2z;
    float m[9];
    float axis[3];
    if (!pos) {
        if (!prevDir) return false;
        float cx = prevDir[0];
        dirOut[0] = cx;
        float cy = prevDir[1];
        dirOut[1] = cy;
        float cz = prevDir[2];
        dirOut[2] = cz;
        prevDir = prev[0];
        float pz = prevDir[2], py = prevDir[1], px = prevDir[0];
        float ax = pz * cy - py * cz;
        float ay = px * cz - pz * cx;
        float az = py * cx - px * cy;
        float len = Sqrt(ay * ay + ax * ax + az * az);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            axis[0] = ax * inv;
            axis[1] = ay * inv;
            axis[2] = inv * az;
        } else {
            axis[0] = 0.0f;
            axis[1] = 0.0f;
            axis[2] = 0.0f;
        }
        float dot = px * cx + py * cy + pz * cz;
        NiMatrix3_MakeRotation(m, AngleOf(dot), axis);
    } else if (!prevDir) {
        float dx = pos[0];
        dirOut[0] = dx;
        float dy = pos[1];
        dirOut[1] = dy;
        float dz = pos[2];
        dirOut[2] = dz;
        dx -= entry[0];
        dirOut[0] = dx;
        dy -= entry[1];
        float tangentDepth = dx * 0.9950372f;
        float tangentLateral = dx * -0.09950372f;
        dirOut[1] = dy;
        dz -= entry[2];
        dirOut[2] = dz;
        float tangentVertical = dz * 0.09950372f - dy * 0.9950372f;
        float len = Sqrt(dx * dx * 0.990099f + tangentVertical * tangentVertical + dx * dx * 0.00990099f);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            tangentVertical *= inv;
            tangentDepth *= inv;
            tangentLateral *= inv;
        } else {
            tangentVertical = 0.0f;
            tangentDepth = 0.0f;
            tangentLateral = 0.0f;
        }
        float axisOneX = tangentDepth * dz - tangentLateral * dy;
        float axisOneY = tangentLateral * dx - tangentVertical * dz;
        float axisOneZ = tangentVertical * dy - tangentDepth * dx;
        float len2 = Sqrt(axisOneY * axisOneY + axisOneX * axisOneX + axisOneZ * axisOneZ);
        if (len2 > 1e-6f) {
            float inv = 1.0f / len2;
            axisOneX *= inv;
            axisOneY *= inv;
            axisOneZ *= inv;
        } else {
            axisOneX = 0.0f;
            axisOneY = 0.0f;
            axisOneZ = 0.0f;
        }
        r1x = axisOneX;
        r1y = axisOneY;
        r1z = axisOneZ;
        r2x = tangentVertical;
        r2y = tangentDepth;
        r2z = tangentLateral;
        goto tail;
    } else {
        float dy = pos[1] - entry[1];
        float dx = pos[0] - entry[0];
        float dz = pos[2] - entry[2];
        float len = Sqrt(dy * dy + dx * dx + dz * dz);
        float nx, ny, nz;
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            nx = inv * dx;
            ny = inv * dy;
            nz = inv * dz;
        } else {
            nx = 0.0f;
            ny = 0.0f;
            nz = 0.0f;
        }
        dirOut[0] = nx;
        dirOut[1] = ny;
        dirOut[2] = nz;
        prevDir = prev[0];
        dirOut[0] = nx + prevDir[0];
        dirOut[1] = ny + prevDir[1];
        dirOut[2] = nz + prevDir[2];
        NiPoint3_Unitize(dirOut);
        prevDir = prev[0];
        float cy = dirOut[1], cz = dirOut[2], cx = dirOut[0];
        float pz = prevDir[2], py = prevDir[1], px = prevDir[0];
        float ax = cy * pz - cz * py;
        float ay = px * cz - cx * pz;
        float az = cx * py - px * cy;
        float alen = Sqrt(ay * ay + ax * ax + az * az);
        if (alen > 1e-6f) {
            float inv = 1.0f / alen;
            axis[0] = inv * ax;
            axis[1] = inv * ay;
            axis[2] = inv * az;
        } else {
            axis[0] = 0.0f;
            axis[1] = 0.0f;
            axis[2] = 0.0f;
        }
        float dot = cx * px + py * cy + pz * cz;
        NiMatrix3_MakeRotation(m, AngleOf(dot), axis);
    }
    {
        // rotate the previous axes by m
        float* prevAxis1 = prev[1];  // src: GUESS (medium) (prev[1], first side axis of the previous segment)
        float bx = prevAxis1[0], by = prevAxis1[1], bz = prevAxis1[2];
        r1x = m[0] * bx + m[1] * by + m[2] * bz;
        r1y = m[3] * bx + m[4] * by + m[5] * bz;
        r1z = m[6] * bx + m[7] * by + m[8] * bz;
        float* prevAxis2 = prev[2];  // src: GUESS (medium) (prev[2], second side axis of the previous segment)
        float qx = prevAxis2[0], qy = prevAxis2[1], qz = prevAxis2[2];
        r2x = m[0] * qx + m[1] * qy + m[2] * qz;
        r2y = m[3] * qx + m[4] * qy + m[5] * qz;
        r2z = m[6] * qx + m[7] * qy + m[8] * qz;
    }
tail:
    NiPoint3_Unitize(dirOut);
    {
        float h = width * 0.5f;
        float sx = r2x * h, sy = r2y * h, sz = r2z * h;
        float ex = entry[0];
        edgesOut[0] = ex;
        float ey = entry[1];
        edgesOut[1] = ey;
        float ez = entry[2];
        edgesOut[0] = sx + ex;
        edgesOut[1] = sy + ey;
        edgesOut[2] = sz + ez;
        edgesOut[3] = entry[0];
        edgesOut[4] = entry[1];
        edgesOut[5] = entry[2];
        edgesOut[3] = edgesOut[3] - sx;
        edgesOut[5] = edgesOut[5] - sz;
        edgesOut[4] = edgesOut[4] - sy;
        float tx = r1x * h, ty = r1y * h, tz = r1z * h;
        edgesOut[6] = entry[0];
        edgesOut[7] = entry[1];
        edgesOut[8] = entry[2];
        edgesOut[6] = tx + edgesOut[6];
        edgesOut[7] = ty + edgesOut[7];
        edgesOut[8] = tz + edgesOut[8];
        edgesOut[9] = entry[0];
        edgesOut[10] = entry[1];
        edgesOut[11] = entry[2];
        edgesOut[9] = edgesOut[9] - tx;
        edgesOut[11] = edgesOut[11] - tz;
        edgesOut[10] = edgesOut[10] - ty;
    }
    axesOut[0] = r1x;
    axesOut[1] = r1y;
    axesOut[2] = r1z;
    axesOut[3] = r2x;
    axesOut[4] = r2y;
    axesOut[5] = r2z;
    return true;
}
