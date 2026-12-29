// name: GFxMovieRoot::SetVariableArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.626, 9 matched callees agree; declared bool GFxMovieRoot::SetVariableArray(GFxMovie::SetArrayType,char const *,unsigned int,void const *,unsigned int,GFxMovie::SetVarType))
// sub_140d52b30: sets a range of typed elements on a Scaleform ActionScript array variable
#include "types/GMemoryHeap.h"
#include "types/GASStringNode.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#include "types/GVClass_141a2c670.h"
#include "types/GFxValue.h"

namespace {
// Struct_140d52b30_sOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d52b30_sOwner {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d52b30_sOwner) == 0x500, "Struct_140d52b30_sOwner layout");
}

namespace {
// Struct_140d52b30_arrObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52b30_arrObj {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x64];
    unsigned int unk78;  // 78
};
static_assert(sizeof(Struct_140d52b30_arrObj) == 0x7C, "Struct_140d52b30_arrObj layout");
}

namespace {
// Struct_140d52b30_env: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASEnvironment, field names from there)
struct Struct_140d52b30_env {
    unsigned char _pad_0[0xF0];
    char* StringContext_pContext;  // F0
};
static_assert(sizeof(Struct_140d52b30_env) == 0xF8, "Struct_140d52b30_env layout");
}

namespace {
// Struct_140d52b30_obj16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52b30_obj16 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140d52b30_obj16) == 0x28, "Struct_140d52b30_obj16 layout");
}

namespace {
// Struct_140d52b30_strMgrOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d52b30_strMgrOwner {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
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

extern "C" void GFxMovieRoot_GFxValue2ASValue(char* a1, char* a2, unsigned char* a3);  // 140cf4ee0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void** GASStringManager_CreateStringNode_09c80(long long p1, char* p2);  // 140d09c80
extern "C" GASStringNode* GASStringManager_CreateStringNode_0a300(long long a1, void* a2);  // 140d0a300
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" char* GASValue_ToObject(char* a1, char* a2);  // 140d0e3b0
extern "C" unsigned char GASEnvironment_GetVariable(char* a1, void* a2, unsigned char* a3, void* a4, void* a5, void* a6, int a7);  // 140d27e80
extern "C" bool GASEnvironment_SetVariable(long long* a1, long long*** a2, long long a3, long long* a4, bool a5);  // 140d2e740
extern "C" void GFxMovieRoot_AddStickyVariable(GFxMovieRoot* a1, void** a2, unsigned char* a3, int a4);  // 140d42a40
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* a1, char* a2);  // 140d6aaf0
extern "C" void GASArrayObject_Resize(char* a1, int a2);  // 140d6d6a0
extern "C" void GASArrayObject_SetElement(char* a1, int a2, unsigned char* a3);  // 140d6d860

