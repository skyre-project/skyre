// name: GRenderer::MakeViewAndPersp3D  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.353; declared void GRenderer::MakeViewAndPersp3D(GRect<float> const &,GMatrix3D &,GMatrix3D &,float,bool))
// Sets up the camera for a movie that is shown in 3D: it looks at the middle of the visible part of the stage, from so far away that this
// part just fills the view. With an angle of 0 there is no perspective.
#include <math.h>
#include "gfx_text.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Vector3 {
    float x, y, z;
};
struct Matrix3D {  // GMatrix3D
    float m[4][4];
};
}  // namespace

extern "C" void BuildSegmentBasisMatrix(Matrix3D* view, const Vector3* eye, const Vector3* at, const Vector3* up);  // 140d02450: right-handed
extern "C" void BuildLookAtViewMatrix(Matrix3D* view, const Vector3* eye, const Vector3* at, const Vector3* up);  // 140d026a0: left-handed
extern "C" void GMatrix3D_PerspectiveFocalLengthLH(Matrix3D* projection, float focalLength, float width, float height, float nearZ, float farZ);  // 140d01c10: right-handed
extern "C" void GMatrix3D_PerspectiveFocalLengthRH(Matrix3D* projection, float focalLength, float width, float height, float nearZ, float farZ);  // 140d01c90: left-handed
extern "C" void NiMatrix4_MakeOrthographic(Matrix3D* projection, float width, float height, float nearZ, float farZ);  // 140d01980: right-handed, no perspective
extern "C" void BuildOrthographicProjectionMatrix(Matrix3D* projection, float width, float height, float nearZ, float farZ);  // 140d01ba0: left-handed, no perspective
extern "C" float crt_tanf(float angle);  // 1415a9942: tanf

extern "C" void sub_140d6e640(struct GRenderer* self, const gfx::Rect* visibleFrame, Matrix3D* view, Matrix3D* projection,
                              float fieldOfView, bool isYInverted) {
    constexpr double kPi = 3.141592653589793;
    constexpr float kNearZ = 1.0f;
    constexpr float kFarZ = 100000.0f;
    const bool hasPerspective = fieldOfView > 0.0f;
    const float height = fabsf(visibleFrame->bottom - visibleFrame->top);
    const float width = fabsf(visibleFrame->right - visibleFrame->left);
    const float centerX = (visibleFrame->left + visibleFrame->right) * 0.5f;
    const float centerY = (visibleFrame->top + visibleFrame->bottom) * 0.5f;

    float distance = width * 0.5f;
    if (hasPerspective)
        distance /= crt_tanf((float)(fieldOfView * kPi / 180.0) * 0.5f);

    const float eyeZ = -kFarZ > -distance ? -kFarZ : -distance;
    const Vector3 eye = {centerX, centerY, eyeZ};
    const Vector3 at = {centerX, centerY, 0.0f};
    const Vector3 up = {0.0f, isYInverted ? 1.0f : -1.0f, 0.0f};
    if (isYInverted)
        BuildSegmentBasisMatrix(view, &eye, &at, &up);
    else
        BuildLookAtViewMatrix(view, &eye, &at, &up);

    if (hasPerspective) {
        if (isYInverted)
            GMatrix3D_PerspectiveFocalLengthLH(projection, distance, width, height, kNearZ, kFarZ);
        else
            GMatrix3D_PerspectiveFocalLengthRH(projection, distance, width, height, kNearZ, kFarZ);
    } else if (isYInverted) {
        NiMatrix4_MakeOrthographic(projection, width, height, kNearZ, kFarZ);
    } else {
        BuildOrthographicProjectionMatrix(projection, width, height, kNearZ, kFarZ);
    }
}
