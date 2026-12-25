// name: hkXmlTagfileReader::~hkXmlTagfileReader  // src: EXE (RTTI: slot 0 of hkXmlTagfileReader's vtable, the deleting destructor)
// sub_140c2bd10: hkBaseObject ctor; if flag bit0 set, either frees via sub_141177a80 (bit2) or dispatches vslot 2 on the TLS-held manager.
#include "types/hkMemoryAllocator.h"
#include "types/hkXmlTagfileReader.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkXmlTagfileReader* sub_140c2bd10(hkXmlTagfileReader* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v = (w == 0xFFFF) ? 0x10u : (unsigned)w;
    hkMemoryAllocator* obj = (hkMemoryAllocator*)(((void**)TlsGetValue(hkMemoryRouter_s_memoryRouter))[0xB]);
    obj->blockFree(a1, v);
    return a1;
}
