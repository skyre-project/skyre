// name: hkbBehaviorReferenceGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbBehaviorReferenceGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbBehaviorReferenceGenerator)
// Sets byte +0x42 to 3, calls sub_140aa26b0 on the object, and returns it.
#include "types/hkReferencedObject.h"
#include "types/hkbBehaviorReferenceGenerator.h"

extern "C" hkbBehaviorReferenceGenerator* sub_140ae7200(hkbBehaviorReferenceGenerator* obj) {
    obj->cloneState = 3;
    obj->AddReference();
    return obj;
}
