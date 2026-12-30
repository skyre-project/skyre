// name: hkDataWorldNative::setContents  // src: HAVOK_SDK (the hkDataWorldNative method that takes the object and class a native data world shows; hkSerializeUtil::saveTagfile, sub_140c2b500, calls it right after the constructor)
// sub_140c64550: sets the object the data world shows. Its class is looked up again by name in the world's class
// registry; for a class with a vtable the object's own (most derived) class is used. Without a class the world is
// left empty.
#include "types/hkDataWorldNative.h"
#include "types/hkClass.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkVtableClassRegistry.h"

extern "C" bool* hkClass_hasVtable(const hkClass* self, bool* result);  // 140ab1cd0: hkClass::hasVtable
extern "C" const char* hkClass_getName(const hkClass* self);  // 140ab16c0: hkClass::getName

extern "C" void sub_140c64550(hkDataWorldNative* self /* src: GUESS (high) */, void* object /* src: GUESS (high) */, const hkClass* klass /* src: GUESS (high) */) {
    self->rootObject = object;
    bool hasVtable;
    const hkClass* found = nullptr;
    if (*hkClass_hasVtable(klass, &hasVtable)) {
        hkClassNameRegistry* classes = (hkClassNameRegistry*)self->classNameRegistry;
        const hkClass* actual = ((hkVtableClassRegistry*)self->vtableClassRegistry)->getClassFromVirtualInstance(object);
        if (actual)
            found = classes->getClassByName(hkClass_getName(actual));
    } else {
        found = ((hkClassNameRegistry*)self->classNameRegistry)->getClassByName(hkClass_getName(klass));
    }
    *(const hkClass**)&self->unk40 = found;
    if (!found)
        self->rootObject = nullptr;
}
