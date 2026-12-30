// name: hkDefaultMemoryTracker::setAssertRemoveAlloc  // src: FO4_PDB (hkDefaultMemoryTracker::setAssertRemoveAlloc, obj order: same position between paired neighbours, sim 0.93)
// sub_140abeb60: lock this->cs(+0xd0), store a2 into +0xc8, unlock (tail-call LeaveCriticalSection)
#include <windows.h>
#include "types/hkDefaultMemoryTracker.h"


extern "C" void sub_140abeb60(hkDefaultMemoryTracker* tracker /* src: GUESS (high) */, void* alloc /* name src: FO4_PDB */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&tracker->criticalSection);
    tracker->assertOnRemove = (hkDefaultMemoryTracker__ClassAlloc*)alloc;
    LeaveCriticalSection((LPCRITICAL_SECTION)&tracker->criticalSection);
}
