// name: GASLoadVarsProto::Send  // src: SCALEFORM_SDK (same string literals 0.854, 1 matched callees agree; declared void GASLoadVarsProto::Send(GASFnCall const &))
// sub_140d86e30: LoadVars dispatch: id-0x1b check, else tail-call error/send path
#include "types/GASLoadVarsProto.h"
#include "global_names.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d86e30_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d86e30_result {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d86e30_result) == 0x20, "Struct_140d86e30_result layout");
}
#pragma comment(linker, "/alternatename:sub_140d0cfd0_r=sub_140d0cfd0")
#pragma comment(linker, "/alternatename:sub_140d0dd80_r=sub_140d0dd80")

extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" __int64 sub_140d0dd80_r(char* a, char* b, void* c, void* d);
extern "C" __int64 sub_140d0cfd0_r(char* a);
extern "C" __int64 GFxLogBase_GFxLog_LogScriptError(char* a, char* b);  // 140d0a640
extern "C" char DAT_141a2d580[];
extern "C" char DAT_141a2ed78[];

extern "C" __int64 sub_140d86e30(GASLoadVarsProto* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x1B))
        return sub_140d0dd80_r((char*)fnCall, str_LoadVars, nullptr, nullptr);
    Struct_140d86e30_result* result = (Struct_140d86e30_result*)sub_140d0cfd0_r((char*)fnCall);
    if (result)
        return GFxLogBase_GFxLog_LogScriptError((char*)&result->logBase, str_LoadVarsSendIsNotImplemented);
    return (__int64)result;
}

#pragma comment(linker, "/include:sub_140d0cfd0")

#pragma comment(linker, "/include:sub_140d0dd80")
