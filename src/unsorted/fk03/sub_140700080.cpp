// name: GetLinkedObjectId  // src: GUESS (confidence: low) (follows pointer at +0x10, returns its uint32 at +0x10, else 0xFFFFFFFF sentinel)
// sub_140700080: returns *(uint32_t*)(*(void**)((char*)self + 0x10) + 0x10) or 0xFFFFFFFF if null
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include <stdint.h>

extern "C" uint32_t sub_140700080(const AIProcess* owner /* src: GUESS (low) */) {
    const HighProcessData* p = owner->high;
    if (p)
        return p->currentShoutVariation;
    return 0xFFFFFFFFu;
}
