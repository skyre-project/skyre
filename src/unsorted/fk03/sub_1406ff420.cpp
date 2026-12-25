// name: GetHandleOrDefault  // src: GUESS (confidence: low) (reads owner at self+0x10, returns its +0x350 field into out, else falls back to global DAT_14219e55c)
// sub_1406ff420: getter returning 4-byte struct/handle from [this+0x10]+0x350 or default DAT_14219e55c
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint32_t DAT_14219e55c;

extern "C" uint32_t* sub_1406ff420(AIProcess* self, uint32_t* out) {
    HighProcessData* p = self->high;
    if (p) {
        *out = p->currentIdleRefHandle;
        return out;
    }
    *out = *(&BSUntypedPointerHandle_16_10_hNull);
    return out;
}
