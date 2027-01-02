// name: GASSelectionCtorFunction::GetFocusBitmask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.623, 3 matched callees agree; declared void GASSelectionCtorFunction::GetFocusBitmask(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc51b0: per-actor slot-bitmask refresh; sets state 3 and stores 16-bit mask as double.
#include "types/GASGlobalContext.h"
#include "types/GFxMovieRoot.h"
#include "engine_views.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dc51b0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc51b0_unk08_el {
    unsigned char focusGroup[0x50];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140dc51b0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc51b0_v15 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc51b0_v15) == 0x10, "Struct_140dc51b0_v15 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(char* a, int z);  // 140d0c7f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc51b0(GASFnCall* fnCall) {
    GASValue* result = fnCall->Result;
    GASValue_DropRefs((unsigned char*)result);
    result->T = 1;
    GASEnvironment* environment = fnCall->Env;
    if (environment) {
        GASGlobalContext* unkF0 = environment->StringContext_pContext;
        if (*(uint8_t*)&unkF0->GFxExtensions == 1 && fnCall->NArgs >= 1) {
            void* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
            void* searchedCharacter = GASValue_ToASCharacter((char*)argumentSlot, environment);
            if (searchedCharacter)
                ++((GFxASCharacter*)searchedCharacter)->RefCount;
            unsigned short groupMask = 0;
            long long index = 0;
            int groupBit = 1;
            int remaining = 4;
            do {
                char* movieRoot = ((char* (*)(char*))(void*)&GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
                CountedObject* focusedCharacter = 0;
                void** focusedSlot = (void**)&((Struct_140dc51b0_unk08_el*)movieRoot)[(((GFxMovieRoot*)((char*)movieRoot + index))->FocusGroupIndexes[0] + 0x7bLL)];
                Struct_140dc51b0_v15* focusedProxy = (Struct_140dc51b0_v15*)*focusedSlot;
                if (focusedProxy) {
                    CountedObject* unk08 = (CountedObject*)focusedProxy->character;
                    if (unk08) {
                        focusedCharacter = unk08;
                        focusedCharacter->refCount = ++unk08->refCount + 1;
                        GRefCountNTSImpl_Release(focusedCharacter);
                    } else {
                        if (--focusedProxy->refCount == 0)
                            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, focusedProxy);
                        *focusedSlot = focusedCharacter;
                    }
                }
                if (focusedCharacter == searchedCharacter)
                    groupMask |= groupBit;
                if (focusedCharacter)
                    GRefCountNTSImpl_Release(focusedCharacter);
                ++index;
                groupBit *= 2;
                --remaining;
            } while (remaining);
            GASValue* resultValue = fnCall->Result;
            if (resultValue->T >= 5)
                GASValue_DropRefs((unsigned char*)resultValue);
            resultValue->T = 3;
            *(double*)&resultValue->payload = groupMask;
            if (searchedCharacter)
                GRefCountNTSImpl_Release(searchedCharacter);
            return groupMask;
        }
    }
    return 0;
}
