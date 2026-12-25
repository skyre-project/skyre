// name: hkOstream::setStreamWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.882, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOstream::setStreamWriter(hkStreamWriter *))
// sub_140aaf3e0: call sub_140aa26b0(a2), release old a1->[+0x10] via sub_140aa2770 if non-null, store a2 into a1->[+0x10].
#include "types/hkOstream.h"
#include "types/hkStreamWriter.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140aaf3e0(hkOstream* self, hkStreamWriter* newWriter) {
    newWriter->AddReference();
    RefObj* v = (RefObj*)self->writer;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->writer = newWriter;
}
