// name: GFx_InitObjectMembers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808, 1 matched callees agree; declared void GFx_InitObjectMembers(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASEnvironment.h"
#include "types/GFxSprite.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d5f910_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5f910_v3 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d5f910_v3) == 0x10, "Struct_140d5f910_v3 layout");
}
extern "C" char DAT_141a2c3a8[];
extern "C" char DAT_141a23598[];
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" char* GASFnCall_Arg(char* self, int flag);  // 140d0c7f0
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void* GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d5f910(GASFnCall* fnCall) {
    GFxSprite* sprite = GASObjectInterface_ToSprite_14810((void**)fnCall->ThisPtr);
    if (sprite)
        ++*(unsigned int*)&sprite->RefCount;
    char* initArgument = GASFnCall_Arg((char*)fnCall, 0);
    char* initObject = (char*)GASValue_ToObjectInterface(initArgument, (long long)fnCall->Env);
    GASEnvironment* environment = fnCall->Env;
    void* visitorStorage[5];
    visitorStorage[0] = DAT_141a2c3a8;
    visitorStorage[1] = environment;
    visitorStorage[2] = sprite;
    (*(void (**)(char*, long long, void*, long long, long long))(*(char**)initObject + 0x40))(
        initObject, (long long)(Struct_140d67a50**)&environment->StringContext_pContext, visitorStorage, 0, 0);
    visitorStorage[0] = GASObjectInterface_MemberVisitor_vftable;
    if (sprite)
        return GRefCountNTSImpl_Release(sprite);
    return GASObjectInterface_MemberVisitor_vftable;
}
