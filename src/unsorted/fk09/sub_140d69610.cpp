// name: GASArrayObject::ToString  // src: GUESS (confidence: high) (joins elements with "," into a string, guards recursion depth at 255, writes the string result)
// sub_140d69610: Scaleform GASArrayObject::ToString native method implementation
#include "types/Struct_140d0cd70.h"
#include "types/GASFnCall.h"
#include "types/Struct_140cf4d20.h"
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
#include "types/GASArrayObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct GMemoryHeap;
struct GStringBuffer;

namespace {
// Struct_140d69610_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69610_env {
    unsigned char _pad_0[0xF0];
    char* stringContext;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d69610_env) == 0xF8, "Struct_140d69610_env layout");
}

namespace {
// Struct_140d69610_sc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d69610_sc {
    unsigned char _pad_0[0x10];
    char* emptyStr;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x508];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d69610_sc) == 0x528, "Struct_140d69610_sc layout");
}

namespace {
// Struct_140d69610_emptyStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d69610_emptyStr {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d69610_emptyStr) == 0x14, "Struct_140d69610_emptyStr layout");
}

// GASArrayObject in sub_140d69610: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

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
struct Obj;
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

extern "C" char* GStringBuffer_ctor_fcaa0(GStringBuffer* a, GMemoryHeap* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(GStringBuffer* a);
extern "C" void* GASStringManager_CreateStringNode_0a130(void* self, void* str, unsigned long long len);  // 140d0a130
extern "C" __int64 GFxLogBase_GFxLog_LogScriptError(__int64 self, const char* format, ...);  // 140d0a640
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(void* self);
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);  // 140d0dd80
extern "C" void GASArrayObject_JoinToString(const void* self, void* environment, GStringBuffer* buffer, const char* separator);  // 140d6c910

extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d69610(GASFnCall* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(call, 7)) {
        GASFnCall_ThisPtrError(call, "Array", 0, 0);
        return;
    }

    char* pThis = (char*)call->ThisPtr;
    GASArrayObject* arr = (GASArrayObject*)(pThis ? (pThis - 0x20) : nullptr);

    int depth = ++arr->recursionDepth;
    if (depth >= 255) {
        __int64 logPtr = (long long)arr->unk68;
        GFxLogBase_GFxLog_LogScriptError(logPtr + 0x18, "256 levels of recursion is reached\n");

        Struct_140d0cd70* res = (Struct_140d0cd70*)call->Result;  // src: GUESS (confidence: low) (read off the code: res -> Struct_140d0cd70)
        Struct_140d69610_env* env = (Struct_140d69610_env*)call->Env;
        Struct_140d69610_sc* sc = (Struct_140d69610_sc*)env->stringContext;
        if (res->valueType >= 5u) {
            GASValue_DropRefs(res);
        }
        res->valueType = 5;
        Struct_140d69610_emptyStr* emptyStr = (Struct_140d69610_emptyStr*)sc->emptyStr;
        res->payload = emptyStr;
        ++emptyStr->refCount;
    } else {
        StringBuffer buf;
        Struct_140d69610_env* env = (Struct_140d69610_env*)call->Env;
        Struct_140d69610_sc* sc = (Struct_140d69610_sc*)env->stringContext;
        GStringBuffer_ctor_fcaa0((GStringBuffer*)&buf, (GMemoryHeap*)sc->heap);
        GASArrayObject_JoinToString(arr, call->Env, (GStringBuffer*)&buf, ",");

        char* strData = buf.pData ? buf.pData : str_Empty_19;
        unsigned long long strLen = buf.size;

        GASEnvironment* env2 = call->Env;
        Struct_140d12200* stringContext = (Struct_140d12200*)(*(int64_t*)&env2->StringContext_pContext);
        Struct_140cf4d20* strNode = (Struct_140cf4d20*)GASStringManager_CreateStringNode_0a130(stringContext->stringManager, strData, strLen);
        ++strNode->refCount;

        Struct_140d0cd70* res = (Struct_140d0cd70*)call->Result;
        if (res->valueType >= 5u) {
            GASValue_DropRefs(res);
        }
        res->valueType = 5;
        res->payload = strNode;

        int rc = strNode->refCount - 1;
        strNode->refCount = rc;
        if (rc == 0) {
            GASStringNode_ReleaseNode(strNode);
        }

        sub_140cfd1d0((GStringBuffer*)&buf);
    }

    --arr->recursionDepth;
}
