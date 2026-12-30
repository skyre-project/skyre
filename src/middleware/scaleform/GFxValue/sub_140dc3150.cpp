// name: GASSelectionCtorFunction::GetFocus  // src: GUESS (confidence: medium) (ActionScript Selection.getFocus: the path of the character with the focus, or null)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc3150: refresh holder slot at a1+8 from a1+0x30 chain; tail-releases the resolved ref.
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc3150_result: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc3150_result {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndexes;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140dc3150_result_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc3150_result_el {
    unsigned char focusGroup[0x50];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140dc3150_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3150_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3150_v15) == 0x14, "Struct_140dc3150_v15 layout");
}

namespace {
// Struct_140dc3150_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3150_v13 {
    unsigned char _pad_0[0x18];
    Struct_140dc3150_v15* targetPath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3150_v13) == 0x20, "Struct_140dc3150_v13 layout");
}

namespace {
// Struct_140dc3150_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc3150_v10 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3150_v10) == 0x10, "Struct_140dc3150_v10 layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" long long GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" char GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GASFnCall_Arg(long long a, int b);  // 140d0c7f0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc3150(GASFnCall* fnCall) {
    GASValue* initialResult = fnCall->Result;
    long long result = ((long long (*)(void*))GASValue_DropRefs)(initialResult);
    initialResult->T = 1;
    GASEnvironment* environment = fnCall->Env;
    if (environment) {
        long long reloadedEnvironment = (long long)environment;
        unsigned int controllerIndex = 0;
        if (*(unsigned char*)&environment->StringContext_pContext->GFxExtensions == 1 && fnCall->NArgs >= 1) {
            void* argumentSlot = GASFnCall_Arg((long long)fnCall, 0);
            unsigned int indexValue = ((unsigned long long (*)(void*, long long))GASValue_ToUInt32)(argumentSlot, (long long)environment);
            reloadedEnvironment = (long long)fnCall->Env;
            controllerIndex = indexValue;
        }
        result = ((long long (*)(void*))GASEnvironment_GetMovieRoot)((void*)reloadedEnvironment);
        long long* focusedSlot = (long long*)&((Struct_140dc3150_result_el*)result)[(((Struct_140dc3150_result*)((char*)result + controllerIndex))->focusGroupIndexes + 0x7BLL)];
        Struct_140dc3150_v10* focusedProxy = (Struct_140dc3150_v10*)*focusedSlot;
        if (focusedProxy) {
            GFxASCharacter* unk08 = (GFxASCharacter*)focusedProxy->character;
            if (unk08) {
                ++unk08->RefCount;
                ++unk08->RefCount;
                GRefCountNTSImpl_Release(unk08);
                Struct_140dc3150_v13* characterHandle = (Struct_140dc3150_v13*)unk08->pNameHandle;
                if (!characterHandle)
                    characterHandle = (Struct_140dc3150_v13*)GFxASCharacter_CreateCharacterHandle(unk08);
                GASValue* resultValue = fnCall->Result;
                if (resultValue->T >= 5)
                    ((long long (*)(void*))GASValue_DropRefs)(resultValue);
                resultValue->T = 5;
                Struct_140dc3150_v15* unk18 = characterHandle->targetPath;
                resultValue->payload = unk18;
                ++unk18->refCount;
                return GRefCountNTSImpl_Release(unk08);
            } else {
                if ((focusedProxy->refCount)-- == 1) {
                    GMemoryHeap* o = GMemory_pGlobalHeap;
                    result = ((long long (*)(GMemoryHeap*, void*))o->vtbl->Free)(o, focusedProxy);
                }
                *focusedSlot = 0;
            }
        }
    }
    return result;
}
