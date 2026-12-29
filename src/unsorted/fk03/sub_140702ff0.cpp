// name: fk03_GetSubobjectOrDefault  // src: GUESS (confidence: low) (returns this+0x10 pointer plus 0xA0 offset, else a global fallback)
// sub_140702ff0: returns pointer at (*(this + 0x10) + 0xA0) or fallback global DAT_14331c458
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331c458[];

extern "C" void* sub_140702ff0(AIProcess* owner /* src: GUESS (low) */) {
    HighProcessData* p = owner->high;
    if (p)
        return &p->pathingDesiredPosition;
    return NiPoint3_ZERO;
}
