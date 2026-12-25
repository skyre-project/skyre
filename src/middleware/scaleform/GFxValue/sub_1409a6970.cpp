// name: Journal_SystemTab_SetVersionText  // src: GUESS (confidence: medium) (calls SetText with the version number and build)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409a6970: copy the GFxValue at (a1+0x28)->, and call its "SetText" method with the version string
// "1.7.104.0.<build>" (sprintf'd into a global buffer) as the single argument.
#include "types/GFxValue.h"
#include "types/FxDelegateArgs.h"
#include "global_names.h"  // global names
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, long long slot2, long long extra, const char* name, void* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char DAT_143258db0[];
extern "C" int DAT_142077e28;

namespace {
// GFxValue as laid out on retail's stack: {pObjectInterface, Type, pad, value}
struct GFxVal {
    void* obj;
    unsigned type;
    unsigned pad;
    long long value;
};
}

extern "C" void sub_1409a6970(FxDelegateArgs* self) {
    GFxValue* src = self->_args;
    GFxVal value;
    value.obj = 0;
    value.type = src->Type;
    value.value = (*(long long*)&src->Value);
    if ((src->Type >> 6) & 1) {
        value.obj = src->pObjectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(value.obj, (char*)&value, (int*)value.value);
    }
    if (value.type & 0x8f) {
        GFxVal pargs;
        pargs.obj = 0;
        pargs.type = 0;
        crt_sprintf_s_18990(DAT_143258db0, 0x104, "%s.%d", "1.7.104.0", iUpdateESMVersion);
        if ((pargs.type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(pargs.obj, (char*)&pargs, (int*)pargs.value);
        pargs.obj = 0;
        pargs.type = 4;
        pargs.value = (long long)DAT_143258db0;
        GFxValue_ObjectInterface_Invoke(value.obj, value.value, 0, "SetText", &pargs, 1, (value.type & 0x8f) == 8);
        if ((pargs.type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(pargs.obj, (char*)&pargs, (int*)pargs.value);
    }
    if ((value.type >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(value.obj, (char*)&value, (int*)value.value);
}
