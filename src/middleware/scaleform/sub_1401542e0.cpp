// name: GetMagicItemDescriptionFunctor::operator()  // src: FO4_PDB (GetMagicItemDescriptionFunctor::operator(), vtable sim 0.74)
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends the string from sub_140148b40 into a1's buffer with a separating space, then flushes via sub_140cde6a0.
#include "types/Effect.h"
#include "types/MemoryManager.h"
#include "types/GetMagicItemDescriptionFunctor.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" void EffectItem_GetDescription(void* rcx, void* out, void* r8, void* r9);  // 140148b40
extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

namespace {
struct StrOut {
    char* p;
    unsigned int n;
};
}

extern "C" long long sub_1401542e0(GetMagicItemDescriptionFunctor* self, Effect* apItem /* name src: FO4_PDB */) {
    StrOut s;
    s.p = 0;
    s.n = 0;
    EffectItem_GetDescription(apItem, &s, self->beginTagFormat, self->endTagFormat);
    char* v3 = s.p;
    unsigned long long index;
    if ((unsigned short)s.n == 0xFFFF) {
        index = 0xFFFFFFFFFFFFFFFFULL;
        do {
            ++index;
        } while (v3[index]);
    } else {
        index = (unsigned short)s.n;
    }
    if ((unsigned int)index) {
        if (self->hitDescription) {
            BSString_Append_497e0(self->buffer, " ");
            v3 = s.p;
        }
        const char* v5 = str_Empty_19;
        if (v3)
            v5 = v3;
        BSString_Append_497e0(self->buffer, v5);
        self->hitDescription = 1;
        v3 = s.p;
    }
    if (v3) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(v3, false);
    }
    return 1;
}
