// name: GASRectangleCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.727, 4 matched callees agree; declared void GASRectangleCtorFunction::GlobalCtor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da9060: conditional ref-acquire/alloc of helper object, fills 4 temps via callbacks, releases.
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140da9060_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9060_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9060_v4) == 0x14, "Struct_140da9060_v4 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char* GASRectangleObject_ctor(char* mem, char* owner);  // 140da7eb0
extern "C" void GASRectangleObject_SetProperties_a9970(char* obj, char* arg2, unsigned char* outputRect);  // 140da9970

// locals: src: GUESS (confidence: medium) (named from their use)
#pragma strict_gs_check(on)
extern "C" void sub_140da9060(GASFnCall* fnCall) {
    Struct_140da9060_v4* rectangleObject;
    GASObjectInterface* thisInterface = (GASObjectInterface*)fnCall->ThisPtr;
    if (thisInterface && ((unsigned (*)(GASObjectInterface*))thisInterface->vtbl->GASObjectInterface_02)(thisInterface) == 0x11 &&
        !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
        char* thisObject = (char*)fnCall->ThisPtr;
        rectangleObject = (Struct_140da9060_v4*)(thisObject - 0x20);
        if (!thisObject)
            rectangleObject = 0;
        if (rectangleObject)
            rectangleObject->refCount = (rectangleObject->refCount + 1) & 0x8FFFFFFF;
    } else {
        char* heap = *(char**)&fnCall->Env->StringContext_pContext->pHeap;
        char* heapMemory = (*(char* (**)(char*, int))(*(char**)heap + 0x50))(heap, 0x68);
        if (heapMemory)
            rectangleObject = (Struct_140da9060_v4*)GASRectangleObject_ctor(heapMemory, (char*)fnCall->Env);
        else
            rectangleObject = 0;
    }
    GASValue_SetAsObject((char*)fnCall->Result, (char*)rectangleObject);
    if (fnCall->NArgs > 0) {
        unsigned char buf[4][32];
        buf[0][0] = 0;
        buf[1][0] = 0;
        buf[2][0] = 0;
        buf[3][0] = 0;
        unsigned char* s = GASFnCall_Arg((char*)fnCall, 0);
        GASValue_assign(buf[0], s);
        if (fnCall->NArgs > 1) {
            s = GASFnCall_Arg((char*)fnCall, 1);
            GASValue_assign(buf[1], s);
            if (fnCall->NArgs > 2) {
                s = GASFnCall_Arg((char*)fnCall, 2);
                GASValue_assign(buf[2], s);
                if (fnCall->NArgs > 3) {
                    s = GASFnCall_Arg((char*)fnCall, 3);
                    GASValue_assign(buf[3], s);
                }
            }
        }
        GASRectangleObject_SetProperties_a9970((char*)rectangleObject, (char*)&fnCall->Env->StringContext_pContext, buf[0]);
        int n = 4;
        unsigned char* p = buf[0] + 0x80;
        do {
            p -= 0x20;
            GASValue_dtor((char*)p);
            --n;
        } while (n);
    }
    if (rectangleObject) {
        unsigned unk10 = rectangleObject->refCount;
        if (unk10 & 0x3FFFFFF) {
            rectangleObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)rectangleObject);
        }
    }
}
