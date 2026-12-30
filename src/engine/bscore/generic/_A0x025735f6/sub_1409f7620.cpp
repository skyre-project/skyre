// name: `anonymous namespace'::EventCallbackAdapter::SetObjectToUnbind  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSScript::IStackCallbackFunctor; the LE vtable of the same class and base has the same number of slots (4) and this function there)
#include "types/BSScript__Object.h"
#include "types/_A0x025735f6__EventCallbackAdapter.h"
#include <windows.h>
struct BSScript__Object;

namespace {
// Struct_1409f7620_newObjPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f7620_newObjPtr {
    void* scriptObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f7620_newObjPtr) == 0x8, "Struct_1409f7620_newObjPtr layout");
}

extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* p);  // 140385410
extern "C" void sub_1409f7620(_A0x025735f6__EventCallbackAdapter* self /* src: GUESS (medium) */, Struct_1409f7620_newObjPtr* newObjPtr /* src: GUESS (medium) */) {
    BSScript__Object* newObj = (BSScript__Object*)newObjPtr->scriptObject;  // src: GUESS (medium) [retyped newObj -> BSScript__Object: GUESS (confidence: medium), read off the code]
    char* oldObj = (char*)self->objectToUnbind;  // src: GUESS (medium)
    if ((char*)newObj != oldObj) {
        // Take the new reference before dropping the old one.
        if (newObj)
            newObj->IncRef();  // BSScript::Object::IncRef
        self->objectToUnbind = newObj;
        BSScript_Object_ReleaseAndFree((BSScript__Object*)oldObj);  // BSScript::Object::ReleaseAndFree
    }
}
