// name: hkDefaultMemoryTracker::findClassAlloc  // src: FO4_PDB (hkDefaultMemoryTracker::findClassAlloc, obj order: same position between paired neighbours, sim 1.00)
// sub_140abeb00: lock this+0xD0 critical section, call sub_140aa6960(this+0xA0, a2, 0), unlock, return result.
#include <stdint.h>
#include "types/hkDefaultMemoryTracker.h"

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" int64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, uint64_t, int);  // 140aa6960
extern "C" int64_t sub_140abeb00(hkDefaultMemoryTracker* tracker /* src: GUESS (high) */, uint64_t key /* src: GUESS (medium) */) {
    char* cs = (char*)&tracker->criticalSection;
    EnterCriticalSection(cs);
    int64_t r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&tracker->classAllocMap, key, 0);
    LeaveCriticalSection(cs);
    return r;
}
