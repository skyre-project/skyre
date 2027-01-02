// name: `anonymous namespace'::AttachLightHitEffectVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ActiveEffect::ForEachHitEffectVisitor; the LE vtable of the class has the same number of slots and this function there)
// sub_1405c9af0: vtable-gated lazy TLS-guarded init; caches resolved pointer at a1+0x10, returns cache==0.
#include "types/FixedStrings.h"
#include "types/AttachLightHitEffectVisitor.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" char* FixedStrings_ctor(void* self);  // 140224be0

// Sets the whole return value, not just its low byte, as the original does:
// this is a virtual method, so a caller may test all of it.
extern "C" unsigned int sub_1405c9af0(AttachLightHitEffectVisitor* self /* src: GUESS (low) */, char* obj /* src: GUESS (medium) */) throw(...) {
    if ((*(bool (**)(void*))(*(char**)obj + 0x1e8))(obj)) {
        char* resolved = (char*)(*(void* (**)(void*))(*(char**)obj + 0x1e0))(obj);  // src: GUESS (medium)
        FixedStrings* const strings = QInstance<FixedStrings>();
        // second resolve step; a non-null result overrides the first (src: GUESS (low))
        char* alt = (char*)(*(void* (**)(void*, void*))(*(char**)resolved + 0x150))(resolved, (char*)&strings->attachLight);  // src: GUESS (low)
        if (alt)
            resolved = alt;
        if (resolved) {
            // only update the cache when the value actually changed
            if (resolved != (char*)self->attachRoot)
                *(char**)&self->attachLightNode = resolved;
        }
        return (unsigned int)(bool)(self->attachLightNode == nullptr);
    } else {
        ((char*)self)[0x18] = 0;
        return (unsigned int)(bool)(true);
    }
}
