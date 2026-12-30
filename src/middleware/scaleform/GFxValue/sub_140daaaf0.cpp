// name: GASTransformObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.633, 8 matched callees agree; declared bool GASTransformObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140daaaf0: Scaleform GASTransformObject::GetMember
#include "types/GASEnvironment.h"
#include "types/GASValue.h"
#include "types/GASTransformObject__GASObjectInterface.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140daaaf0_ch_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daaaf0_ch_2 {
    unsigned char _pad_0[0x58];
    unsigned char matrix[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daaaf0_ch_2) == 0x60, "Struct_140daaaf0_ch_2 layout");
}

namespace {
// Struct_140daaaf0_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daaaf0_cur_2 {
    unsigned char _pad_0[0x38];
    unsigned char colorTransform[0x20];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float matrix;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daaaf0_cur_2) == 0x5C, "Struct_140daaaf0_cur_2 layout");
}

namespace {
// Struct_140daaaf0_ch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daaaf0_ch {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    unsigned char colorTransform[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daaaf0_ch) == 0x40, "Struct_140daaaf0_ch layout");
}

namespace {
// Struct_140daaaf0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daaaf0_cur {
    unsigned char _pad_0[0x30];
    Struct_140daaaf0_cur* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daaaf0_cur) == 0x38, "Struct_140daaaf0_cur layout");
}

namespace {
// Struct_140daaaf0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daaaf0_unkF0 {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daaaf0_unkF0) == 0x528, "Struct_140daaaf0_unkF0 layout");
}

namespace {
// Struct_140daaaf0_ct: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daaaf0_ct {
    unsigned char _pad_0[0x68];
    unsigned char colorTransform[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daaaf0_ct) == 0x70, "Struct_140daaaf0_ct layout");
}

namespace {
// Struct_140daaaf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daaaf0_obj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    unsigned char colorTransform[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daaaf0_obj) == 0x70, "Struct_140daaaf0_obj layout");
}

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" char* GFxCharacterHandle_ResolveCharacter(void* self, void* poot);  // 140d37030
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GRenderer_Cxform_Concatenate(char* a, const char* b);  // 140d6e3e0
extern "C" void** GASMatrixObject_ctor(void** self, char* environment);  // 140da25b0
extern "C" void GASMatrixObject_SetMatrixTwips(char* objectRef, char* contextRef, const float* transformValues);  // 140da3b80
extern "C" void** GASColorTransformObject_ctor(void** self, GASEnvironment* environment);  // 140da47c0
extern "C" void GASRectangleObject_SetProperties_a9780(char* self, char* environment, double* rect);  // 140da9780

namespace {
struct RectF {
    float x1, y1, x2, y2;
};

struct RectD {
    double x, y, w, h;
};

struct Cxform {
    uint64_t d[4];
};
}  // namespace

