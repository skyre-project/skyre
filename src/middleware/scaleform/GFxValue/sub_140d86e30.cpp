// name: GASLoadVarsProto::Send  // src: SCALEFORM_SDK (same string literals 0.854, 1 matched callees agree; declared void GASLoadVarsProto::Send(GASFnCall const &))
// sub_140d86e30: LoadVars dispatch: id-0x1b check, else tail-call error/send path
#include "types/GASLoadVarsProto.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140d86e30_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86e30_result {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d86e30_result) == 0x20, "Struct_140d86e30_result layout");
}
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void sub_140d0cfd0(char* a);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" void GFxLogBase_GFxLog_LogScriptError(char* a, char* b);  // 140d0a640
extern "C" char DAT_141a2d580[];
extern "C" char DAT_141a2ed78[];
typedef long long (*FnTail)(char*, char*);
typedef char* (*FnRetPtr)(char*);
extern "C" long long sub_140d86e30(GASLoadVarsProto* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x1b))
        return ((FnTail)GASFnCall_ThisPtrError)((char*)fnCall, str_LoadVars);
    Struct_140d86e30_result* result = (Struct_140d86e30_result*)((FnRetPtr)sub_140d0cfd0)((char*)fnCall);
    if (result)
        return ((FnTail)GFxLogBase_GFxLog_LogScriptError)((char*)&result->logBase, str_LoadVarsSendIsNotImplemented);
    return (long long)result;
}
