// name: GASKeyCtorFunction::KeyIsDown  // src: SCALEFORM_SDK (same string literals 0.623, 2 matched callees agree; declared void GASKeyCtorFunction::KeyIsDown(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// KeyIsDown script-function handler: resolve key, store bool result or print arg error.
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "types/Struct_140d57e90.h"
#include "types/GASFnCall.h"
#include "array_element.h"
#include <windows.h>

namespace {
// Struct_140dbdfd0_unk118_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dbdfd0_unk118_h {
    unsigned char _pad_0[0xA80];
    unsigned char keyboardStates[0x8];  // A80  src: GUESS (medium)
};
}

namespace {
// Struct_140dbdfd0_unk118_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dbdfd0_unk118_el {
    unsigned char unk00[0x688];  // 00
};
}

namespace {
// Struct_140dbdfd0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbdfd0_v9 {
    unsigned char _pad_0[0x118];
    unsigned char movieRoot[0x8];  // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbdfd0_v9) == 0x120, "Struct_140dbdfd0_v9 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void* GASFnCall_Arg(char* a, int i);  // 140d0c7f0
extern "C" unsigned int GASValue_ToInt32(void* a, char* b);  // 140d0dfc0
extern "C" void GASEnvironment_LogScriptError(char* obj, const char* msg, void*, void*);  // 140d2b910
extern "C" char sub_140ded420(char* a, unsigned int k);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dbdfd0(GASFnCall* fnCall, GASFnCall* unusedArg /* src: GUESS (low) */, void* pfmt, void* formatArgs /* src: GUESS (medium) */) {
    char* environment = (char*)fnCall->Env;
    if (fnCall->NArgs >= 1) {
        void* codeArgument = GASFnCall_Arg((char*)fnCall, 0);
        unsigned int keyCode = GASValue_ToInt32(codeArgument, environment);
        GASEnvironment* reloadedEnvironment = fnCall->Env;
        unsigned int savedKeyCode = keyCode;
        unsigned int keyboardIndex = 0;
        if (*(unsigned char*)&((GASGlobalContext*)(Struct_140d67b60*)reloadedEnvironment->StringContext_pContext)->GFxExtensions == 1 && fnCall->NArgs >= 2) {
            void* indexArgument = GASFnCall_Arg((char*)fnCall, 1);
            keyboardIndex = ((unsigned int (*)(void*, char*))GASValue_ToUInt32)(indexArgument, (char*)reloadedEnvironment);
        }
        Struct_140dbdfd0_v9* thisPtr = (Struct_140dbdfd0_v9*)fnCall->ThisPtr;
        char isBitSetAtOffset;
        if (keyboardIndex >= 4) {
            isBitSetAtOffset = 0;
        } else {
            char* unk118 = (char*)&thisPtr->movieRoot;
            if (!thisPtr)
                unk118 = (char*)0x138;
            char* keyboardState = (char*)ARRAY_ELEMENT(Struct_140dbdfd0_unk118_el, ((Struct_140dbdfd0_unk118_h*)(*(char**)unk118))->keyboardStates, keyboardIndex);
            if (keyboardState)
                isBitSetAtOffset = sub_140ded420(keyboardState, savedKeyCode);
            else
                isBitSetAtOffset = 0;
        }
        GASValue* result = fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        result->T = 2;
        *(unsigned char*)&result->payload = isBitSetAtOffset;
    } else {
        GASEnvironment_LogScriptError((char*)fnCall->Env, "Error: KeyIsDown needs one Argument (the key code)\n", pfmt, formatArgs);
    }
}
