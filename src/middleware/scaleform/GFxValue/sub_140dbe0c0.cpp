// name: GASKeyCtorFunction::KeyIsToggled  // src: SCALEFORM_SDK (same string literals 0.623, 2 matched callees agree; declared void GASKeyCtorFunction::KeyIsToggled(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbe0c0: KeyIsToggled script function; validates argc, resolves key state, writes result record.
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140dbe0c0_unk118_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dbe0c0_unk118_h {
    unsigned char _pad_0[0xA80];
    unsigned char keyboardStates[0x8];  // A80  src: GUESS (medium)
};
}

namespace {
// Struct_140dbe0c0_unk118_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dbe0c0_unk118_el {
    unsigned char unk00[0x688];  // 00
};
}

namespace {
// Struct_140dbe0c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbe0c0_v9 {
    unsigned char _pad_0[0x118];
    unsigned char movieRoot[0x8];  // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbe0c0_v9) == 0x120, "Struct_140dbe0c0_v9 layout");
}

extern "C" void* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" unsigned int GASValue_ToInt32(void* a, void* b);  // 140d0dfc0
extern "C" void GASEnvironment_LogScriptError(void* self, const char* msg);  // 140d2b910
extern "C" unsigned char sub_140ded460(void* self, unsigned int key);
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v, void* vm);  // 140d0eff0
extern "C" char DAT_141a35ac0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dbe0c0(GASFnCall* fnCall) {
    GASEnvironment* environment = fnCall->Env;
    if (fnCall->NArgs >= 1) {
        void* keyArgument = GASFnCall_Arg(fnCall, 0);
        unsigned int keyCode = GASValue_ToInt32(keyArgument, environment);
        GASEnvironment* reloadedEnvironment = fnCall->Env;
        unsigned int typeId = keyCode;
        unsigned int keyboardIndex = 0;
        if (*(uint8_t*)&reloadedEnvironment->StringContext_pContext->GFxExtensions == 1 && fnCall->NArgs >= 2) {
            void* indexArgument = GASFnCall_Arg(fnCall, 1);
            keyboardIndex = GASValue_ToUInt32((char*)indexArgument, environment);  // retail 0x140dbe133: rdx = rdi = a1+0x30
        }
        Struct_140dbe0c0_v9* thisPtr = (Struct_140dbe0c0_v9*)fnCall->ThisPtr;
        unsigned char passedTypeFlagByID = 0;
        if (keyboardIndex < 4) {
            char* unk118 = (char*)&thisPtr->movieRoot;
            if (!thisPtr)
                unk118 = (char*)0x138;
            char* keyboardState = (char*)&((Struct_140dbe0c0_unk118_el*)((Struct_140dbe0c0_unk118_h*)(*(char**)unk118))->keyboardStates)[(unsigned long long)keyboardIndex];
            if (keyboardState)
                passedTypeFlagByID = sub_140ded460(keyboardState, typeId);
        }
        GASValue* result = fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        result->T = 2;
        *(uint8_t*)&result->payload = passedTypeFlagByID;
    } else {
        GASEnvironment_LogScriptError(environment, str_ErrorKeyIsToggledNeedsOneArgumentTheKey);
    }
}