extern "C" bool sub_140d52b30(GFxMovieRoot* a1, int a2, char* a3, unsigned int a4, void* a5, unsigned int a6, int a7) {
    intptr_t type = a2;
    GFxSprite* v9 = a1->pLevel0Movie;
    if (!v9)
        return false;

    Struct_140d52b30_env* env = (Struct_140d52b30_env*)((char* (*)(char*))v9->vtbl->vf1C)((char*)v9);
    Struct_140d52b30_strMgrOwner* strMgrOwner = (Struct_140d52b30_strMgrOwner*)env->StringContext_pContext;
    Obj* strNode = (Obj*)GASStringManager_CreateStringNode_09c80(strMgrOwner->unk4F8, a3);

    unsigned int i = 0;
    Obj* pathStr = strNode;
    ++strNode->refCount;

    Value val39;
    val39.type = 0;

    Struct_140d52b30_arrObj* arrObj;
    Struct_140d52b30_obj16* obj16;
    if (GASEnvironment_GetVariable((char*)env, &pathStr, &val39.type, nullptr, nullptr, nullptr, 0) && val39.type == 6 && (obj16 = (Struct_140d52b30_obj16*)GASValue_ToObject((char*)&val39, (char*)env), (arrObj = (Struct_140d52b30_arrObj*)obj16) != nullptr) && (*(unsigned int (**)(char*))(obj16->unk20 + 0x10))((char*)&obj16->unk20) == 7) {
        arrObj->unk10 = (arrObj->unk10 + 1) & 0x8FFFFFFFu;
    } else {
        GMemoryHeap* heap = (GMemoryHeap*)a1->pHeap;
        char* mem = (char*)heap->vtbl->Alloc_A(heap, 0x98, 0);
        if (mem) {
            char* c58 = (char*)a1->pLevel0Movie;
            char* env2 = ((char* (*)(GFxSprite*))((GFxSprite*)c58)->vtbl->vf1C)((GFxSprite*)c58);
            arrObj = (Struct_140d52b30_arrObj*)GASArrayObject_ctor_6aaf0(mem, env2);
        } else {
            arrObj = nullptr;
        }
    }

    unsigned int count = a6;
    unsigned int needed = a4 + a6;
    if (needed > arrObj->unk78)
        GASArrayObject_Resize((char*)arrObj, needed);

    Value elemVal;
    switch (type) {
    case 0:
        if (count) {
            int* p = (int*)a5;
            do {
                elemVal.iVal = *p;
                elemVal.type = 4;
                GASArrayObject_SetElement((char*)arrObj, i + a4, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 1:
        if (count) {
            double* p = (double*)a5;
            do {
                elemVal.dVal = *p;
                elemVal.type = 3;
                GASArrayObject_SetElement((char*)arrObj, i + a4, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 2:
        if (count) {
            float* p = (float*)a5;
            do {
                double d = *p;
                elemVal.type = 3;
                elemVal.dVal = d;
                GASArrayObject_SetElement((char*)arrObj, i + a4, &elemVal.type);
                GASValue_dtor((char*)&elemVal);
                ++i;
                ++p;
            } while (i < count);
        }
        break;
    case 3:
        if (count) {
            char** p = (char**)a5;
            do {
                Struct_140d52b30_sOwner* sOwner = (Struct_140d52b30_sOwner*)a1->pGlobalContext;
                Obj* s = (Obj*)GASStringManager_CreateStringNode_09c80(sOwner->unk4F8, *p);
                ++s->refCount;
                elemVal.type = 5;
                elemVal.pVal = s;
                ++s->refCount;
                GASArrayObject_SetElement((char*)arrObj, i + a4, &elemVal.type);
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
            void** p = (void**)a5;
            do {
                Struct_140d52b30_sOwner* sOwner = (Struct_140d52b30_sOwner*)a1->pGlobalContext;
                Obj* s = (Obj*)GASStringManager_CreateStringNode_0a300(sOwner->unk4F8, *p);
                ++s->refCount;
                elemVal.type = 5;
                elemVal.pVal = s;
                ++s->refCount;
                GASArrayObject_SetElement((char*)arrObj, i + a4, &elemVal.type);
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
            char* base = (char*)a5;
            do {
                elemVal.type = 0;
                GFxMovieRoot_GFxValue2ASValue((char*)a1, (char*)&((GFxValue*)base)[(uintptr_t)i], &elemVal.type);
                GASArrayObject_SetElement((char*)arrObj, i + a4, &elemVal.type);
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

    int setType = a7;
    bool isZero = (setType == 0);
    char* c58 = (char*)a1->pLevel0Movie;
    long long* env3 = ((long long* (*)(GFxSprite*))((GFxSprite*)c58)->vtbl->vf1C)((GFxSprite*)c58);
    bool res = GASEnvironment_SetVariable(env3, (long long***)&pathStr, (long long)&val38, nullptr, isZero);
    if ((!res && setType != 0) || setType == 2)
        GFxMovieRoot_AddStickyVariable(a1, (void**)&pathStr, &val38.type, setType);

    GASValue_dtor((char*)&val38);
    GASValue_dtor((char*)&val39);

    int rc = arrObj->unk10;
    if ((rc & 0x3FFFFFF) != 0) {
        arrObj->unk10 = rc - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)arrObj);
    }

    if (--pathStr->refCount == 0)
        GASStringNode_ReleaseNode(pathStr);

    return res;
}
