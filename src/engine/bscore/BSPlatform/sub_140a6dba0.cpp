// name: BSPlatform::GetEntryFlags  // src: GUESS (confidence: low) (looks up an entry by key, returns the byte at +0x78 or zero if absent)
#include "types/Struct_140a6caa0.h"
#include "types/BSPlatformRecord.h"
#include <stdint.h>
struct BSPlatformRecord;

extern "C" BSPlatformRecord* sub_140a70080(void*, const char*);

extern "C" uint64_t sub_140a6dba0(Struct_140a6caa0* owner /* src: GUESS (low) */, void* key /* src: GUESS (low) */) {
    BSPlatformRecord* entry = sub_140a70080(owner, (const char*)key);  // src: GUESS (medium) lookup result
    if (entry)
        return entry->unk78;  // flag byte stored at +0x78
    return (uint64_t)entry;
}
