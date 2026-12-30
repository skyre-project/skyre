// name: GASTextFormatCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (same string literals 0.819, 3 matched callees agree; declared void GASTextFormatCtorFunction::GlobalCtor(GASFnCall const &))
// sub_140dc8c40: Scaleform TextFormat constructor/function call handler
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"
#include "types/GASFnCall.h"
#include "types/Struct_140d0c7f0.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_SetArgMember_envContextPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetArgMember_envContextPtr {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140dc8c40_tfObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc8c40_tfObj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc8c40_tfObj) == 0x28, "Struct_140dc8c40_tfObj layout");
}

struct Obj;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASFnCall_Arg(void* fnCall, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" char* GASTextFormatObject_ctor(char* self, char* environment);  // 140dc7db0

namespace {

struct GASStringNode {
    char pad[0x10];
    int refCount;
};

__forceinline void SetArgMember(
    char* fnCall,
    char* tfObj,
    char** envContextPtr,
    const char* name,
    size_t len,
    unsigned int argIdx,
    GASStringNode** pStr,
    char* pFlags) {
    *pFlags = 0;
    char* pool = ((Struct_SetArgMember_envContextPtr*)(*envContextPtr))->unk4F8;
    GASStringNode* node = (GASStringNode*)GASStringManager_CreateConstStringNode(pool, name, len, 0);
    *pStr = node;
    node->refCount++;

    char* memberTarget = tfObj + 0x20;
    void* vtbl = *(void**)memberTarget;
    void* val = GASFnCall_Arg(fnCall, argIdx);
    char* env = *(char**)(Struct_140d192f0**)&((GASFnCall*)fnCall)->Env;
    (*(void (**)(char*, char*, GASStringNode**, void*, char*))((char*)vtbl + 0x18))(
        memberTarget, env, pStr, val, pFlags);

    GASStringNode* cur = *pStr;
    if (--cur->refCount == 0) {
        GASStringNode_ReleaseNode((Obj*)cur);
    }
}

}  // namespace

extern "C" void sub_140dc8c40(GASFnCall* fnCall /* src: GUESS (high) */) {
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    Struct_140dc8c40_tfObj* tfObj;
    if (thisPtr &&
        ((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr) == 0x1E &&
        !((unsigned char (*)(GASObjectInterface*))fnCall->ThisPtr->vtbl->GASObjectInterface_10)(fnCall->ThisPtr)) {
        char* p = (char*)fnCall->ThisPtr;
        tfObj = (Struct_140dc8c40_tfObj*)(p ? (p - 0x20) : nullptr);
        if (tfObj) {
            tfObj->refCount = (tfObj->refCount + 1) & 0x8FFFFFFFu;
        }
    } else {
        GASEnvironment* env = fnCall->Env;
        GASGlobalContext* ctx = env->StringContext_pContext;
        GMemoryHeap* heap = (GMemoryHeap*)((void*)ctx->pHeap);
        char* mem = (char*)heap->vtbl->Alloc_A(heap, 0xD0, 0);
        if (mem) {
            tfObj = (Struct_140dc8c40_tfObj*)GASTextFormatObject_ctor(mem, (char*)fnCall->Env);
        } else {
            tfObj = nullptr;
        }
    }

    char flags;
    GASStringNode* strNode;

    if (fnCall->NArgs >= 1) {
        char** envContextPtr = (char**)&fnCall->Env->StringContext_pContext;
        SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "font", 4, 0, &strNode, &flags);
        if (fnCall->NArgs >= 2) {
            SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "size", 4, 1, &strNode, &flags);
            if (fnCall->NArgs >= 3) {
                SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "color", 5, 2, &strNode, &flags);
                if (fnCall->NArgs >= 4) {
                    SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "bold", 4, 3, &strNode, &flags);
                    if (fnCall->NArgs >= 5) {
                        SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "italic", 6, 4, &strNode, &flags);
                        if (fnCall->NArgs >= 6) {
                            SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "underline", 9, 5, &strNode, &flags);
                            if (fnCall->NArgs >= 7) {
                                SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "url", 3, 6, &strNode, &flags);
                                if (fnCall->NArgs >= 8) {
                                    SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "target", 6, 7, &strNode, &flags);
                                    if (fnCall->NArgs >= 9) {
                                        SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "align", 5, 8, &strNode, &flags);
                                        if (fnCall->NArgs >= 10) {
                                            SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "leftMargin", 10, 9, &strNode, &flags);
                                            if (fnCall->NArgs >= 11) {
                                                SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "rightMargin", 11, 10, &strNode, &flags);
                                                if (fnCall->NArgs >= 12) {
                                                    SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "indent", 6, 11, &strNode, &flags);
                                                    if (fnCall->NArgs >= 13) {
                                                        SetArgMember((char*)fnCall, (char*)tfObj, envContextPtr, "leading", 7, 12, &strNode, &flags);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    GASValue_SetAsObject((char*)fnCall->Result, (char*)tfObj);
    if (tfObj) {
        unsigned int rc = tfObj->refCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            tfObj->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)tfObj);
        }
    }
}
