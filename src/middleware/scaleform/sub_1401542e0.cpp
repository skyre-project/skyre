// name: GetMagicItemDescriptionFunctor::operator()  // src: FO4_PDB (GetMagicItemDescriptionFunctor::operator(), vtable sim 0.74)
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends the string from sub_140148b40 into a1's buffer with a separating space, then flushes via sub_140cde6a0.
#include "types/Effect.h"
#include "types/MemoryManager.h"
#include "types/GetMagicItemDescriptionFunctor.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void EffectItem_GetDescription(void* rcx, void* out, void* r8, void* r9);  // 140148b40
extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct StrOut {
    char* p;
    unsigned int n;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1401542e0(GetMagicItemDescriptionFunctor* self, Effect* apItem /* name src: FO4_PDB */) {
    StrOut s;
    s.p = 0;
    s.n = 0;
    EffectItem_GetDescription(apItem, &s, self->beginTagFormat, self->endTagFormat);
    char* descText = s.p;
    unsigned long long index;
    if ((unsigned short)s.n == 0xFFFF) {
        index = 0xFFFFFFFFFFFFFFFFULL;
        do {
            ++index;
        } while (descText[index]);
    } else {
        index = (unsigned short)s.n;
    }
    if ((unsigned int)index) {
        if (self->hitDescription) {
            BSString_Append_497e0(self->buffer, " ");
            descText = s.p;
        }
        const char* fallbackText = str_Empty_19;
        if (descText)
            fallbackText = descText;
        BSString_Append_497e0(self->buffer, fallbackText);
        self->hitDescription = 1;
        descText = s.p;
    }
    if (descText) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(descText, false);
    }
    return 1;
}
