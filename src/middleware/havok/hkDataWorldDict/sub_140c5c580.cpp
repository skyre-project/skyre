// name: hkDataWorldDict::removeClass  // src: HAVOK_SDK (vtable slot 0xc of hkDataWorldDict, declared by hkDataWorld: void removeClass(hkDataClass* klass))
// Takes a class out of the world; the caller's reference is empty afterwards.
#include "havok_data_world.h"

extern "C" hkDataClass* hkDataClass_ctor(hkDataClass* self, hkDataClassImpl* impl);  // 140c5b3d0: hkDataClass()
extern "C" void hkDataClass_dtor(hkDataClass* self);  // 140c5b3e0: ~hkDataClass: does nothing
extern "C" void hkDataWorldDict_ObjectTracker_untrackClass(havok::ObjectTracker* self, hkDataClassImpl* removed);  // 140c63ce0

extern "C" void sub_140c5c580(hkDataWorldDict* self, hkDataClass* klass) {
    hkDataClassImpl* removed = klass->impl;
    hkDataClass empty;
    hkDataClass_ctor(&empty, nullptr);
    klass->impl = empty.impl;
    hkDataClass_dtor(&empty);
    hkDataWorldDict_ObjectTracker_untrackClass(havok::TrackerOf(self), removed);
    if (--removed->count == 0) delete removed;
}
