// name: GFxSprite::LineTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701, 2 matched callees agree; declared void GFxSprite::LineTo(float,float))
// sub_140d63360: lazily creates object at +0x320, scales (x,y) by a constant, calls sub_140e07070, then tail-calls sub_140d35d50.
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
#include "global_names.h"  // global names
extern "C" unsigned int sub_140d35d50(char* a);
extern "C" void GFxDrawingContext_LineTo(char* a, float x, float y);  // 140e07070
extern "C" void GRefCountNTSImpl_Release(char* a);  // 140cf3270
extern "C" char* GFxDrawingContext_ctor(char* a);  // 140e06900
extern "C" float DAT_141b5be8c;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d63360(GFxSprite* a, float x, float y) {
    char* v1 = (char*)a->pDrawingAPI;
    if (!v1) {
        GFxMovieRoot* o = a->pRoot;
        char* v3 = ((char* (*)(char*))(*(const GFxMovieRoot_vtbl**)o)->vf3D)((char*)o);
        char* v4 = (*(char* (**)(char*, unsigned int, int))(*(char**)v3 + 0x50))(v3, 0xC0, 0);
        if (v4)
            v1 = GFxDrawingContext_ctor(v4);
        else
            v1 = 0;
        char* drawingAPI = (char*)a->pDrawingAPI;
        if (drawingAPI)
            GRefCountNTSImpl_Release(drawingAPI);
        *(void**)&a->pDrawingAPI = v1;
    }
    float sx = x * kFloat_20;
    float sy = y * kFloat_20;
    GFxDrawingContext_LineTo(v1, sx, sy);
    return sub_140d35d50((char*)a);
}
