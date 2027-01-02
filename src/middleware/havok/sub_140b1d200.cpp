// name: hkbMessageLog::hkbMessageLog  // src: FO4_PDB (hkbMessageLog::hkbMessageLog, exact hash of the masked bytes, unique on both sides)
// sub_140b1d200: TLS-keyed 0x10-byte allocation into *a1, returns a1
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbMessageLog.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" char* sub_140b1d200(hkbMessageLog* self /* src: GUESS (high) */) {
    self->maxMessages = 0x7FFFFFFF;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    clib::hkArray* v = (clib::hkArray*)obj->blockAlloc(0x10);
    if (v) {
        v->data = 0;
        v->size = 0;
        v->capacityAndFlags = 0x80000000;
        self->messages = v;
    } else {
        *(unsigned long long*)&self->messages = 0;
    }
    return (char*)self;
}
