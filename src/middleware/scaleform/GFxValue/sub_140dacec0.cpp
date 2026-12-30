// name: GASBitmapData::SetImage  // src: SCALEFORM_SDK (same string literals 0.782, 7 matched callees agree; declared void GASBitmapData::SetImage(GASEnvironment *,GFxImageResource *,GFxMovieDef *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a "rectangle" shape from a3's bounds, swaps cached refs in a1, and releases temporaries.
#include "types/GImageInfoBase.h"
#include "types/GFxMovieDef.h"
#include "types/GASObject.h"
#include "types/Struct_140d12200.h"
#include "types/GFxImageResource.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140cf42d0.h"

namespace {
// Struct_140dacec0_v21: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dacec0_v21 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140dacec0_v21) == 0xC, "Struct_140dacec0_v21 layout");
}

namespace {
// Struct_140dacec0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dacec0_unkF0 {
    unsigned char _pad_0[0x88];
    unsigned char rectangleName[0x4A0];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* geomPackage;                       // 528  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dacec0_unkF0) == 0x530, "Struct_140dacec0_unkF0 layout");
}

namespace {
// Struct_140dacec0_v23: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dacec0_v23 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dacec0_v23) == 0x14, "Struct_140dacec0_v23 layout");
}
struct Obj;
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" long long GASRectangleObject_SetProperties_a9970(char* a1, void** a2, char* outputRect);  // 140da9970
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

namespace {
struct Frame {
    unsigned char v20[8];
    unsigned char v21[8];
    double v22;
    unsigned char pad0[0x18];
    unsigned long long v23;
    int v24[4];
    unsigned char v25[32];
    unsigned char v26[32];
    unsigned char v27[32];
    unsigned char v28[32];
    unsigned long long v29;
};
}

extern "C" void sub_140dacec0(void** self, GASEnvironment* environment, GFxImageResource* pimg, GFxMovieDef* pmovieDef) {
    Frame f;
    if (pimg)
        GFxResource_AddRef_077d0(pimg);
    void* oldImage = self[13];
    if (oldImage)
        GFxResource_Release_07fb0((void**)oldImage);
    self[13] = pimg;
    if (pmovieDef)
        GFxResource_AddRef_077d0(pmovieDef);
    void* oldMovieDef = self[14];
    if (oldMovieDef)
        GFxResource_Release_07fb0((void**)oldMovieDef);
    self[14] = pmovieDef;
    GImageInfoBase* obj = (GImageInfoBase*)pimg->pImageInfo;
    ((void (*)(GImageInfoBase*, int*))obj->vtbl->GetRect)(obj, f.v24);
    f.v25[0] = 0;
    ((Struct_140dacec0_v21*)f.v21)->unk00 = 0;
    f.v22 = 0.0;
    f.v26[0] = 0;
    f.v27[0] = 0;
    f.v28[0] = 0;
    f.v21[0] = 4;
    GASValue_assign(f.v25, f.v21);
    GASValue_dtor((char*)f.v21);
    f.v21[0] = 4;
    ((Struct_140dacec0_v21*)f.v21)->unk08 = 0;
    GASValue_assign(f.v26, f.v21);
    GASValue_dtor((char*)f.v21);
    f.v21[0] = 3;
    f.v22 = (double)(float)(f.v24[2] - f.v24[0]);
    GASValue_assign(f.v27, f.v21);
    GASValue_dtor((char*)f.v21);
    f.v21[0] = 3;
    f.v22 = (double)(float)(f.v24[3] - f.v24[1]);
    GASValue_assign(f.v28, f.v21);
    GASValue_dtor((char*)f.v21);
    GASObject* object = GASEnvironment_OperatorNew_2c5e0(environment, ((Struct_140dacec0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->geomPackage,
                                                         ((Struct_140dacec0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->rectangleName, 0, 0xFFFFFFFF);
    GASRectangleObject_SetProperties_a9970((char*)object, (void**)&environment->StringContext_pContext, (char*)f.v25);
    Struct_140d12200* globalContext = (Struct_140d12200*)(*(int64_t*)&environment->StringContext_pContext);
    f.v20[0] = 4;
    f.v23 = (unsigned long long)GASStringManager_CreateConstStringNode((char*)globalContext->stringManager, "rectangle", 9, 0);
    ++((Struct_140dacec0_v23*)f.v23)->refCount;
    char* objectVtable = (char*)self[4];
    unsigned char* value = GASValue_ctor_0bb00(f.v21, (char*)object);
    (*(void (**)(void*, void*, void*, unsigned char*, unsigned char*))(objectVtable + 0x50))(
        self + 4, (void**)&environment->StringContext_pContext, &f.v23, value, f.v20);
    int* rc = &((Struct_140dacec0_v23*)f.v23)->refCount;
    if (--*rc == 0)
        GASStringNode_ReleaseNode((Obj*)f.v23);
    GASValue_dtor((char*)f.v21);
    if (object) {
        int refCount = object->RefCount;
        if ((refCount & 0x3FFFFFF) != 0) {
            object->RefCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
    int n = 4;
    char* p = (char*)&f.v29;
    do {
        p -= 0x20;
        GASValue_dtor(p);
    } while (--n);
}
