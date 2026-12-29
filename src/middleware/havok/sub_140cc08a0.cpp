// name: hkParserBuffer::~hkParserBuffer  // src: HAVOK_SDK (between matched neighbours of the same object 0.957, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkParserBuffer::~hkParserBuffer(void))
#include "types/hkParserBuffer.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a1ed48[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140cc08a0(hkParserBuffer* self) {
    *(void**)self = hkParserBuffer_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self->reader);
    unsigned capacityAndFlags = self->buffer.capacityAndFlags;
    self->buffer.size = 0;
    if ((int)capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->buffer.data, capacityAndFlags & 0x3FFFFFFFu);
    self->buffer.data = 0;
    self->buffer.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
