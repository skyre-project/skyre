// name: ResolveKeyAndDispatch  // src: GUESS (confidence: low) (calls a resolver on resolveKey into a local, then dispatches to a second function with the resolved )
// sub_140bc8cc0 -- resolve then dispatch; returns 1 if resolution fails
#include "types/Struct_140bc7980.h"
#include "types/Struct_140bc6940.h"

// Opaque_140bc8cc0_arg7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc8cc0_arg7;

// Opaque_140bc8cc0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc8cc0_resolved;
extern "C" char BSResource_EntryCache_FindOrCreateEntry(void*, void*, void*, unsigned char);  // 140bc80a0
extern "C" long long sub_140bc8d50(void*, void*, void*, void*, int, void*);

extern "C" long long sub_140bc8cc0(Struct_140bc7980* self /* src: GUESS (medium) */, void* lookupKey /* src: GUESS (low) */, void* resolveKey /* src: GUESS (medium) */, Struct_140bc6940** entryOut /* src: GUESS (low) */, unsigned char flags /* src: GUESS (medium) */, int arg6 /* src: GUESS (low) */, Opaque_140bc8cc0_arg7* arg7 /* src: GUESS (low) */) {
    Opaque_140bc8cc0_resolved* resolved = 0;  // src: GUESS (medium)
    if (BSResource_EntryCache_FindOrCreateEntry(self, resolveKey, &resolved, flags)) {
        return sub_140bc8d50(self, lookupKey, resolved, entryOut, arg6, arg7);
    }
    return 1;
}
