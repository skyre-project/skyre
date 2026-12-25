// name: hkpDisplayBindingData::~hkpDisplayBindingData  // src: EXE (RTTI: slot 0 of hkpDisplayBindingData's vtable, the deleting destructor)
#include "types/hkpDisplayBindingData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpDisplayBindingData_dtor_9bab0(hkpDisplayBindingData*);  // 140b9bab0
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// Tags/dispatches object a1 via TLS-held handler (size-tagged virtual call), returns a1.
extern "C" hkpDisplayBindingData* sub_140b9c140(hkpDisplayBindingData* a1, char a2) {
    hkpDisplayBindingData_dtor_9bab0(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x30;
    else
        v5 = v4;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree((void*)((long long)a1), v5);
    return a1;
}
