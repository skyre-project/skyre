// name: GASArrayObject::ToString  // src: GUESS (confidence: high) (joins elements with "," into a string, guards recursion depth at 255, writes the string result)
// sub_140d69610: Scaleform GASArrayObject::ToString native method implementation
#include "types/Struct_140d0cd70.h"
#include "types/GASFnCall.h"
#include "types/Struct_140cf4d20.h"
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct GMemoryHeap;
struct GStringBuffer;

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
extern "C" void* GASStringManager_CreateStringNode_0a130(void* p1, void* p2, unsigned long long p3);  // 140d0a130
extern "C" __int64 GFxLogBase_GFxLog_LogScriptError(__int64 a1, const char* a2, ...);  // 140d0a640
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(void* self);
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);  // 140d0dd80
extern "C" void GASArrayObject_JoinToString(const void* a1, void* a2, GStringBuffer* a3, const char* a4);  // 140d6c910

extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d69610(GASFnCall* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(call, 7)) {
        GASFnCall_ThisPtrError(call, "Array", 0, 0);
        return;
    }

    char* pThis = (char*)call->ThisPtr;
    Struct_140d69610_arr* arr = (Struct_140d69610_arr*)(pThis ? (pThis - 0x20) : nullptr);

    int depth = ++arr->unk90;
    if (depth >= 255) {
        __int64 logPtr = arr->unk68;
        GFxLogBase_GFxLog_LogScriptError(logPtr + 0x18, "256 levels of recursion is reached\n");

        Struct_140d0cd70* res = (Struct_140d0cd70*)call->Result;  // src: GUESS (confidence: low) (read off the code: res -> Struct_140d0cd70)
        Struct_140d69610_env* env = (Struct_140d69610_env*)call->Env;
        Struct_140d69610_sc* sc = (Struct_140d69610_sc*)env->unkF0;
        if (res->unk00 >= 5u) {
            GASValue_DropRefs(res);
        }
        res->unk00 = 5;
        Struct_140d69610_emptyStr* emptyStr = (Struct_140d69610_emptyStr*)sc->unk10;
        res->unk08 = emptyStr;
        ++emptyStr->unk10;
    } else {
        StringBuffer buf;
        Struct_140d69610_env* env = (Struct_140d69610_env*)call->Env;
        Struct_140d69610_sc* sc = (Struct_140d69610_sc*)env->unkF0;
        GStringBuffer_ctor_fcaa0((GStringBuffer*)&buf, (GMemoryHeap*)sc->unk520);
        GASArrayObject_JoinToString(arr, call->Env, (GStringBuffer*)&buf, ",");

        char* strData = buf.pData ? buf.pData : str_Empty_19;
        unsigned long long strLen = buf.size;

        GASEnvironment* env2 = call->Env;
        Struct_140d12200* stringContext = (Struct_140d12200*)(*(int64_t*)&env2->StringContext_pContext);
        Struct_140cf4d20* strNode = (Struct_140cf4d20*)GASStringManager_CreateStringNode_0a130(stringContext->unk4F8, strData, strLen);
        ++strNode->unk10;

        Struct_140d0cd70* res = (Struct_140d0cd70*)call->Result;
        if (res->unk00 >= 5u) {
            GASValue_DropRefs(res);
        }
        res->unk00 = 5;
        res->unk08 = strNode;

        int rc = strNode->unk10 - 1;
        strNode->unk10 = rc;
        if (rc == 0) {
            GASStringNode_ReleaseNode(strNode);
        }

        sub_140cfd1d0((GStringBuffer*)&buf);
    }

    --arr->unk90;
}
