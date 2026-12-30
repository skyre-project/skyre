// name: GFxButtonCharacter::GetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.774, 2 matched callees agree; declared bool GFxButtonCharacter::GetMember(GASEnvironment *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on (a1,a2,a3,a4): vtable probe, tail-forward to a1+0xB0, then identity checks calling sub_140d0d6d0.
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a393f0.h"

namespace {
// Struct_140dd82b0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd82b0_unkF0 {
    unsigned char _pad_0[0x280];
    void* parentName;  // 280  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd82b0_unkF0) == 0x288, "Struct_140dd82b0_unkF0 layout");
}

namespace {
// Struct_140dd82b0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd82b0_v10 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd82b0_v10) == 0x28, "Struct_140dd82b0_v10 layout");
}

namespace {
// Struct_140dd82b0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd82b0_v12 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd82b0_v12) == 0x28, "Struct_140dd82b0_v12 layout");
}

namespace {
// Struct_140dd82b0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd82b0_a3 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140dd82b0_a3) == 0x8, "Struct_140dd82b0_a3 layout");
}
extern "C" unsigned int GFxASCharacter_GetStandardMemberConstant(char* a, void* b);  // 140d35390
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0

extern "C" char sub_140dd82b0(GVClass_141a393f0* self /* src: GUESS (medium) */, GASEnvironment* environment, GASString* newname, GASValue* value) {
    if ((newname->pNode->HashFlags >> 29) & 1) {
        char* obj = (char*)self - 0x98;
        char* vt = *(char**)obj;
        unsigned int standardMemberConstant = GFxASCharacter_GetStandardMemberConstant(obj, newname);
        if ((*(char (**)(void*, unsigned int, void*, void*))(vt + 0x240))(obj, standardMemberConstant, value, 0))
            return 1;
    }
    Struct_140dd82b0_v10* unkB0 = (Struct_140dd82b0_v10*)self->unkB0;
    if (unkB0)
        return (*(char (**)(void*, void*, void*, void*))(unkB0->objectInterface + 0x20))(
            &unkB0->objectInterface, environment, newname, value);
    if (environment && (void*)newname->pNode == ((Struct_140dd82b0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->parentName) {
        GASValue_SetAsObject((char*)value, (char*)self->unk10);
        return 1;
    }
    Struct_140dd82b0_v12* unk10 = (Struct_140dd82b0_v12*)self->unk10;
    if (unk10 &&
        (*(char (**)(void*, void*, void*, void*))(unk10->objectInterface + 0x20))(
            &unk10->objectInterface, environment, newname, value))
        return 1;
    if (!environment)
        return 0;
    Struct_140d12200* globalContext = (Struct_140d12200*)(*(int64_t*)&environment->StringContext_pContext);
    if ((void*)newname->pNode != globalContext->unk208)
        return 0;
    GASValue_SetAsObject((char*)value, (char*)globalContext->unk550);
    return 1;
}
