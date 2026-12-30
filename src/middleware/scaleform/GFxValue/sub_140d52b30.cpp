// name: GFxMovieRoot::SetVariableArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.626, 9 matched callees agree; declared bool GFxMovieRoot::SetVariableArray(GFxMovie::SetArrayType,char const *,unsigned int,void const *,unsigned int,GFxMovie::SetVarType))
// sub_140d52b30: sets a range of typed elements on a Scaleform ActionScript array variable
#include "types/GMemoryHeap.h"
#include "types/GASStringNode.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#include "types/GVClass_141a2c670.h"
#include "types/GFxValue.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d52b30_sOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d52b30_sOwner {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d52b30_sOwner) == 0x500, "Struct_140d52b30_sOwner layout");
}

namespace {
// Struct_140d52b30_arrObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52b30_arrObj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x64];
    unsigned int elementCount;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d52b30_arrObj) == 0x7C, "Struct_140d52b30_arrObj layout");
}

// GASEnvironment in sub_140d52b30: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d52b30_obj16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52b30_obj16 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d52b30_obj16) == 0x28, "Struct_140d52b30_obj16 layout");
}

namespace {
// Struct_140d52b30_strMgrOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52b30_strMgrOwner {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d52b30_strMgrOwner) == 0x500, "Struct_140d52b30_strMgrOwner layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct Value {
    unsigned char type;
    char pad[7];
    union {
        int iVal;
        double dVal;
        void* pVal;
    };
    char pad2[16];
};
}  // namespace

