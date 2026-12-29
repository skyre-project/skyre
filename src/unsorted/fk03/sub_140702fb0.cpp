// name: fk03_GetSubobjectOrDefault  // src: GUESS (confidence: low) (returns embedded field at +0x88 of self->+0x10 object, else a global default)
// sub_140702fb0: returns (char*)(*(void**)((char*)self + 0x10)) + 0x88, or &DAT_14331c458 if null.
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331c458[];

extern "C" void* sub_140702fb0(AIProcess* owner /* src: GUESS (low) */) {
    HighProcessData* p = owner->high;
    if (p)
        return &p->pathingCurrentMovementSpeed;
    return NiPoint3_ZERO;
}
