// name: AIProcess::GetCrimeReaction  // src: GUESS (confidence: high) (returns the high process crimeToReactTo pointer, null without high data)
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
