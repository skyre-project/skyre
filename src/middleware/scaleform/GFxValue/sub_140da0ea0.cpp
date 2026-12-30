// name: GASMatrixProto::Clone  // src: SCALEFORM_SDK (similar code, object vote 0.817, 5 matched callees agree; declared void GASMatrixProto::Clone(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da0ea0: matrix-related setup on object a1 (ensures a 0x68-byte temp, pass-through to helpers, else resets a1[1] byte)
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140da0ea0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da0ea0_v3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140da0ea0_v3) == 0x18, "Struct_140da0ea0_v3 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char* GASMatrixObject_ctor(char* a, char* b);  // 140da25b0
extern "C" unsigned long long GASMatrixObject_GetMatrixTwips(unsigned long long n, char* buf, char* m);  // 140da2a90
extern "C" void GASMatrixObject_SetMatrix(char* a, char* b, unsigned long long c);  // 140da38b0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da0ea0(GASFnCall* fnCall) {
    char buffer[24];
    if (GASFnCall_CheckThisPtr((void**)fnCall, 0xF)) {
        unsigned long long thisPtr = (unsigned long long)fnCall->ThisPtr;
        Struct_140da0ea0_v3* matrixObject = 0;
        unsigned long long thisBase = thisPtr - 0x20;
        if (!thisPtr) thisBase = 0;
        if (thisBase) {
            char* heap = *(char**)&fnCall->Env->StringContext_pContext->pHeap;
            char* matrixMemory = (*(char* (**)(void*, int))(*(char**)heap + 0x50))(heap, 0x68);
            if (matrixMemory) matrixObject = (Struct_140da0ea0_v3*)GASMatrixObject_ctor(matrixMemory, (char*)fnCall->Env);
            unsigned long long matrixTwips = GASMatrixObject_GetMatrixTwips(thisBase, buffer, (char*)fnCall->Env);
            GASMatrixObject_SetMatrix((char*)matrixObject, (char*)fnCall->Env, matrixTwips);
            GASValue_SetAsObject((char*)fnCall->Result, (char*)matrixObject);
            if (matrixObject) {
                int unk10 = matrixObject->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    matrixObject->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)matrixObject);
                }
            }
        } else {
            GASValue* result = fnCall->Result;
            GASValue_DropRefs((unsigned char*)result);
            result->T = 0;
        }
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, "Matrix", 0, 0);
    }
}
