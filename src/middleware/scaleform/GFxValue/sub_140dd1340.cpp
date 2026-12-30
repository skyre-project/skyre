// name: GASImeCtorFunction::SetEnabled  // src: SCALEFORM_SDK (similar code, object vote 0.966, 2 matched callees agree; declared void GASImeCtorFunction::SetEnabled(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1340: guarded vcall on a1->[0x30] subobject; stores result into a1->[8] record and releases a temp.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dd1340_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1340_v3 {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dd1340_v3) == 0x18, "Struct_140dd1340_v3 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" void RefCountImpl_Release(char* p);  // 140cf3250

extern "C" void sub_140dd1340(GASFnCall* fnCall) {
    char* environment = (char*)fnCall->Env;
    if (environment) {
        Struct_140dd1340_v3* movieRoot = (Struct_140dd1340_v3*)GASEnvironment_GetMovieRoot(environment);
        char* obj = (char*)&movieRoot->stateBag;
        char* manager = (*(char* (**)(char*, int))(*(char**)obj + 0x18))(obj, 0x1b);
        unsigned char unk08 = 0;
        if (manager) {
            char* managerVtable = *(char**)manager;
            char* resultValue = GASFnCall_Arg((char*)fnCall, 0);
            bool enable = GASValue_ToBool(resultValue, (long long)fnCall->Env);
            unk08 = (*(unsigned char (**)(char*, unsigned int))(managerVtable + 0x18))(manager, (unsigned char)enable);
        }
        GASValue* result = fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        *(uint8_t*)&result->payload = (char)unk08;
        result->T = 2;
        if (manager)
            RefCountImpl_Release(manager);
    }
}
