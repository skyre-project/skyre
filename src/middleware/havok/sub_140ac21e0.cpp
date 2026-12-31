// name: hkMemoryTracker::findClassDefinition  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryTracker::ClassDefinition const * hkMemoryTracker::findClassDefinition(hkSubString const &))
// Returns the result of sub_140ac20b0 if non-null with byte[+0x13] == 1, else 0.
#include "types/hkSubString.h"
#include "types/hkMemoryTracker.h"
#include "types/hkMemoryTracker__TypeDefinition.h"
#include "types/hkMemoryTracker__TypeDefinition.h"
extern "C" hkMemoryTracker__TypeDefinition* hkMemoryTracker_findTypeDefinition(hkMemoryTracker* self, void* name);  // 140ac20b0

extern "C" hkMemoryTracker__TypeDefinition* sub_140ac21e0(hkMemoryTracker* tracker /* src: GUESS (high) */, hkSubString* name /* name src: FO4_PDB */) {
    hkMemoryTracker__TypeDefinition* result = hkMemoryTracker_findTypeDefinition(tracker, name);
    if (!result || (char)result->type != 1)
        return 0;
    return result;
}
