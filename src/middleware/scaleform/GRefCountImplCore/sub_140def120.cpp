// name: GScreenToWorld::GetWorldPoint(GPoint3F*)  // src: SCALEFORM_SDK (GScreenToWorld.h declares void GetWorldPoint(GPoint3F *ptOut) and the members Sx, Sy, LastX, LastY, MatProj, MatView, MatWorld; matched by what it does: GetWorldPoint(GPointF*), sub_140def570, calls it; confidence: high)
// sub_140def120: Finds the point of the movie's plane under the screen point (Sx, Sy): unprojects the screen point at two depths
// into the space of the movie (through the inverse of the projection and the inverse of world * view) and intersects the line
// through both with the plane z = 0. Keeps x and y in LastX / LastY. Does nothing while one of the three matrices is missing.
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {

struct alignas(16) Matrix3D {  // GMatrix3D: 4x4, row by row; src: SHAPE
    float M[16];
};

struct Point3F {  // GPoint3F; src: SHAPE
    float x, y, z;
};

struct ScreenToWorld {  // GScreenToWorld  // src: SCALEFORM_SDK (member names)
    float Sx, Sy;                       // 00  the screen point, -1..1
    float LastX, LastY;                 // 08
    const Matrix3D* MatProj;            // 10
    const Matrix3D* MatView;            // 18
    const Matrix3D* MatWorld;           // 20
};
static_assert(offsetof(ScreenToWorld, MatWorld) == 0x20, "GScreenToWorld layout");

constexpr float kNearDepth = 0.5f;  // the two depths of the screen point; src: GUESS (medium)
constexpr float kFarDepth = 100.0f;

}  // namespace

extern "C" void NiMatrix4_SetIdentity(Matrix3D* matrix);  // 140d02350: GMatrix3D: the identity
extern "C" void GMatrix3D_MatrixInverse(Matrix3D* self, Matrix3D* result, const Matrix3D* matrix);  // 140d01410: GMatrix3D: the inverse
extern "C" void MultiplyMatrix4x4(Matrix3D* product, const Matrix3D* a, const Matrix3D* b);  // 140d015b0: product = a * b
extern "C" void GScreenToWorld_VectorMult(ScreenToWorld* self, float* result, const Matrix3D* matrix, float x, float y, float z, float w);  // 140def6d0: VectorMult

extern "C" void sub_140def120(ScreenToWorld* self, Point3F* ptOut /* src: SCALEFORM_SDK */) {
    if (!self->MatProj || !self->MatView || !self->MatWorld)
        return;
    Matrix3D invWorldView, worldView, invProj;
    NiMatrix4_SetIdentity(&invWorldView);
    NiMatrix4_SetIdentity(&worldView);
    NiMatrix4_SetIdentity(&invProj);
    GMatrix3D_MatrixInverse(&invProj, &invProj, self->MatProj);
    worldView = *self->MatWorld;
    const Matrix3D world = *self->MatWorld;
    MultiplyMatrix4x4(&worldView, &world, self->MatView);
    GMatrix3D_MatrixInverse(&invWorldView, &invWorldView, &worldView);

    // the screen point at both depths, in clip space (x, y, z and w), back through the projection
    const float* const p = self->MatProj->M;
    const float sumZ = p[6] * 0.0f + p[2] * 0.0f;
    const float sumW = p[7] * 0.0f + p[3] * 0.0f;
    const float wNear = (sumW - p[11] * kNearDepth) + p[15];
    const float wFar = (sumW - p[11] * kFarDepth) + p[15];
    float nearPoint[4], farPoint[4];
    GScreenToWorld_VectorMult(self, nearPoint, &invProj, self->Sx * wNear, self->Sy * wNear, ((sumZ - p[10] * kNearDepth) + p[14]) * wNear, wNear);
    GScreenToWorld_VectorMult(self, farPoint, &invProj, self->Sx * wFar, self->Sy * wFar, ((sumZ - p[10] * kFarDepth) + p[14]) * wFar, wFar);

    // both into the space of the movie
    const float* const m = invWorldView.M;
    const float nx = nearPoint[3] * nearPoint[0], ny = nearPoint[1] * nearPoint[3], nz = nearPoint[2] * nearPoint[3];
    const float fx = farPoint[3] * farPoint[0], fy = farPoint[1] * farPoint[3], fz = farPoint[2] * farPoint[3];
    const float x1 = ((ny * m[4] + nx * m[0]) + nz * m[8]) + m[12];
    const float y1 = ((nx * m[1] + ny * m[5]) + nz * m[9]) + m[13];
    const float z1 = ((nx * m[2] + ny * m[6]) + nz * m[10]) + m[14];
    const float x2 = ((fx * m[0] + fy * m[4]) + fz * m[8]) + m[12];
    const float y2 = ((fx * m[1] + fy * m[5]) + fz * m[9]) + m[13];
    const float dz = (((fx * m[2] + fy * m[6]) + fz * m[10]) + m[14]) - z1;

    // where the line crosses z = 0
    const float t = -(z1 / dz);
    const float x = (x2 - x1) * t + x1;
    ptOut->x = x;
    self->LastX = x;
    const float y = (y2 - y1) * t + y1;
    ptOut->y = y;
    self->LastY = y;
    ptOut->z = t * dz + z1;
}
