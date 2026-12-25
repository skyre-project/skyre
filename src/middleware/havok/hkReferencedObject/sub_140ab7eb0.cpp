// name: hkOArchive::setStreamWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::setStreamWriter(hkStreamWriter *))
// sub_140ab7eb0: call sub_140aa26b0(a2), release old this->+0x10 via sub_140aa2770, then store a2 into this->+0x10.
#include "types/hkOArchive.h"
#include "types/hkStreamWriter.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140ab7eb0(hkOArchive* a1, hkStreamWriter* a2) {
    a2->AddReference();
    hkReferencedObject_RemoveReference((RefObj*)a1->writer);
    a1->writer = a2;
}
