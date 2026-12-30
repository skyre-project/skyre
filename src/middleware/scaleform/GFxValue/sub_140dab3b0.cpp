// name: GASTransformObject::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared bool GASTransformObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140dab3b0: Scaleform GASTransformObject::SetMember ("pixelBounds", "colorTransform", "matrix")
#include "types/GASTransformObject.h"
#include <string.h>
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dab3b0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dab3b0_obj_2 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x48];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float colorTransform;                        // 68  src: GUESS (medium)
    unsigned char _pad_6C[0xC];
    float colorTransformUpper;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140dab3b0_obj_2) == 0x7C, "Struct_140dab3b0_obj_2 layout");
}

namespace {
// Struct_140dab3b0_ch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dab3b0_ch {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    unsigned char colorTransform[0x10];  // +38  src: GUESS (medium)
    unsigned char colorTransformUpper[0x10];  // +48  src: GUESS (low)
    float scaleX;                        // 58  src: GUESS (medium)
    float shearX;                        // 5C  src: GUESS (low)
    float translateX;                        // 60  src: GUESS (medium)
    float shearY;                        // 64  src: GUESS (low)
    float scaleY;                        // 68  src: GUESS (medium)
    float translateY;                        // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab3b0_ch) == 0x70, "Struct_140dab3b0_ch layout");
}

namespace {
// Struct_140dab3b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dab3b0_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab3b0_obj) == 0x14, "Struct_140dab3b0_obj layout");
}

extern "C" void GRefCountNTSImpl_Release(char* self);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" double GMatrix2D_GetRotation(float* a);  // 140d038e0
extern "C" float sub_140d03900(char* a);
extern "C" double GMatrix2D_GetXScale(float* a);  // 140d03910
extern "C" float sub_140d03930(char* a);
extern "C" double GMatrix2D_GetYScale(float* a);  // 140d03940
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30
extern "C" void* GFxASCharacter_GetGeomData(char* self, char* a2);  // 140d33ab0
extern "C" char* GFxCharacterHandle_ResolveCharacter(void* self, void* poot);  // 140d37030
extern "C" __int64 GFxASCharacter_SetGeomData(char* self, char* geomDataType);  // 140d375c0
extern "C" float* GASMatrixObject_GetMatrixTwips(char* self, float* out, char* env);  // 140da2a90

namespace {
struct DisplayInfo {
    int x;
    int y;
    double xscale;
    double yscale;
    double rotation;
    unsigned long long mat3d[3];
    double uv[2];
    double alpha;
    float viewMat[4];
};
}  // namespace

extern "C" char sub_140dab3b0(GASTransformObject* transformObj /* src: GUESS (low) */, long long* environment /* src: GUESS (medium) */, long long* nameRef /* src: GUESS (low) */, char* valueArg /* src: GUESS (low) */, char* flagsOut /* src: GUESS (low) */) {
    const char* name = *(const char**)*nameRef;
    if (strcmp(name, "pixelBounds") == 0)
        return 1;

    if (strcmp(name, "colorTransform") == 0) {
        void* handle = transformObj->ResolveHandler_LocalFrame;
        if (!handle)
            return 1;
        char* ch = GFxCharacterHandle_ResolveCharacter(transformObj->ResolveHandler_Flags, handle);
        if (!ch)
            return 1;
        ++((Struct_140dab3b0_ch*)ch)->refCount;
        Struct_140dab3b0_obj* obj = (Struct_140dab3b0_obj*)GASValue_ToObject(valueArg, environment);
        if (obj) {
            obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;
            char* sub = (char*)((Struct_140dab3b0_obj_2*)obj)->objectInterface;
            if ((*(unsigned int (**)(char*))(*(char**)sub + 0x10))(sub) == 0x12) {
                _mm_storeu_ps((float*)&((Struct_140dab3b0_ch*)ch)->colorTransform[0], _mm_loadu_ps(&((Struct_140dab3b0_obj_2*)obj)->colorTransform));
                _mm_storeu_ps((float*)&((Struct_140dab3b0_ch*)ch)->colorTransformUpper[0], _mm_loadu_ps(&((Struct_140dab3b0_obj_2*)obj)->colorTransformUpper));
                (*(void (**)(char*))(*(char**)ch + 0x8))(ch);
                (*(void (**)(char*, unsigned int))(*(char**)ch + 0x40))(ch, 0);
            }
            unsigned int rc = obj->refCount;
            if ((rc & 0x3FFFFFFu) != 0) {
                obj->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)obj);
            }
        }
        GRefCountNTSImpl_Release(ch);
        return 1;
    }

    if (strcmp(name, "matrix") == 0) {
        void* handle = transformObj->ResolveHandler_LocalFrame;
        if (!handle)
            return 1;
        Struct_140dab3b0_ch* ch = (Struct_140dab3b0_ch*)GFxCharacterHandle_ResolveCharacter(transformObj->ResolveHandler_Flags, handle);
        if (!ch)
            return 1;
        ++ch->refCount;
        Struct_140dab3b0_obj* obj = (Struct_140dab3b0_obj*)GASValue_ToObject(valueArg, environment);
        if (obj) {
            obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;
            char* sub = (char*)((Struct_140dab3b0_obj_2*)obj)->objectInterface;
            if ((*(unsigned int (**)(char*))(*(char**)sub + 0x10))(sub) == 0xF) {
                float mat[6];
                GASMatrixObject_GetMatrixTwips((char*)obj, mat, (char*)environment);
                float m2 = mat[2] * 20.0f;
                float m5 = mat[5] * 20.0f;
                float m0 = mat[0];
                float m1 = mat[1];
                ch->scaleX = m0;
                float m3 = mat[3];
                ch->shearX = m1;
                float m4 = mat[4];
                mat[2] = m2;
                mat[5] = m5;
                ch->translateX = m2;
                ch->translateY = m5;
                ch->shearY = m3;
                ch->scaleY = m4;

                DisplayInfo dinfo;
                GFxMatrix2D_SetIdentity(dinfo.mat3d);
                dinfo.alpha = 100.0;
                dinfo.rotation = 0.0;
                dinfo.uv[0] = 0.0;
                dinfo.uv[1] = 0.0;
                dinfo.viewMat[0] = 0.0f;
                dinfo.viewMat[1] = 0.0f;
                dinfo.viewMat[2] = 0.0f;
                dinfo.viewMat[3] = 0.0f;
                dinfo.x = 0;
                dinfo.y = 0;
                dinfo.xscale = 100.0;
                dinfo.yscale = 100.0;

                GFxASCharacter_GetGeomData((char*)ch, (char*)&dinfo);
                dinfo.x = sub_140d03900((char*)mat);
                dinfo.y = sub_140d03930((char*)mat);
                dinfo.rotation = GMatrix2D_GetRotation(mat) * 180.0 / 3.141592653589793;
                dinfo.xscale = GMatrix2D_GetXScale(mat) * 100.0;
                dinfo.yscale = GMatrix2D_GetYScale(mat) * 100.0;
                GFxASCharacter_SetGeomData((char*)ch, (char*)&dinfo);
            }
            unsigned int rc = obj->refCount;
            if ((rc & 0x3FFFFFFu) != 0) {
                obj->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)obj);
            }
        }
        GRefCountNTSImpl_Release((char*)ch);
        return 1;
    }

    return GASObject_SetMember((char*)transformObj, (char*)environment, nameRef, valueArg, flagsOut);
}
