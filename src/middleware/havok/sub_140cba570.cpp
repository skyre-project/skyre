// name: hkMemoryStreamReader::~hkMemoryStreamReader  // src: LE_MAP (??1hkMemoryStreamReader@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkMemoryStreamReader)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryStreamReader.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a1b928[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* rcx, void* rdx);  // 140aa3a70

extern "C" void** sub_140cba570(hkMemoryStreamReader* p) {
    *(void***)p = (void**)hkMemoryStreamReader_vftable;
    if ((unsigned int)p->memType <= 1u) {
        void* rbx = p->buf;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(tls->heap, rbx);
        *(void***)p = (void**)hkBaseObject_vftable;
        return (void**)hkBaseObject_vftable;
    }
    *(void***)p = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
