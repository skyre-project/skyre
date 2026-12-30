// name: GASImeCtorFunction::GetEnabled  // src: SCALEFORM_SDK (similar code, object vote 0.953, 1 matched callees agree; declared void GASImeCtorFunction::GetEnabled(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASValue.h"
#include "types/GFxMovieRoot.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dd1150_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd1150_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// Null-guarded vcall chain on this+0x30; writes tag 2 and a result byte into this+8 sub-object.
extern "C" void sub_140dd1150(GASFnCall* fnCall) {
    char* environment = (char*)fnCall->Env;
    if (environment) {
        GFxMovieRoot* movieRoot = (GFxMovieRoot*)GASEnvironment_GetMovieRoot(environment);
        typedef void* (*Fn1)(void*, int);
        Fn1 fn = *(Fn1*)&((Struct_140dd1150_unk10*)movieRoot->unk10)->unk18[0];
        void* manager = fn(&movieRoot->unk10, 0x1b);
        if (manager) {
            typedef unsigned char (*Fn2)(void*);
            unsigned char unk08 = (*(Fn2*)(*(char**)manager + 0x20))(manager);
            GASValue* resultValue = fnCall->Result;
            GASValue_DropRefs((unsigned char*)resultValue);
            resultValue->T = 2;
            *(uint8_t*)&resultValue->payload = unk08;
            RefCountImpl_Release(manager);
        }
    }
}
