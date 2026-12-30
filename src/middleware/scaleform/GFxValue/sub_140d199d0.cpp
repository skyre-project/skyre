// name: GAS_GlobalIMECommand  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.746; declared void GAS_GlobalIMECommand(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d199d0: if a1->+0x38 >= 2, fetch vtable entries, call sub_140d0ead0 twice, release two refcounts, then finalize.
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d199d0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d199d0_v2 {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d199d0_v2) == 0x18, "Struct_140d199d0_v2 layout");
}

namespace {
// Struct_140d199d0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d199d0_v11 {
    long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d199d0_v11) == 0x18, "Struct_140d199d0_v11 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d199d0(GASFnCall* fnCall) {
    if (fnCall->NArgs >= 2) {
        GFxASCharacter* obj = (GFxASCharacter*)(((char*)fnCall->Env->Target));
        Struct_140d199d0_v2* owner = (Struct_140d199d0_v2*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)obj)->vf15)(obj);
        char* imeManager = (char*)(*(void* (**)(void*, int))(owner->stateBag + 0x18))(&owner->stateBag, 0x1b);
        if (imeManager) {
            long long environment = (long long)fnCall->Env;
            char* argSlot = (char*)GASFnCall_Arg((char*)fnCall, 1);
            Struct_140d199d0_v11* commandText;
            GASValue_ToStringImpl(argSlot, (long long*)&commandText, environment, -1, 0);
            long long reloadedEnvironment = (long long)fnCall->Env;
            long long unk00 = commandText->chars;
            char* windowArgument = (char*)GASFnCall_Arg((char*)fnCall, 0);
            Struct_140d199d0_v11* windowText;
            GASValue_ToStringImpl(windowArgument, (long long*)&windowText, reloadedEnvironment, -1, 0);
            (*(void (**)(void*, void*, long long, long long))(*(char**)imeManager + 0xc8))(imeManager, owner, windowText->chars, unk00);
            Struct_140d199d0_v11* windowNode = windowText;
            if ((windowNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)windowNode);
            Struct_140d199d0_v11* commandNode = commandText;
            if ((commandNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)commandNode);
            RefCountImpl_Release(imeManager);
        }
    }
}
