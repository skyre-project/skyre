// name: BSScript::ObjectTypeInfo::FindLinkedUserFlag  // src: LE_MAP (matched by reading the code, confidence: high: linear search of 8-byte flag records; callers turn the index into a user flag bit; LE map has this method)
#include "types/BSScript__ObjectTypeInfo.h"
#include <string.h>
// Scans the bucket table at this+0x30 (count from this+0x20) for a case-insensitive name match; returns the first hit.
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" unsigned long long* sub_141496840(BSScript__ObjectTypeInfo* self /* src: GUESS (high) */, const char* name /* src: GUESS (high) */) {
    unsigned long long* bucket = (unsigned long long*)(*(uint64_t*)&self->data);  // src: GUESS (medium) bucket table base
    unsigned long long* found = 0;  // src: GUESS (high) first match, null if none
    unsigned long long* end = &bucket[(self->linkedValid >> 2) & 0x3f];  // src: GUESS (medium) one past last bucket
    for (; bucket != end; ++bucket) {
        if (found)
            break;
        // Low bit of each bucket entry is a flag; mask it off before comparing the name.
        if (!_stricmp((const char*)(*bucket & 0xFFFFFFFFFFFFFFFEull), name))
            found = bucket;
    }
    return found;  // src: GUESS (low)
}
