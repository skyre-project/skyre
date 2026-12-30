// name: GAS_GlobalTrace  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 1 matched callees agree; declared void GAS_GlobalTrace(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Formats an object's debug text (truncated to 2000 bytes) and emits it via sub_140d2bb30.
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <string.h>

namespace {
// Struct_140d18760_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d18760_v20 {
    char* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d18760_v20) == 0x18, "Struct_140d18760_v20 layout");
}

namespace {
// Struct_140d18760_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d18760_v19 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d18760_v19) == 0x20, "Struct_140d18760_v19 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned char GAS_Invoke_26750(char* a1, unsigned char* out, long long a3, long long environment, int argBase, int a6, long long methodName);  // 140d26750
extern "C" __int64 GFxLogBase_GASFnCall_LogScriptMessage(char* self, const char* format, ...);  // 140d2bb30
extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long GASFnCall_Arg(void* self, int flag);  // 140d0c7f0
extern "C" int crt_strncpy_s(char* dst, unsigned long long n, const char* src, unsigned long long cnt);  // 1415a9882

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d18760(GASFnCall* fnCall) {
    long long firstSlot = GASFnCall_Arg(fnCall, 0);
    long long iface = GASValue_ToObjectInterface((char*)firstSlot, (long long)fnCall->Env);
    if (iface) {
        long long* stringContext = (long long*)&fnCall->Env->StringContext_pContext;
        char storage[32];
        storage[0] = 0;
        if ((*(bool (**)(void*, void*, long long, char*))(*(char**)iface + 0x58))((void*)iface, stringContext, *stringContext + 0x2C0, storage) && (storage[0] == 8 || storage[0] == 0xB)) {
            GASEnvironment* environment = fnCall->Env;
            unsigned char callResult[32];
            callResult[0] = 0;
            int cnt = (environment->Stack_Pages_Size << 5) - 0x1F + (int)(((long long)(int64_t)environment->Stack - (long long)(int64_t)environment->Stack_pPageStart) >> 5);
            GAS_Invoke_26750(storage, callResult, iface, (long long)environment, 0, cnt, 0);
            Struct_140d18760_v20* object;
            GASValue_ToStringImpl((char*)callResult, (long long*)&object, (long long)fnCall->Env, -1, 0);
            GFxLogBase_GASFnCall_LogScriptMessage((char*)fnCall, "%s\n", (const char*)object->chars);
            if (--(object->refCount) == 0)
                GASStringNode_ReleaseNode((Obj*)object);
            GASValue_dtor((char*)callResult);
            GASValue_dtor(storage);
            return;
        }
        GASValue_dtor(storage);
    }
    long long reloadedEnvironment = (long long)fnCall->Env;
    long long firstArgument = GASFnCall_Arg(fnCall, 0);
    Struct_140d18760_v19* srcText;
    GASValue_ToStringImpl((char*)firstArgument, (long long*)&srcText, reloadedEnvironment, -1, 0);
    unsigned int unk18 = srcText->length;
    unsigned long long copyLen = unk18;
    if (unk18 >= 0x7D0)
        copyLen = 0x7CF;
    char Destination[2000];
    crt_strncpy_s(Destination, 0x7D0u, (const char*)srcText->chars, copyLen);
    if (copyLen >= 0x7D0)
        crt_report_rangecheckfailure();
    Destination[copyLen] = 0;
    char* cursor = Destination;
    for (char i = Destination[0]; i; ++cursor) {
        if (i == 0xD)
            *cursor = 0xA;
        i = cursor[1];
    }
    const char* pfmt = "%s\n";
    if (srcText->length >= 0x7D0u)
        pfmt = "%s ...<truncated>\n";
    GFxLogBase_GASFnCall_LogScriptMessage((char*)fnCall, pfmt, Destination);
    Struct_140d18760_v19* textNode = srcText;
    if (--(srcText->refCount) == 0)
        GASStringNode_ReleaseNode((Obj*)textNode);
}
