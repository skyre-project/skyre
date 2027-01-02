// name: GAS_GetInputLanguage  // src: SCALEFORM_SDK (similar code, object vote 0.908, 1 matched callees agree; declared void GAS_GetInputLanguage(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GString__DataDesc.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringNode.h"
#include "types/GFxASCharacter.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d1a800_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1a800_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d1a800_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1a800_v3 {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1a800_v3) == 0x18, "Struct_140d1a800_v3 layout");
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
    GASEnvironment* environment = self->Env;
    if (environment) {
        Struct_140d1a800_v3* movieRoot = (Struct_140d1a800_v3*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)environment->Target)->vf15)(environment->Target);
        void* imeManager = (*(void* (**)(void*, int))(movieRoot->stateBag + 0x18))(&movieRoot->stateBag, 0x1B);
        GASStringNode* constStringNode = (GASStringNode*)GASStringManager_CreateConstStringNode((char *)self->Env->StringContext_pContext->StringManager, "UNKNOWN", 7, 0);
        ++constStringNode->RefCount;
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
        ++constStringNode->RefCount;
        Obj* nodeRef = (Obj*)constStringNode;
        if (--((GASStringNode*)nodeRef)->RefCount == 0)
            GASStringNode_ReleaseNode(nodeRef);
        if (imeManager)
            RefCountImpl_Release(imeManager);
    }
}
