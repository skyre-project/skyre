// name: GASSelectionCtorFunction::SetSelection  // src: SCALEFORM_SDK (similar code, object vote 0.772, 1 matched callees agree; declared static void GASSelectionCtorFunction::SetSelection(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc3480: dispatches a cached record via vtable +0x160/+0x2f0 and releases the slot.
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dc3480_r: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc3480_r {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140dc3480_140dc3480_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc3480_140dc3480_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140dc3480_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc3480_v11 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3480_v11) == 0x10, "Struct_140dc3480_v11 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* a, int idx);  // 140d0c7f0
extern "C" int GASValue_ToInt32(char* a, char* b);  // 140d0dfc0
extern "C" char GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc3480(GASFnCall* fnCall) {
    GASValue* result = fnCall->Result;
    char dropResult = ((char (*)(unsigned char*))GASValue_DropRefs)((unsigned char*)result);
    result->T = 0;
    GASEnvironment* environment = fnCall->Env;
    if (environment) {
        char* reloadedEnvironment = (char*)environment;
        long long beginIndex = 0;
        unsigned int controllerIndex = 0;
        if (*(unsigned char*)&environment->StringContext_pContext->GFxExtensions == 1 && fnCall->NArgs >= 3) {
            char* controllerArgument = GASFnCall_Arg((char*)fnCall, 2);
            controllerIndex = ((unsigned long long (*)(char*, char*))GASValue_ToUInt32)(controllerArgument, (char*)environment);
            reloadedEnvironment = (char*)fnCall->Env;
        }
        char* r = ((char* (*)(char*))GASEnvironment_GetMovieRoot)(reloadedEnvironment);
        long long* focusedSlot = (long long*)&((Struct_140dc3480_140dc3480_el*)r)[((unsigned long long)((Struct_140dc3480_r*)((char*)r + controllerIndex))->focusGroupIndex + 0x7B)];
        Struct_140dc3480_v11* focusedProxy = (Struct_140dc3480_v11*)*focusedSlot;
        if (focusedProxy) {
            int* unk08 = (int*)focusedProxy->character;
            if (unk08) {
                ++unk08[2];
                ++unk08[2];
                GRefCountNTSImpl_Release(unk08);
                if ((*(int (**)(void*))(*(char**)unk08 + 0x160))(unk08) == 4) {
                    long long endIndex = 0x7FFFFFFFFFFFFFFFLL;
                    if (fnCall->NArgs >= 2) {
                        char* beginArgument = GASFnCall_Arg((char*)fnCall, 0);
                        beginIndex = (int)GASValue_ToInt32(beginArgument, (char*)fnCall->Env);
                        char* endArgument = GASFnCall_Arg((char*)fnCall, 1);
                        endIndex = (int)GASValue_ToInt32(endArgument, (char*)fnCall->Env);
                    }
                    (*(void (**)(void*, long long, long long))(*(char**)unk08 + 0x2F0))(unk08, beginIndex, endIndex);
                }
                dropResult = GRefCountNTSImpl_Release(unk08);
            } else {
                if (--focusedProxy->refCount == 0)
                    dropResult = ((char (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, focusedProxy);
                *focusedSlot = 0;
            }
        }
    }
    return dropResult;
}
