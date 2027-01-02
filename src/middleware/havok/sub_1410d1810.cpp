// name: hkbBehaviorEventsInfo::~hkbBehaviorEventsInfo  // src: EXE (RTTI: slot 0 of hkbBehaviorEventsInfo's vtable, the deleting destructor)
// sub_1410d1810: hkBaseObject reset (frees buffer, sets vtable), optional free via TLS manager; returns this.
#include "types/hkpMultiRayConvexAgent.h"
#include "havok_object.h"
#include "types/hkbBehaviorEventsInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" hkpMultiRayConvexAgent* sub_1410d1810(hkpMultiRayConvexAgent* self, unsigned flags) throw(...) {
    havok::FreeArray<2>(self->contactInfo);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
