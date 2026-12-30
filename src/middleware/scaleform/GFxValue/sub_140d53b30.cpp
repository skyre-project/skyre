// name: GFxMovieRoot::TranslateLocalToScreen  // src: SCALEFORM_SDK (slot 65 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d53b30: iterate a 0x10-stride table at a1+0x40 to find a valid entry, call a virtual getter, resolve a ref-counted object, compute scaled vector and write a 2-float result.
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d53b30_movieLevels_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d53b30_movieLevels_el {
    int level;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* movie;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d53b30_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d53b30_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d53b30_unkF0) == 0x500, "Struct_140d53b30_unkF0 layout");
}

namespace {
// Struct_140d53b30_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d53b30_v14 {
    unsigned char _pad_0[0xF0];
    Struct_140d53b30_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d53b30_v14) == 0xF8, "Struct_140d53b30_v14 layout");
}

namespace {
// Struct_140d53b30_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d53b30_v25 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d53b30_v25) == 0x14, "Struct_140d53b30_v25 layout");
}
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, void* b);  // 140d09c80
extern "C" char GASEnvironment_GetVariable(void* a, void* b, void* c, void* d, void* e, void* f, int g);  // 140d27e80
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" GFxASCharacter* GASValue_ToASCharacter(void* v, void* x);  // 140d0dda0
extern "C" void GFxMatrix2D_SetIdentity(void* v);  // 140d03aa0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" void GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GMatrix2D_Transform(float* a, void* b, float* c);  // 140d03e90
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140d53b30(GFxMovieRoot* self, void* pathToCharacter, float* localPoint /* src: GUESS (medium) */, float* presPt, float* userMatrix) {
    unsigned long long unk48;
    unsigned levelIndex;
    char* movieLevels;
    unsigned long long levelSlot;
    char* rootCharacter;
    Struct_140d53b30_v14* environmentOwner;
    void* charEnv;
    Struct_140d53b30_v25* varname;
    char variable;
    char* targetCharacter;
    unsigned char result;
    float twipsPoint[2];
    unsigned char presult[0x20];
    // splitlocal_fix: retail stack record rsp+0x70..0x88 {v28 +0x0, v29 +0x10, v30 +0x14} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v28[0x0 + 0x20];
    using slf_v28_t0 = unsigned long long[2];
    slf_v28_t0& screenMatrix = *reinterpret_cast<slf_v28_t0*>(slf_v28 + 0x0 + 0x0);
    static_assert(sizeof(slf_v28_t0) <= 0x10, "splitlocal_fix: v28 overruns its retail slot");
    using slf_v28_t1 = int;
    slf_v28_t1& translationX = *reinterpret_cast<slf_v28_t1*>(slf_v28 + 0x0 + 0x10);
    static_assert(sizeof(slf_v28_t1) <= 0x4, "splitlocal_fix: v29 overruns its retail slot");
    using slf_v28_t2 = int;
    slf_v28_t2& translationY = *reinterpret_cast<slf_v28_t2*>(slf_v28 + 0x0 + 0x14);
    static_assert(sizeof(slf_v28_t2) <= 0x4, "splitlocal_fix: v30 overruns its retail slot");
    float matrix[6];
    union {
        void* p;
        float f[2];
    } u;

    unk48 = self->MovieLevels_Size;
    levelIndex = 0;
    if (unk48) {
        movieLevels = (char*)self->MovieLevels;
        levelSlot = 0;
        while (((Struct_140d53b30_movieLevels_el*)movieLevels)[levelSlot].level) {
            levelIndex = levelIndex + 1;
            levelSlot = levelIndex;
            if ((unsigned long long)levelIndex >= unk48)
                goto L5;
        }
        rootCharacter = ((Struct_140d53b30_movieLevels_el*)movieLevels)[levelSlot].movie;
    } else {
    L5:
        rootCharacter = 0;
    }
    environmentOwner = (Struct_140d53b30_v14*)(*(void* (**)(void*, unsigned))(*(char**)rootCharacter + 0xE0))(rootCharacter, levelIndex);
    presult[0] = 0;
    charEnv = environmentOwner;
    varname = (Struct_140d53b30_v25*)GASStringManager_CreateStringNode_09c80(environmentOwner->globalContext->unk4F8, pathToCharacter);
    ++varname->refCount;
    variable = GASEnvironment_GetVariable(charEnv, &varname, presult, 0, 0, 0, 0);
    if ((varname->refCount)-- == 1)
        GASStringNode_ReleaseNode(varname);
    if (variable && (targetCharacter = (char*)GASValue_ToASCharacter(presult, charEnv)) != 0) {
        twipsPoint[0] = localPoint[0] * 20.0f;
        twipsPoint[1] = localPoint[1] * 20.0f;
        GFxMatrix2D_SetIdentity(matrix);
        GFxCharacter_GetWorldMatrix_35960(targetCharacter, (unsigned*)matrix);
        screenMatrix[0] = self->ViewportMatrix_M_;
        screenMatrix[1] = self->viewportTranslateX;
        translationX = *(int*)&self->viewportScaleY;
        translationY = *(int*)&self->viewportTranslateY;
        GMatrix2D_Prepend((float*)screenMatrix, userMatrix);
        GMatrix2D_Prepend((float*)screenMatrix, matrix);
        GMatrix2D_Transform((float*)screenMatrix, &varname, twipsPoint);
        result = 1;
        u.p = varname;
        presPt[0] = u.f[0];
        presPt[1] = u.f[1];
    } else {
        result = 0;
    }
    GASValue_dtor((char*)presult);
    return result;
}
