// name: GFxMovieRoot::SetVariable  // src: SCALEFORM_SDK (same string literals 0.637; declared bool GFxMovieRoot::SetVariable(char const *,GFxValue const &,GFxMovie::SetVarType))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d529f0: SetVariable/SetDouble-style path lookup with refcounted node release; NULL-path error report.
#include "types/GFxValue.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d529f0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d529f0_v10 {
    unsigned char _pad_0[0x18];
    unsigned char logInterface[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d529f0_v10) == 0x20, "Struct_140d529f0_v10 layout");
}

namespace {
// Struct_140d529f0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d529f0_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d529f0_unk10) == 0x20, "Struct_140d529f0_unk10 layout");
}

namespace {
// Struct_140d529f0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d529f0_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d529f0_unkF0) == 0x500, "Struct_140d529f0_unkF0 layout");
}

namespace {
// Struct_140d529f0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d529f0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d529f0_v18) == 0x14, "Struct_140d529f0_v18 layout");
}

namespace {
// Struct_140d529f0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d529f0_v12 {
    unsigned char _pad_0[0xF0];
    Struct_140d529f0_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d529f0_v12) == 0xF8, "Struct_140d529f0_v12 layout");
}

namespace {
// Struct_140d529f0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d529f0_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d529f0_v15) == 0x14, "Struct_140d529f0_v15 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270
extern "C" void RefCountImpl_Release(char* p);  // 140cf3250
extern "C" char* GASStringManager_CreateStringNode_09c80(void* a, long long b);  // 140d09c80
extern "C" void GFxMovieRoot_GFxValue2ASValue(char* a, void* b, char* c);  // 140cf4ee0
extern "C" char GASEnvironment_SetVariable(char* o, char** pp, char* out, long long*, bool f);  // 140d2e740
extern "C" void GFxMovieRoot_AddStickyVariable(GFxMovieRoot* a, char** pp, char* out, int m);  // 140d42a40

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d529f0(GFxMovieRoot* self, long long ppathToVar, GFxValue* value, int setType) {
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie)
        return 0;
    if (!ppathToVar) {
        char* log = (*(char* (**)(void*, unsigned))((Struct_140d529f0_unk10*)self->unk10)->unk18)(&self->unk10, ppathToVar + 4);
        if (log) {
            RefCountImpl_Release(log);
            Struct_140d529f0_v10* errorLog = (Struct_140d529f0_v10*)(*(char* (**)(void*, unsigned))((Struct_140d529f0_unk10*)self->unk10)->unk18)(&self->unk10, ppathToVar + 4);
            GFxLogBase_LogError_FromSubobject((char*)&errorLog->logInterface, "Error: NULL pathToVar passed to SetVariable/SetDouble()\n");
            if (errorLog)
                RefCountImpl_Release((char*)errorLog);
        }
        return 0;
    }
    Struct_140d529f0_v12* levelEnvironment = (Struct_140d529f0_v12*)((char* (*)(void*))level0Movie->vtbl->vf1C)(level0Movie);
    Struct_140d529f0_v18* path = (Struct_140d529f0_v18*)GASStringManager_CreateStringNode_09c80(levelEnvironment->globalContext->unk4F8, ppathToVar);
    ++path->refCount;
    char pdestVal[40];
    pdestVal[0] = 0;
    GFxMovieRoot_GFxValue2ASValue((char*)self, value, pdestVal);
    GFxSprite* obj58 = self->pLevel0Movie;
    char* environment = ((char* (*)(void*))obj58->vtbl->vf1C)(obj58);
    char result = GASEnvironment_SetVariable(environment, (char**)&path, pdestVal, 0, setType == 0);
    if ((!result && setType) || setType == 2)
        GFxMovieRoot_AddStickyVariable(self, (char**)&path, pdestVal, setType);
    GASValue_dtor(pdestVal);
    Struct_140d529f0_v15* pathNode = (Struct_140d529f0_v15*)path;
    if (--pathNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)pathNode);
    return result;
}
