// GASArrayObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASArrayObject.h
#include "types/GASArrayObject.h"
#include "types/Struct_140da1da0.h"
#include "types/Struct_140d5f5e0.h"
#include "types/Struct_140d0cd70.h"
#include "types/GASFnCall.h"
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_140cf4d20.h"
struct GASEnvironment;
struct GMemoryHeap;
struct GStringBuffer;
namespace {
// Struct_140d67b60_arrObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d67b60_arrObj {
    unsigned char _pad_0[0x94];
    unsigned char unk94;  // 94
};
static_assert(sizeof(Struct_140d67b60_arrObj) == 0x95, "Struct_140d67b60_arrObj layout");
}
// Opaque_140d67b60_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d67b60_data;
namespace {
// Struct_140d67b60_sepStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d67b60_sepStr {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d67b60_sepStr) == 0x8, "Struct_140d67b60_sepStr layout");
}
namespace {
struct Obj {
    const char* pData;
    uint64_t pad08;
    int32_t refCount;
};
}
extern "C" char DAT_141b58020[];
extern "C" char* GStringBuffer_ctor_fcaa0(GStringBuffer* a, GMemoryHeap* b);
extern "C" void sub_140cfd1d0(GStringBuffer* a);
extern "C" void* GASStringManager_CreateStringNode_0a130(void* self, void* str, unsigned long long len);
extern "C" void GASStringNode_ReleaseNode(void* o);
extern "C" char* GASFnCall_Arg(void* self, int depth);
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);
extern "C" void GASValue_DropRefs(void* self);
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);
extern "C" long long* GASValue_ToStringImpl(void* v, void* out, GASEnvironment* ctx, int base, char noMeta);
extern "C" void GASArrayObject_JoinToString(const void* self, void* environment, GStringBuffer* buffer, const char* separator);
struct GASFnCall;
namespace {
// Struct_140d693f0_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d693f0_env {
    unsigned char _pad_0[0xF0];
    char* strContext;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d693f0_env) == 0xF8, "Struct_140d693f0_env layout");
}
namespace {
// Struct_140d693f0_strCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d693f0_strCtx {
    unsigned char _pad_0[0x10];
    char* emptyStr;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x508];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d693f0_strCtx) == 0x528, "Struct_140d693f0_strCtx layout");
}
namespace {
// Struct_140d693f0_emptyStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d693f0_emptyStr {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d693f0_emptyStr) == 0x14, "Struct_140d693f0_emptyStr layout");
}
namespace {
// Struct_140d693f0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d693f0_arr {
    unsigned char _pad_0[0x68];
    long long logContext;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x20];
    int recursionDepth;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140d693f0_arr) == 0x98, "Struct_140d693f0_arr layout");
}
namespace {
struct Obj_140d693f0;
}
extern "C" __int64 GFxLogBase_GFxLog_LogScriptError(__int64 self, const char* format, ...);
// 140d6c910
namespace {
struct Buffer {
    char* pData;
    unsigned long long size;
    char pad[0x20];
};
}
namespace {
// Struct_140d69610_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69610_env {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
static_assert(sizeof(Struct_140d69610_env) == 0xF8, "Struct_140d69610_env layout");
}
namespace {
// Struct_140d69610_sc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69610_sc {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x508];
    char* unk520;  // 520
};
static_assert(sizeof(Struct_140d69610_sc) == 0x528, "Struct_140d69610_sc layout");
}
namespace {
// Struct_140d69610_emptyStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d69610_emptyStr {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d69610_emptyStr) == 0x14, "Struct_140d69610_emptyStr layout");
}
namespace {
// Struct_140d69610_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d69610_arr {
    unsigned char _pad_0[0x68];
    long long unk68;  // 68
    unsigned char _pad_70[0x20];
    int unk90;  // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140d69610_arr) == 0x98, "Struct_140d69610_arr layout");
}
namespace {
// Struct_140d69610_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d69610_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140d69610_a1) == 0x38, "Struct_140d69610_a1 layout");
}
namespace {
struct Obj_140d69610;
struct StringBuffer {
    char* pData;
    unsigned long long size;
    unsigned long long bufferSize;
    unsigned long long growSize;
    bool lengthIsSize;
    char pad[7];
    void* pHeap;
};
}

