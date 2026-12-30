// name: GASImeCtorFunction::SetCompositionString  // src: SCALEFORM_SDK (similar code, object vote 0.849, 1 matched callees agree; declared void GASImeCtorFunction::SetCompositionString(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls vtable slot 0x78 on a looked-up object, releases a temp ref, and stores the result into a1+8.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxMovieRoot.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140dd11c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd11c0_obj {
    long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dd11c0_obj) == 0x18, "Struct_140dd11c0_obj layout");
}
struct Obj;
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd11c0(GASFnCall* fnCall) {
    GASEnvironment* environment = fnCall->Env;
    if (environment) {
        GFxMovieRoot* movieRoot = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)environment);
        unsigned char managerResult = 0;
        char* manager = (char*)(*(void* (**)(void*, int))((char*)movieRoot->unk10 + 0x18))(&movieRoot->unk10, 0x1b);
        if (manager) {
            long long reloadedEnvironment = (long long)fnCall->Env;
            char* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
            long long compositionText;
            GASValue_ToStringImpl(argumentSlot, &compositionText, reloadedEnvironment, -1, managerResult);
            Struct_140dd11c0_obj* obj = (Struct_140dd11c0_obj*)compositionText;
            managerResult = (*(unsigned char (**)(void*, long long))(*(char**)manager + 0x78))(manager, obj->chars);
            if (--obj->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)obj);
        }
        GASValue* result = fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        *(uint8_t*)&result->payload = (char)managerResult;
        result->T = 2;
        if (manager)
            RefCountImpl_Release(manager);
    }
}
