// name: hkbReferencePoseGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbReferencePoseGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbReferencePoseGenerator)
// sub_140b052e0: set byte +0x42 = 3, call sub_140aa26b0(obj), return obj
#include "types/hkReferencedObject.h"
#include "types/hkbReferencePoseGenerator.h"

extern "C" hkbReferencePoseGenerator* sub_140b052e0(hkbReferencePoseGenerator* obj) {
    obj->cloneState = 3;
    obj->AddReference();
    return obj;
}
