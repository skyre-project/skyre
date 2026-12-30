// name: hkBufferedStreamReader::~hkBufferedStreamReader  // src: HAVOK_SDK (between matched neighbours of the same object 0.893, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBufferedStreamReader::~hkBufferedStreamReader(void))
// sub_140aac380: hkBufferedStreamReader dtor-like teardown; resets vptr to base, returns base vtable.
#include "types/hkBufferedStreamReader.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkBufferedStreamReader_Buffer_dtor(void* p);  // 140aac680
extern "C" char DAT_1419bee80[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140aac380(hkBufferedStreamReader* self /* src: GUESS (high) */) {
    *(void**)self = hkBufferedStreamReader_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self->stream);
    hkBufferedStreamReader_Buffer_dtor(&self->buf);
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
