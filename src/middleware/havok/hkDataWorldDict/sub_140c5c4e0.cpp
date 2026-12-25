// name: hkDataWorldDict::renameClass  // src: HAVOK_SDK (vtable slot 0xb of hkDataWorldDict, declared by hkDataWorld: void renameClass(hkDataClass* klass, const char* newName))
// Gives a class another name.
#include "havok_data_world.h"

extern "C" const char* hkDataClass_getName(const hkDataClass* self);  // 140c5b400: hkDataClass::getName
extern "C" void hkDataWorldDict_ObjectTracker_retrackRenamedClass(havok::ObjectTracker* self, const char* oldName, const char* newName);  // 140c627c0: retrackRenamedClass

extern "C" void sub_140c5c4e0(hkDataWorldDict* self, hkDataClass* klass, const char* newName) {
    const char* oldName = havok::Intern(havok::TrackerOf(self), hkDataClass_getName(klass));
    hkDataWorldDict_ObjectTracker_retrackRenamedClass(havok::TrackerOf(self), oldName, newName);
}
