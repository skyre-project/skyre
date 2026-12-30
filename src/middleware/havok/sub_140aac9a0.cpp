// name: hkBufferedStreamWriter::~hkBufferedStreamWriter  // src: HAVOK_SDK (between matched neighbours of the same object 0.960, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBufferedStreamWriter::~hkBufferedStreamWriter(void))
// sub_140aac9a0: hkBufferedStreamWriter dtor body (vptr swap, base dtor, conditional release, TLS cleanup)
#include "types/hkMemoryRouter.h"
#include "types/hkBufferedStreamWriter.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_1419beef0[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" void hkBufferedStreamWriter_flush(hkBufferedStreamWriter* self);  // 140aacac0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMemoryRouter_alignedFree(void* a, void* b);  // 140aa39e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140aac9a0(hkBufferedStreamWriter* self) {
    *(void**)self = hkBufferedStreamWriter_vftable;
    hkBufferedStreamWriter_flush(self);
    hkStreamWriter* innerStream = self->stream;
    if (innerStream)
        hkReferencedObject_RemoveReference((RefObj*)innerStream);
    if (self->ownBuffer) {
        void* bufMem = self->buf;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryRouter_alignedFree(Value->heap, bufMem);
    }
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
