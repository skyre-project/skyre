// name: hkpPointToPlaneConstraintData::~hkpPointToPlaneConstraintData  // src: EXE (RTTI: slot 0 of hkpPointToPlaneConstraintData's vtable, the deleting destructor)
#include "types/hkpPointToPlaneConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkpPointToPlaneConstraintData* sub_140b52410(hkpPointToPlaneConstraintData* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0xC0);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int sz;
    if (w == 0xFFFF)
        sz = 0xC0;
    else
        sz = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(self, sz);
    return self;
}
