// name: GetParentSubobjectField0x440  // src: GUESS (confidence: low) (null-checks owner+0x10 pointer, returns its field at +0x440; owner class unclear)
// sub_140701340: returns *(*(void**)((char*)owner + 0x10) + 0x440) if non-null, else 0.
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include <stdint.h>

extern "C" void* sub_140701340(AIProcess* owner /* src: GUESS (low) */) {
    HighProcessData* p = owner->high;
    if (p)
        return p->crimeToReactTo;
    return 0;
}
