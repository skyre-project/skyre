// name: GAS_GetInputLanguage  // src: SCALEFORM_SDK (similar code, object vote 0.908, 1 matched callees agree; declared void GAS_GetInputLanguage(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GString__DataDesc.h"
#include "types/GFxASCharacter.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d1a800_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1a800_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d1a800_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1a800_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d1a800_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1a800_unk30 {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1a800_unk30) == 0xF8, "Struct_140d1a800_unk30 layout");
}

namespace {
// Struct_140d1a800_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1a800_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1a800_v7) == 0x14, "Struct_140d1a800_v7 layout");
}

namespace {
// Struct_140d1a800_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1a800_v3 {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1a800_v3) == 0x18, "Struct_140d1a800_v3 layout");
}

namespace {
// Struct_140d1a800_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1a800_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1a800_v9) == 0x14, "Struct_140d1a800_v9 layout");
}
// sub_140d1a800: refcounted "UNKNOWN" slot update on a holder object (size 261)
struct Obj;
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(GASValue* self);  // 140d0cd70
extern "C" void GASString_assign(void* slot, unsigned long long v);  // 140d08eb0
extern "C" void RefCountImpl_Release(void* o);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d1a800(GASFnCall* self) {
    GASEnvironment* environment = (GASEnvironment*)(*(void**)&self->Env);
    if (environment) {
        Struct_140d1a800_v3* movieRoot = (Struct_140d1a800_v3*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)environment->Target)->vf15)(environment->Target);
        void* imeManager = (*(void* (**)(void*, int))(movieRoot->stateBag + 0x18))(&movieRoot->stateBag, 0x1B);
        Struct_140d1a800_v9* constStringNode = (Struct_140d1a800_v9*)GASStringManager_CreateConstStringNode(((Struct_140d1a800_unkF0*)(((Struct_140d1a800_unk30*)(*(void**)&self->Env))->globalContext))->stringManager, "UNKNOWN", 7, 0);
        ++constStringNode->refCount;
        if (imeManager) {
            unsigned long long languageText;
            unsigned long long* languageString = (unsigned long long*)(*(void* (**)(void*, unsigned long long*))(*(char**)imeManager + 0x28))(imeManager, &languageText);
            GASString_assign(&constStringNode, (*languageString & ~3ULL) + 0xC);
            if (_InterlockedExchangeAdd(&((GString__DataDesc*)(languageText & ~3ULL))->RefCount, -1) == 1) {
                GMemoryHeap* o = GMemory_pGlobalHeap;
                o->vtbl->Free(o, (void*)(languageText & ~3ULL));
            }
        }
        GASValue* resultValue = (GASValue*)(*(int64_t*)&self->Result);
        if (resultValue->T >= 5)
            GASValue_DropRefs(resultValue);
        resultValue->T = 5;
        resultValue->payload = constStringNode;
        ++constStringNode->refCount;
        Obj* nodeRef = (Obj*)constStringNode;
        if (--((Struct_140d1a800_v7*)nodeRef)->refCount == 0)
            GASStringNode_ReleaseNode(nodeRef);
        if (imeManager)
            RefCountImpl_Release(imeManager);
    }
}
