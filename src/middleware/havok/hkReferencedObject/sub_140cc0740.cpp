// name: hkIArchive::setStreamReader  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkIArchive::setStreamReader(hkStreamReader *))
// sub_140cc0740: call sub_140aa26b0(a2), call sub_140aa2770(old a1+0x10), then store a2 at a1+0x10.
#include "types/hkIArchive.h"
#include "types/hkStreamReader.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140cc0740(hkIArchive* a1, hkStreamReader* a2) {
    a2->AddReference();
    hkReferencedObject_RemoveReference((RefObj*)a1->streamReader);
    a1->streamReader = a2;
}
