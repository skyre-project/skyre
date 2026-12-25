// name: hkaDefaultAnimationControlMapperData::~hkaDefaultAnimationControlMapperData  // src: EXE (RTTI: slot 0 of hkaDefaultAnimationControlMapperData's vtable, the deleting destructor)
// Reconstructed sub_140bf6910: flag-driven release/dispatch via TLS-held vtable object.
#include "types/hkaDefaultAnimationControlMapperData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkaDefaultAnimationControlMapperData_dtor_f67b0(hkaDefaultAnimationControlMapperData* p);  // 140bf67b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" hkaDefaultAnimationControlMapperData* sub_140bf6910(hkaDefaultAnimationControlMapperData* a1, char a2) {
    hkaDefaultAnimationControlMapperData_dtor_f67b0(a1);
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)a1, 0x48);
        return a1;
    }
    unsigned short v4 = a1->memSizeAndFlags;
    unsigned int v5;
    if (v4 == 0xFFFF)
        v5 = 0x48;
    else
        v5 = v4;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree((void*)((__int64)a1), v5);
    return a1;
}
