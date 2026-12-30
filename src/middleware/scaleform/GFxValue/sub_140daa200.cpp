// name: GASTransformObject::GASTransformObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.802, 4 matched callees agree; declared GASTransformObject::GASTransformObject(GASEnvironment *,GFxASCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140daa200: init object vtables/fields, resolve three refcounted handles from a2+0xF0 into a1 slots 0xF-0x11, return a1.
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140cf42d0.h"
#include "types/GASTransformObject.h"
#include <windows.h>

namespace {
// Struct_140daa200_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daa200_unkF0 {
    unsigned char _pad_0[0x78];
    unsigned char matrixName[0x10];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rectangleName[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char colorTransformName[0x498];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* geomPackage;                       // 528  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daa200_unkF0) == 0x530, "Struct_140daa200_unkF0 layout");
}

extern "C" char DAT_141a31db0[];
extern "C" char DAT_141a31df8[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" void GASTransformObject_SetTarget(GASTransformObject* self, void* a);  // 140dab6c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140daa200(GASTransformObject* self, GASEnvironment* environment, void* pcharacter) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    ((void**)self)[0] = DAT_141a31db0;
    self->unk20 = DAT_141a31df8;
    self->pMovieRoot = 0;
    self->TargetHandle = 0;
    self->Matrix = 0;
    self->ColorTransform = 0;
    self->PixelBounds = 0;
    GASTransformObject_SetTarget(self, pcharacter);
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0xC);
    GASObject_Set_proto(&self->unk20, (long long*)&environment->StringContext_pContext, (char*)protoObj);

    GASObject* object = GASEnvironment_OperatorNew_2c5e0(environment, ((Struct_140daa200_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->geomPackage, ((Struct_140daa200_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->matrixName, 0, 0xFFFFFFFF);
    Struct_140cf42d0* matrix = (Struct_140cf42d0*)self->Matrix;
    if (matrix) {
        int c = matrix->refCount;
        if (c & 0x3ffffff) {
            matrix->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)matrix);
        }
    }
    *(void**)&self->Matrix = object;

    GASObject* matrixObject = GASEnvironment_OperatorNew_2c5e0(environment, ((Struct_140daa200_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->geomPackage, ((Struct_140daa200_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->colorTransformName, 0, 0xFFFFFFFF);
    Struct_140cf42d0* oldColorTransform = (Struct_140cf42d0*)self->ColorTransform;
    if (oldColorTransform) {
        int c = oldColorTransform->refCount;
        if (c & 0x3ffffff) {
            oldColorTransform->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldColorTransform);
        }
    }
    self->ColorTransform = matrixObject;

    GASObject* colorTransform = GASEnvironment_OperatorNew_2c5e0(environment, ((Struct_140daa200_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->geomPackage, ((Struct_140daa200_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->rectangleName, 0, 0xFFFFFFFF);
    Struct_140cf42d0* pixelBounds = (Struct_140cf42d0*)self->PixelBounds;
    if (pixelBounds) {
        int c = pixelBounds->refCount;
        if (c & 0x3ffffff) {
            pixelBounds->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pixelBounds);
        }
    }
    *(void**)&self->PixelBounds = colorTransform;
    return (void**)self;
}
