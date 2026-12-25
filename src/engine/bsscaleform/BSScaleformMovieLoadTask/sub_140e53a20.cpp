// name: ResolveOffset  // src: GUESS (confidence: low) (adds a mapping base to x when x exceeds a threshold at +0x60, else returns x unchanged)
// sub_140e53a20 -- if the mapping at this+0x28 is valid and x lies beyond its base, return base' + x, else x
#include "types/GFxTextEditorKit.h"
#include "skd_ints.h"
#include "types/GFxTextCompositionString.h"

extern "C" unsigned long long GetWideStringLength_40870(const void*);  // 140e40870
extern "C" unsigned long long sub_140e53a20(GFxTextEditorKit* self, u64 x) {
    if ((self->pComposStr) != nullptr) {
        long long mappingBase = GetWideStringLength_40870(((char*)self->pComposStr) + 0x28);  // src: GUESS (low)
        if (mappingBase != 0 && *(unsigned long long*)&self->pComposStr->String_StartIndex < x) {
            mappingBase = GetWideStringLength_40870(((char*)self->pComposStr) + 0x28);
            return mappingBase + x;
        }
    }
    return x;
}
