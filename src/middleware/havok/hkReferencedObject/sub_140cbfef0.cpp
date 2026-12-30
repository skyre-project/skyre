// name: hkPackfileData::setPackfileClassNameRegistry  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkPackfileData::setPackfileClassNameRegistry(hkClassNameRegistry const *))
// sub_140cbfef0: replace the ref-counted pointer at obj+0x48 (AddRef new if non-null, Release old if non-null).
#include "types/hkPackfileData.h"

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140cbfef0(hkPackfileData* self, char* classReg) {
    if (classReg)
        hkReferencedObject_AddReference(classReg);
    RefObj* v = (RefObj*)self->classNameRegistry;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->classNameRegistry = classReg;
}
