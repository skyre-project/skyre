// name: hkDefaultMemoryTracker::findTypeDefinition  // src: HAVOK_SDK (vtable slot 0x5 of hkDefaultMemoryTracker, declared by hkMemoryTracker: hkMemoryTracker__TypeDefinition* findTypeDefinition(const char* name))
// sub_140abe9d0: lock this+0xD0 critical section, call sub_140abf510(this+0xB0, a2, 0), unlock, return result.
#include "types/hkCriticalSection.h"
#include "types/hkDefaultMemoryTracker.h"
extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" long long hkCachedHashMap_hkStringMapOperations_getWithDefault(void* p, void* q, long long);  // 140abf510

struct Opaque_140abe9d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140abe9d0(hkDefaultMemoryTracker* tracker /* src: GUESS (high) */, Opaque_140abe9d0_a2* typeName /* name src: FO4_PDB */) {
    hkCriticalSection* cs = &tracker->criticalSection;
    EnterCriticalSection(cs);
    long long v = hkCachedHashMap_hkStringMapOperations_getWithDefault(&tracker->nameTypeMap, typeName, 0);
    LeaveCriticalSection(cs);
    return v;
}
