// name: GASSelectionCtorFunction::GetCaretIndex  // src: GUESS (confidence: medium) (ActionScript Selection.getCaretIndex: the cursor position in the focused text field, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Refcounted-slot update: sets *(a1+8) to -1.0 state, resolves slot via a1+0x30 and releases/forwards its ref.
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc35e0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc35e0_base_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140dc35e0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc35e0_unkF0 {
    unsigned char _pad_0[0x558];
    unsigned char unk558;  // 558
};
static_assert(sizeof(Struct_140dc35e0_unkF0) == 0x559, "Struct_140dc35e0_unkF0 layout");
}

namespace {
// Struct_140dc35e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc35e0_unk00 {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x198];        // 160  src: SHAPE (embedded object: address only)
    unsigned char unk2F8[0x8];          // 2F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc35e0_unk00) == 0x300, "Struct_140dc35e0_unk00 layout");
}

namespace {
// Struct_140dc35e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc35e0_v4 {
    unsigned char _pad_0[0xF0];
    Struct_140dc35e0_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140dc35e0_v4) == 0xF8, "Struct_140dc35e0_v4 layout");
}

namespace {
// Struct_140dc35e0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140dc35e0_a1 {
    unsigned char _pad_0[0x8];
    char* Result;  // 08
    unsigned char _pad_10[0x20];
    char* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dc35e0_a1) == 0x40, "Struct_140dc35e0_a1 layout");
}

namespace {
// Struct_140dc35e0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc35e0_v10 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* focusedCharacter;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc35e0_v10) == 0x10, "Struct_140dc35e0_v10 layout");
}

namespace {
// Struct_140dc35e0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc35e0_v11 {
    Struct_140dc35e0_unk00* vtbl;      // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dc35e0_v11) == 0x10, "Struct_140dc35e0_v11 layout");
}
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" long long GRefCountNTSImpl_Release(char* p);  // 140cf3270
extern "C" void GASValue_SetNumber(char* a, double d);  // 140d2e430
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dc35e0(Struct_140dc35e0_a1* fnCall /* src: GUESS (medium) */) {
    long long result;
    GASValue* unk08 = (GASValue*)fnCall->Result;
    if (unk08->T >= 5)
        GASValue_DropRefs(unk08);
    result = 0xBFF0000000000000ULL;
    unk08->T = 3;
    *(unsigned long long*)&unk08->payload = 0xBFF0000000000000ULL;
    Struct_140dc35e0_v4* unk30 = (Struct_140dc35e0_v4*)fnCall->Env;
    if (unk30) {
        char* movieBase = (char*)unk30;
        unsigned int controllerIndex = 0;
        if (unk30->StringContext_pContext->unk558 == 1 && fnCall->NArgs >= 1) {
            char* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
            unsigned int indexValue = ((unsigned int (*)(char*, char*))GASValue_ToUInt32)(argumentSlot, (char*)unk30);
            movieBase = fnCall->Env;
            controllerIndex = indexValue;
        }
        result = ((long long (*)(char*))GASEnvironment_GetMovieRoot)(movieBase);
        char* base = (char*)result;
        char** focusedSlot = (char**)&((Struct_140dc35e0_base_el*)base)[((unsigned long long)*(unsigned char*)(base + (unsigned long long)controllerIndex + 0x2b4c) + 0x7b)];
        Struct_140dc35e0_v10* focusedProxy = (Struct_140dc35e0_v10*)*focusedSlot;
        if (focusedProxy) {
            Struct_140dc35e0_v11* focusedCharacter = (Struct_140dc35e0_v11*)focusedProxy->focusedCharacter;
            if (focusedCharacter) {
                ++focusedCharacter->refCount;
                ++focusedCharacter->refCount;
                GRefCountNTSImpl_Release((char*)focusedCharacter);
                if ((*(unsigned int (**)(void*))(focusedCharacter->vtbl)->unk160)(focusedCharacter) == 4) {
                    long long x = (*(long long (**)(void*))(focusedCharacter->vtbl)->unk2F8)(focusedCharacter);
                    GASValue_SetNumber(fnCall->Result, x);
                }
                return GRefCountNTSImpl_Release((char*)focusedCharacter);
            } else {
                if ((focusedProxy->refCount)-- == 1) {
                    GMemoryHeap* o = GMemory_pGlobalHeap;
                    result = ((long long (*)(void*, void*))o->vtbl->Free)(o, focusedProxy);
                }
                *focusedSlot = 0;
            }
        }
    }
    return result;
}
