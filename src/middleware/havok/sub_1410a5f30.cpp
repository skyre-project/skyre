// name: hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil  // src: EXE (RTTI: slot 0 of hkpSuspendInactiveAgentsUtil's vtable, the deleting destructor)
// Destroys the suspend inactive agents util and, if the flags say so, frees its memory.
#include "types/hkpSuspendInactiveAgentsUtil.h"
#include "havok_object.h"

extern "C" void hkpSuspendInactiveAgentsUtil_dtor_a5840(hkpSuspendInactiveAgentsUtil* self);  // 1410a5840: hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil

extern "C" hkpSuspendInactiveAgentsUtil* sub_1410a5f30(hkpSuspendInactiveAgentsUtil* self, unsigned flags) throw(...) {
    hkpSuspendInactiveAgentsUtil_dtor_a5840(self);
    return havok::FreeDestroyed(self, flags);
}