extern "C" void GFxMovieRoot_GFxValue2ASValue(char* root, char* source, unsigned char* scratch);  // 140cf4ee0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void** GASStringManager_CreateStringNode_09c80(long long self, char* str);  // 140d09c80
extern "C" GASStringNode* GASStringManager_CreateStringNode_0a300(long long self, void* src);  // 140d0a300
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" unsigned char GASEnvironment_GetVariable(char* self, void* varname, unsigned char* presult, void* pwithStack, void* ppnewTarget, void* powner, int excludeFlags);  // 140d27e80
extern "C" bool GASEnvironment_SetVariable(long long* self, long long*** path, long long value, long long* pwithStack, bool doDisplayErrors);  // 140d2e740
extern "C" void GFxMovieRoot_AddStickyVariable(GFxMovieRoot* movieRoot, void** varPath, unsigned char* src, int setMode);  // 140d42a40
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* self, char* environment);  // 140d6aaf0
extern "C" void GASArrayObject_Resize(char* self, int newLength);  // 140d6d6a0
extern "C" void GASArrayObject_SetElement(char* self, int a2, unsigned char* src);  // 140d6d860

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140d52b30(GFxMovieRoot* root /* src: GUESS (medium) */, int valueType /* src: GUESS (medium) */, char* str /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, void* srcData /* src: GUESS (medium) */, unsigned int elemCount /* src: GUESS (medium) */, int setMode /* src: GUESS (medium) */) {
    intptr_t type = valueType;
    GFxSprite* baseMovie = root->pLevel0Movie;
    if (!baseMovie)
        return false;

    GASEnvironment* env = (GASEnvironment*)((char* (*)(char*))baseMovie->vtbl->vf1C)((char*)baseMovie);
    Struct_140d52b30_strMgrOwner* strMgrOwner = (Struct_140d52b30_strMgrOwner*)env->StringContext_pContext;
    Obj* strNode = (Obj*)GASStringManager_CreateStringNode_09c80(strMgrOwner->stringManager, str);

    unsigned int i = 0;
    Obj* pathStr = strNode;
    ++strNode->refCount;

    Value val39;
    val39.type = 0;

    Struct_140d52b30_arrObj* arrObj;
    Struct_140d52b30_obj16* obj16;
    if (GASEnvironment_GetVariable((char*)env, &pathStr, &val39.type, nullptr, nullptr, nullptr, 0) && val39.type == 6 && (obj16 = (Struct_140d52b30_obj16*)GASValue_ToObject((char*)&val39, (char*)env), (arrObj = (Struct_140d52b30_arrObj*)obj16) != nullptr) && (*(unsigned int (**)(char*))(obj16->objectInterface + 0x10))((char*)&obj16->objectInterface) == 7) {
        arrObj->refCount = (arrObj->refCount + 1) & 0x8FFFFFFFu;
    } else {
        GMemoryHeap* heap = (GMemoryHeap*)root->pHeap;
        char* mem = (char*)heap->vtbl->Alloc_A(heap, 0x98, 0);
        if (mem) {
            char* c58 = (char*)root->pLevel0Movie;
            char* env2 = ((char* (*)(GFxSprite*))((GFxSprite*)c58)->vtbl->vf1C)((GFxSprite*)c58);
            arrObj = (Struct_140d52b30_arrObj*)GASArrayObject_ctor_6aaf0(mem, env2);
        } else {
            arrObj = nullptr;
        }
    }

    unsigned int count = elemCount;
    unsigned int needed = startIndex + elemCount;
    if (needed > arrObj->elementCount)
        GASArrayObject_Resize((char*)arrObj, needed);

    Value elemVal;
    switch (type) {
    case 0:
        if (count) {
            int* p = (int*)srcData;
            do {
                elemVal.iVal = *p;
                elemVal.type = 4;
                GASArrayObject_SetElement((char*)arrObj, i + startIndex, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 1:
        if (count) {
            double* p = (double*)srcData;
            do {
                elemVal.dVal = *p;
                elemVal.type = 3;
                GASArrayObject_SetElement((char*)arrObj, i + startIndex, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 2:
        if (count) {
            float* p = (float*)srcData;
            do {
                double d = *p;
                elemVal.type = 3;
                elemVal.dVal = d;
                GASArrayObject_SetElement((char*)arrObj, i + startIndex, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 3:
        if (count) {
            char** p = (char**)srcData;
            do {
                Struct_140d52b30_sOwner* sOwner = (Struct_140d52b30_sOwner*)root->pGlobalContext;
                Obj* s = (Obj*)GASStringManager_CreateStringNode_09c80(sOwner->stringManager, *p);
                ++s->refCount;
                elemVal.type = 5;
                elemVal.pVal = s;
                ++s->refCount;
                GASArrayObject_SetElement((char*)arrObj, i + startIndex, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                if (--s->refCount == 0)
                    GASStringNode_ReleaseNode(s);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 4:
        if (count) {
            void** p = (void**)srcData;
            do {
                Struct_140d52b30_sOwner* sOwner = (Struct_140d52b30_sOwner*)root->pGlobalContext;
                Obj* s = (Obj*)GASStringManager_CreateStringNode_0a300(sOwner->stringManager, *p);
                ++s->refCount;
                elemVal.type = 5;
                elemVal.pVal = s;
                ++s->refCount;
                GASArrayObject_SetElement((char*)arrObj, i + startIndex, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                if (--s->refCount == 0)
                    GASStringNode_ReleaseNode(s);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 5:
        if (count) {
            char* base = (char*)srcData;
            do {
                elemVal.type = 0;
                GFxMovieRoot_GFxValue2ASValue((char*)root, (char*)&((GFxValue*)base)[(uintptr_t)i], &elemVal.type);
                GASArrayObject_SetElement((char*)arrObj, i + startIndex, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                ++i;
            } while (i < count);
        }
        break;
    default:
        break;
    }

    Value val38;
    val38.type = 0;
    GASValue_SetAsObject((char*)&val38, (char*)arrObj);

    int setType = setMode;
    bool isZero = (setType == 0);
    char* c58 = (char*)root->pLevel0Movie;
    long long* env3 = ((long long* (*)(GFxSprite*))((GFxSprite*)c58)->vtbl->vf1C)((GFxSprite*)c58);
    bool res = GASEnvironment_SetVariable(env3, (long long***)&pathStr, (long long)&val38, nullptr, isZero);
    if ((!res && setType != 0) || setType == 2)
        GFxMovieRoot_AddStickyVariable(root, (void**)&pathStr, &val38.type, setType);

    GASValue_dtor((char*)&val38);
    GASValue_dtor((char*)&val39);

    int rc = arrObj->refCount;
    if ((rc & 0x3FFFFFF) != 0) {
        arrObj->refCount = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)arrObj);
    }

    if (--pathStr->refCount == 0)
        GASStringNode_ReleaseNode(pathStr);

    return res;
}
