// name: hkDataWorldDict::ObjectTracker::intern  // src: HAVOK_SDK (called from a matched function 0.908, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared `anonymous namespace'::InternedString hkDataWorldDict::ObjectTracker::intern(char const *))
// The stored copy of a name; equal names give the same pointer.
#include "havok_data_world.h"

extern "C" const char** sub_140c617b0(havok::ObjectTracker* self, const char** result, const char* name) {
    *result = havok::Intern(self, name);
    return result;
}