// sub_140d67b60  name: GASArrayObject::GAS_ArrayJoin  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.738, 3 matched callees agree; declared void GASArrayObject::GAS_ArrayJoin(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d67b60: Scaleform GASArrayObject::Join method implementation
void GASArrayObject::GAS_ArrayJoin() {
    SKD_FN(140d67b60);
    GASFnCall* fnCall = (GASFnCall*)this;
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError(fnCall, "Array", 0, 0);
        return;
    }

    char* pThis = (char*)fnCall->ThisPtr;
    Struct_140d67b60_arrObj* arrObj = (Struct_140d67b60_arrObj*)(pThis ? (pThis - 0x20) : nullptr);

    long long buf[6];
    Struct_140d5f5e0* env = (Struct_140d5f5e0*)fnCall->Env;
    Struct_140da1da0* strMgr = env->stringContext;
    GStringBuffer_ctor_fcaa0((GStringBuffer*)buf, (GMemoryHeap*)strMgr->unk520);

    arrObj->unk94 = 0;

    long long envVal = (long long)fnCall->Env;
    if ((unsigned int)fnCall->NArgs == 0) {
        GASArrayObject_JoinToString(arrObj, (void*)envVal, (GStringBuffer*)buf, ",");
    } else {
        Struct_140d67b60_sepStr* sepStr = 0;
        char* firstArg = GASFnCall_Arg(fnCall, 0);
        GASValue_ToStringImpl(firstArg, &sepStr, (GASEnvironment*)envVal, -1, 0);
        GASArrayObject_JoinToString(arrObj, fnCall->Env, (GStringBuffer*)buf, (const char*)sepStr->chars);
        Obj* s = (Obj*)sepStr;
        if (--s->refCount == 0) {
            GASStringNode_ReleaseNode(s);
        }
    }

    Opaque_140d67b60_data* data = (Opaque_140d67b60_data*)(buf[0] ? (char*)buf[0] : str_Empty_19);
    unsigned long long len = buf[1];
    GASEnvironment* env2 = fnCall->Env;
    Struct_140d12200* strMgr2 = (Struct_140d12200*)(*(int64_t*)&env2->StringContext_pContext);
    Obj* resStr = (Obj*)GASStringManager_CreateStringNode_0a130(strMgr2->stringManager, data, len);

    resStr->refCount++;

    Struct_140d0cd70* retVal = (Struct_140d0cd70*)fnCall->Result;
    if (retVal->valueType >= 5u) {
        GASValue_DropRefs(retVal);
    }
    retVal->valueType = 5;
    retVal->payload = resStr;

    int rc = resStr->refCount;
    resStr->refCount = rc;
    if (rc == 0) {
        GASStringNode_ReleaseNode(resStr);
    }

    sub_140cfd1d0((GStringBuffer*)buf);
}

// sub_140d693f0  name: GASArrayObject::GAS_ArrayToString  // src: SCALEFORM_SDK (similar code, object vote 0.759, 4 matched callees agree; declared void GASArrayObject::GAS_ArrayToString(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d693f0: Scaleform GASArrayObject::ToString method
void GASArrayObject::GAS_ArrayToString() {
    SKD_FN(140d693f0);
    GASFnCall* fnCall = (GASFnCall*)this;
    if (!GASFnCall_CheckThisPtr(fnCall, 7)) {
        GASFnCall_ThisPtrError(fnCall, "Array", 0, 0);
        return;
    }

    char* pThis = (char*)fnCall->ThisPtr;
    Struct_140d693f0_arr* arr = (Struct_140d693f0_arr*)(pThis ? (pThis - 0x20) : nullptr);

    if (++arr->recursionDepth >= 255) {
        GFxLogBase_GFxLog_LogScriptError(arr->logContext + 0x18, "256 levels of recursion is reached\n");
        Struct_140d0cd70* retVal = (Struct_140d0cd70*)fnCall->Result;  // src: GUESS (confidence: low) (read off the code: retVal -> Struct_140d0cd70)
        Struct_140d693f0_env* env = (Struct_140d693f0_env*)fnCall->Env;
        Struct_140d693f0_strCtx* strCtx = (Struct_140d693f0_strCtx*)env->strContext;
        if (retVal->valueType >= 5u) {
            GASValue_DropRefs(retVal);
        }
        retVal->valueType = 5;
        Struct_140d693f0_emptyStr* emptyStr = (Struct_140d693f0_emptyStr*)strCtx->emptyStr;
        retVal->payload = emptyStr;
        ++emptyStr->refCount;
    } else {
        Buffer buf;
        Struct_140d693f0_env* env = (Struct_140d693f0_env*)fnCall->Env;
        Struct_140d693f0_strCtx* strCtx = (Struct_140d693f0_strCtx*)env->strContext;
        GStringBuffer_ctor_fcaa0((GStringBuffer*)&buf, (GMemoryHeap*)strCtx->heap);
        GASArrayObject_JoinToString(arr, fnCall->Env, (GStringBuffer*)&buf, ",");

        char* cstr = buf.pData ? buf.pData : const_cast<char*>("");
        GASEnvironment* env2 = fnCall->Env;
        Struct_140d12200* strCtx2 = (Struct_140d12200*)(*(int64_t*)&env2->StringContext_pContext);
        Struct_140cf4d20* newStr = (Struct_140cf4d20*)GASStringManager_CreateStringNode_0a130(strCtx2->stringManager, cstr, buf.size);
        ++newStr->refCount;

        Struct_140d0cd70* retVal = (Struct_140d0cd70*)fnCall->Result;
        if (retVal->valueType >= 5u) {
            GASValue_DropRefs(retVal);
        }
        retVal->valueType = 5;
        retVal->payload = newStr;

        int rc = newStr->refCount;
        newStr->refCount = rc;
        if (rc == 0) {
            GASStringNode_ReleaseNode(newStr);
        }

        sub_140cfd1d0((GStringBuffer*)&buf);
    }

    --arr->recursionDepth;
}