extern "C" bool sub_140daaaf0(GASTransformObject__GASObjectInterface* interfaceBase /* src: GUESS (low) */, GASEnvironment* environment /* src: GUESS (medium) */, const char*** namePtr /* src: GUESS (low) */, GASValue* dst /* src: GUESS (medium) */) {
    const char* name = **namePtr;
    if (!strcmp(name, "pixelBounds")) {
        void* h = interfaceBase->movieRoot;
        if (h) {
            Struct_140daaaf0_ch* ch = (Struct_140daaaf0_ch*)GFxCharacterHandle_ResolveCharacter(interfaceBase->characterHandle, h);
            if (ch) {
                ++ch->refCount;
                RectF r;
                (*(void (**)(char*, RectF*, char*))(*(uintptr_t*)ch + 0x68))((char*)ch, &r, (char*)((Struct_140daaaf0_ch_2*)ch)->matrix);
                char* rectObj = (char*)interfaceBase->unk68;
                RectD d;
                d.y = (double)(int)((r.y1 / 20.0f) + 0.5f);
                d.x = (double)(int)((r.x1 / 20.0f) + 0.5f);
                d.w = (double)(int)(((r.x2 - r.x1) / 20.0f) + 0.5f) + d.x;
                d.h = (double)(int)(((r.y2 - r.y1) / 20.0f) + 0.5f) + d.y;
                GASRectangleObject_SetProperties_a9780(rectObj, (char*)environment, &d.x);
                GASValue_SetAsObject((char*)dst, (char*)interfaceBase->unk68);
                GRefCountNTSImpl_Release(ch);
                return true;
            }
        }
        GASValue_DropRefs((unsigned char*)dst);
        dst->T = 0;
        return false;
    }

    if (!strcmp(name, "colorTransform")) {
        void* h = interfaceBase->movieRoot;
        if (h) {
            Struct_140daaaf0_ch* ch = (Struct_140daaaf0_ch*)GFxCharacterHandle_ResolveCharacter(interfaceBase->characterHandle, h);
            if (ch) {
                ++ch->refCount;
                Struct_140daaaf0_ct* ct = (Struct_140daaaf0_ct*)interfaceBase->unk60;
                *(Cxform*)&ct->colorTransform = *(const Cxform*)ch->colorTransform;
                GASValue_SetAsObject((char*)dst, (char*)interfaceBase->unk60);
                GRefCountNTSImpl_Release(ch);
                return true;
            }
        }
        GASValue_DropRefs((unsigned char*)dst);
        dst->T = 0;
        return false;
    }

    if (!strcmp(name, "matrix")) {
        void* h = interfaceBase->movieRoot;
        if (h) {
            Struct_140daaaf0_ch* ch = (Struct_140daaaf0_ch*)GFxCharacterHandle_ResolveCharacter(interfaceBase->characterHandle, h);
            if (ch) {
                ++ch->refCount;
                char* matObj = (char*)interfaceBase->unk58;
                float m[6];
                memcpy(m, ((Struct_140daaaf0_ch_2*)ch)->matrix, sizeof(m));
                GASMatrixObject_SetMatrixTwips(matObj, (char*)(void**)&environment->StringContext_pContext, m);
                GASValue_SetAsObject((char*)dst, (char*)interfaceBase->unk58);
                GRefCountNTSImpl_Release(ch);
                return true;
            }
        }
        GASValue_DropRefs((unsigned char*)dst);
        dst->T = 0;
        return false;
    }

    Struct_140daaaf0_obj* obj = nullptr;
    if (!strcmp(name, "concatenatedColorTransform")) {
        Cxform cx;
        GRenderer_Cxform_ctor((char*)&cx);
        void* h = interfaceBase->movieRoot;
        if (h) {
            Struct_140daaaf0_ch* ch = (Struct_140daaaf0_ch*)GFxCharacterHandle_ResolveCharacter(interfaceBase->characterHandle, h);
            if (ch) {
                Struct_140daaaf0_cur* cur = (Struct_140daaaf0_cur*)ch;
                ++ch->refCount;
                do {
                    GRenderer_Cxform_Concatenate((char*)&cx, (char*)((Struct_140daaaf0_cur_2*)cur)->colorTransform);
                    cur = cur->parent;
                } while (cur);
                GRefCountNTSImpl_Release(ch);
            }
        }
        void* heap = ((Struct_140daaaf0_unkF0*)(void*)environment->StringContext_pContext)->heap;
        void** mem = (*(void** (**)(void*, size_t, int))(*(uintptr_t*)heap + 0x50))(heap, 0x88, 0);
        if (mem) {
            obj = (Struct_140daaaf0_obj*)GASColorTransformObject_ctor(mem, environment);
        }
        *(Cxform*)&obj->colorTransform = cx;
        unsigned char val[32];
        unsigned char* v = GASValue_ctor_0bb00(val, (char*)obj);
        GASValue_assign((unsigned char*)dst, v);
        GASValue_dtor((char*)val);
    } else if (!strcmp(name, "concatenatedMatrix")) {
        float m[6];
        GFxMatrix2D_SetIdentity((unsigned long long*)m);
        void* h = interfaceBase->movieRoot;
        if (h) {
            Struct_140daaaf0_ch* ch = (Struct_140daaaf0_ch*)GFxCharacterHandle_ResolveCharacter(interfaceBase->characterHandle, h);
            if (ch) {
                Struct_140daaaf0_cur* cur = (Struct_140daaaf0_cur*)ch;
                ++ch->refCount;
                do {
                    GMatrix2D_Prepend(m, &((Struct_140daaaf0_cur_2*)cur)->matrix);
                    cur = cur->parent;
                } while (cur);
                GRefCountNTSImpl_Release(ch);
            }
        }
        void* heap = ((Struct_140daaaf0_unkF0*)(void*)environment->StringContext_pContext)->heap;
        void** mem = (*(void** (**)(void*, size_t, int))(*(uintptr_t*)heap + 0x50))(heap, 0x68, 0);
        if (mem) {
            obj = (Struct_140daaaf0_obj*)GASMatrixObject_ctor(mem, (char*)environment);
        }
        GASMatrixObject_SetMatrixTwips((char*)obj, (char*)(void**)&environment->StringContext_pContext, m);
        unsigned char val[32];
        unsigned char* v = GASValue_ctor_0bb00(val, (char*)obj);
        GASValue_assign((unsigned char*)dst, v);
        GASValue_dtor((char*)val);
        if (!obj) {
            return true;
        }
    } else {
        typedef bool (*BaseGetMemberFn)(char*, char*, const char***, unsigned char*);
        return ((BaseGetMemberFn)(uintptr_t)GASObjectInterface_GetMember)((char*)interfaceBase, (char*)environment, namePtr, (unsigned char*)dst);
    }

    int rc = obj->refCount;
    if ((rc & 0x3FFFFFF) != 0) {
        obj->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)obj);
    }
    return true;
}
