// name: GFxMovieRoot::HitTest3D  // src: SCALEFORM_SDK (slot of a matched vtable 0.571, 1 matched callees agree; declared bool GFxMovieRoot::HitTest3D(GPoint3<float> *,float,float,unsigned int))
// sub_140d4a350: transforms normalized coords through view/stage matrices and hit-tests the display list
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d4a350_MovieLevels: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4a350_MovieLevels {
    unsigned char _pad_0[0x8];
    char* sprite;  // 08  src: GUESS (medium)
};
}

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" bool GFxASCharacter_IsUsedAsMask(void* a1, bool flag);  // 140d35f00
extern "C" long long GFxMovieRoot_GetTopMostEntity(char* self, float* mouse, int controller, bool testsAll, long long ignored);  // 140d48ea0

extern "C" bool sub_140d4a350(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, float mouseX /* src: GUESS (medium) */, float mouseY /* src: GUESS (medium) */, int controller /* src: GUESS (medium) */) {
    float outX = mouseX;
    float outY = mouseY;

    float scaledY = (mouseY * movieRoot->ViewScaleY + movieRoot->ViewOffsetY) * 20.0f;
    float scaledX = (mouseX * movieRoot->ViewScaleX + movieRoot->ViewOffsetX) * 20.0f;

    float height = movieRoot->VisibleFrameRect_Bottom - movieRoot->VisibleFrameRect_Top;
    float width = movieRoot->VisibleFrameRect_Right - movieRoot->VisibleFrameRect;

    float normY = (scaledY / height) - 0.5f;
    float normX = (scaledX / width) - 0.5f;

    movieRoot->ScreenToWorld_Sy = -(normY + normY);
    movieRoot->ScreenToWorld_Sx = normX + normX;

    int64_t count = *(int32_t*)&movieRoot->MovieLevels_Size;
    if (count <= 0)
        return false;

    float ptIn[2];
    float ptOut[2];
    float bounds[4];
    float mat3D[16];
    float mat2D[6];

    void* hitObj = nullptr;
    for (int64_t offset = (count << 4) - 0x10;; offset -= 0x10) {
        char* entry = ((Struct_140d4a350_MovieLevels*)((char*)movieRoot->MovieLevels + offset))->sprite;

        GFxMatrix2D_SetIdentity((unsigned long long*)mat2D);
        (*(void(__fastcall**)(char*, float*, float*))(*(char**)entry + 0x68))(entry, bounds, mat2D);

        ptIn[0] = scaledX;
        ptIn[1] = scaledY;

        GFxMatrix2D_SetIdentity((unsigned long long*)mat2D);
        GFxCharacter_GetWorldMatrix_35960(entry, (unsigned*)mat2D);
        GMatrix2D_TransformByInverse(mat2D, ptOut, ptIn);

        bool alwaysCheck = (*(bool(__fastcall**)(char*))(*(char**)entry + 0x10))(entry);
        if (alwaysCheck || (bounds[2] >= ptOut[0] && ptOut[0] >= bounds[0] && bounds[3] >= ptOut[1] && ptOut[1] >= bounds[1])) {
            char* target = (*(char*(__fastcall**)(char*))(*(char**)entry + 0xA8))(entry);
            hitObj = (void*)GFxMovieRoot_GetTopMostEntity(target, ptIn, controller, true, 0);
            if (hitObj)
                break;
        }

        if (--count <= 0)
            return false;
    }

    float outZ;
    if (GFxASCharacter_IsUsedAsMask(hitObj, true)) {
        float localX = movieRoot->ScreenToWorld_LastX;
        float localY = movieRoot->ScreenToWorld_LastY;

        NiMatrix4_SetIdentity((char*)mat3D);
        GFxCharacter_GetWorldMatrix3D(hitObj, mat3D);

        outX = (((localY * mat3D[4]) + (localX * mat3D[0]) + (mat3D[8] * 0.0f)) + mat3D[12]) / 20.0f;
        outY = (((mat3D[5] * localY) + (mat3D[1] * localX) + (mat3D[9] * 0.0f)) + mat3D[13]) / 20.0f;
        outZ = ((mat3D[6] * localY) + (mat3D[2] * localX) + (mat3D[10] * 0.0f)) + mat3D[14];
    } else {
        outZ = 0.0f;
    }

    outPoint[2] = outZ;
    outPoint[0] = outX;
    outPoint[1] = outY;
    return true;
}
