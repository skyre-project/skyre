// name: GFxValue::ObjectInterface::GetDisplayInfo  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMatrix3D.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140cf5500_R: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf5500_R {
    long long position;                    // 00  src: GUESS (medium)
    unsigned char scale[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long rotation;                    // 18  src: GUESS (medium)
    unsigned char matrix[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long positionZ;                    // 38  src: GUESS (low)
    long long scaleZ;                    // 40  src: GUESS (low)
    unsigned char rotations[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cf5500_R) == 0x50, "Struct_140cf5500_R layout");
}

namespace {
// Struct_140cf5500_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf5500_a3 {
    double positionX;                       // 00  src: GUESS (low)
    double positionY;                       // 08  src: GUESS (medium)
    long long rotation;                    // 10  src: GUESS (medium)
    unsigned char scale[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    double alpha;                       // 28  src: GUESS (medium)
    char isVisible;                         // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
    long long matrixPointer;                    // 38  src: GUESS (low)
    unsigned char rotations[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long scaleZ;                    // 50  src: GUESS (low)
    double perspectiveFov;                       // 58  src: GUESS (medium)
    unsigned char viewMatrix[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char perspectiveMatrix[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x10];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned short flags;               // E0  src: GUESS (low)
    unsigned char _pad_E2[0x6];
};
static_assert(sizeof(Struct_140cf5500_a3) == 0xE8, "Struct_140cf5500_a3 layout");
}
// sub_140cf5500: resolve a/b pair from object via vtable, fill output record at a3 (returns 1 if handled)
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxASCharacter_GetGeomData(void* obj, void* out);  // 140d33ab0
extern "C" float GFxCharacter_GetPerspectiveFOV(void* obj, char flag);  // 140d34010
extern "C" GMatrix3D* GFxCharacter_GetView3D(void* obj, char flag);  // 140d35730
extern "C" GMatrix3D* GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_14183f3d0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140cf5500(unsigned long long* self, void* pdata, Struct_140cf5500_a3* pinfo) {
    void* character = GFxCharacterHandle_ResolveCharacter(pdata, (void*)*self);
    float* charBase = (float*)character;
    if (character) {
        // retail: ONE 0x58-byte display-info record at rsp+0x20 filled by sub_140d33ab0 (writes +0x00..+0x50):
        // {+0 int x,y; +8 xmm scale; +0x18 rot; +0x20 matrix (sub_140d03aa0); +0x38; +0x40 = 100.0; +0x48 xmm 0}.
        // The fields used to be separate locals and &v21 (8 bytes) was passed, so the callee trashed the stack.
        alignas(16) char recmem[0x60];
        Struct_140cf5500_R* R = (Struct_140cf5500_R*)recmem;
        GFxMatrix2D_SetIdentity(&R->matrix);
        R->scaleZ = 0x4059000000000000LL;
        R->rotation = 0;
        R->positionZ = 0;
        R->position = 0;
        _mm_storeu_si128((__m128i*)&R->scale, *(const __m128i*)kDefaultScalePercentXY);
        _mm_storeu_si128((__m128i*)&R->rotations, _mm_setzero_si128());
        GFxASCharacter_GetGeomData(charBase, R);
        long long unk00 = R->position;
        long long unk18 = R->rotation;
        long long unk38 = R->positionZ;
        long long unk40 = R->scaleZ;
        __m128i scalePair = _mm_loadu_si128((const __m128i*)&R->scale);
        __m128i scaleValues = _mm_loadu_si128((const __m128i*)&R->rotations);
        if ((*(unsigned int (**)(float*))(*(char**)charBase + 0x160))(charBase) == 4) {
            (*(void (**)(float*, char*))(*(char**)charBase + 0x2d0))(charBase, (char*)pinfo);
        } else {
            long long unk10 = unk18;
            __m128i scaleCopy = scalePair;
            double positionX = (double)(int)unk00 / 20.0;
            double unk08 = (double)(int)(unk00 >> 32) / 20.0;
            double unk28 = (double)(float)(charBase[0x14] * 100.0f);
            char unk30 = (*(char (**)(float*))(*(char**)charBase + 0x20))(charBase);
            __m128i rotationValues = scaleValues;
            pinfo->isVisible = unk30;
            long long matrixPointer = unk38;
            pinfo->flags |= 0x7FF;
            (*(__m128i*)&pinfo->rotations) = rotationValues;
            pinfo->scaleZ = unk40;
            pinfo->positionX = positionX;
            pinfo->positionY = unk08;
            pinfo->rotation = unk10;
            pinfo->alpha = unk28;
            pinfo->matrixPointer = matrixPointer;
            (*(__m128i*)&pinfo->scale) = scaleCopy;
            float f = GFxCharacter_GetPerspectiveFOV(charBase, 0);
            pinfo->flags |= 0x800;
            pinfo->perspectiveFov = f;
            __m128i* perspective3D = (__m128i*)GFxCharacter_GetPerspective3D((char*)charBase, 0);
            unsigned short unkE0 = pinfo->flags;
            if (perspective3D) {
                pinfo->flags = unkE0 | 0x1000;
                (*(__m128i*)&pinfo->perspectiveMatrix) = perspective3D[0];
                (*(__m128i*)&pinfo->unkB0) = perspective3D[1];
                (*(__m128i*)&pinfo->unkC0) = perspective3D[2];
                (*(__m128i*)&pinfo->unkD0) = perspective3D[3];
            } else {
                pinfo->flags = unkE0 & 0xEFFF;
            }
            __m128i* view3D = (__m128i*)GFxCharacter_GetView3D(charBase, 0);
            unsigned short oldFlags = pinfo->flags;
            if (view3D) {
                pinfo->flags = oldFlags | 0x2000;
                (*(__m128i*)&pinfo->viewMatrix) = view3D[0];
                (*(__m128i*)&pinfo->unk70) = view3D[1];
                (*(__m128i*)&pinfo->unk80) = view3D[2];
                (*(__m128i*)&pinfo->unk90) = view3D[3];
            } else {
                pinfo->flags = oldFlags & 0xDFFF;
            }
        }
        return 1;
    }
    return 0;
}
