// name: GASImeCtorFunction::SetConversionMode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.966, 1 matched callees agree; declared void GASImeCtorFunction::SetConversionMode(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1290: conditional virtual-dispatch on a[0x30] result, store tag/flag into a[8] object.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dd1290_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1290_v3 {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd1290_v3) == 0x18, "Struct_140dd1290_v3 layout");
}
struct Val;

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(void* a, unsigned int b);  // 140d0c7f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd1290(GASFnCall* fnCall) {
    char* environment = (char*)fnCall->Env;
    if (environment) {
        Struct_140dd1290_v3* movieRoot = (Struct_140dd1290_v3*)((char* (*)(char*))GASEnvironment_GetMovieRoot)(environment);
        char* foundManager = (*(char* (**)(char*, unsigned int))(movieRoot->stateBag + 0x18))((char*)&movieRoot->stateBag, 0x1b);
        unsigned char unk08 = 0;
        char* imeManager = foundManager;
        if (foundManager) {
            char* managerVtable = *(char**)foundManager;
            char* modeArgument = (char*)GASFnCall_Arg(fnCall, 0);
            double modeNumber = GASValue_ToNumber((Val*)modeArgument, (char*)fnCall->Env);
            unk08 = (*(unsigned char (**)(char*, long long))(managerVtable + 8))(imeManager, modeNumber);
        }
        GASValue* result = fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        *(uint8_t*)&result->payload = unk08;
        result->T = 2;
        if (imeManager)
            RefCountImpl_Release(imeManager);
    }
}
