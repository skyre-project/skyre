// name: hkMemoryTracker::isBasicType  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkMemoryTracker::isBasicType(hkSubString const &))
// sub_140ac21a0: call sub_140ac20b0(a1,a3); out bool = (result ? result[0x13]==0 : 0); return out.
#include "types/hkMemoryTracker.h"
#include "types/hkSubString.h"
#include "types/hkMemoryTracker__TypeDefinition.h"
#include "types/hkMemoryTracker__TypeDefinition.h"
extern "C" hkMemoryTracker__TypeDefinition* hkMemoryTracker_findTypeDefinition(hkMemoryTracker* self, void* name);  // 140ac20b0

extern "C" bool* sub_140ac21a0(hkMemoryTracker* self, bool* out /* src: GUESS (medium) */, hkSubString* name) {
    hkMemoryTracker__TypeDefinition* v = hkMemoryTracker_findTypeDefinition(self, name);
    if (v)
        *out = ((char)v->type == 0);
    else
        *out = 0;
    return out;
}
