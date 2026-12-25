// name: ReleaseSharedSingletonAtExit  // src: GUESS (confidence: medium) (atomic decrements of strong/weak counts at +0x8/+0xC, virtual dispose and delete on zero; static_ini)
// sub_1417b8c00: releases the shared-ptr-managed singleton at DAT_143358038
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358038;

extern "C" void sub_1417b8c00() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358038;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
