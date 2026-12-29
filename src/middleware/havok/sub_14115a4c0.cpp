// name: hkProcessFactory::~hkProcessFactory  // src: HAVOK_SDK (between matched neighbours of the same object 0.885; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkProcessFactory::~hkProcessFactory(void))
// Destructor for hkProcessFactory: releases critical section, element array and buffer; resets to hkBaseObject vtable.
#include "types/hkProcessFactory.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkProcessFactory_name2creationFunction_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkProcessFactory_name2creationFunction_data_el {
    unsigned char unk00[0x18];  // 00
};
}

extern "C" char DAT_141a995b0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;
extern "C" void hkStringPtr_dtor(void*, void*, __int64);  // 140aa77d0

extern "C" void* sub_14115a4c0(hkProcessFactory* self, __int64 a2, __int64 a3) {
    (void)a2;
    (void)a3;
    hkCriticalSection* cs = self->criticalSection;
    *(void**)self = hkProcessFactory_vftable;
    if (cs) {
        DeleteCriticalSection((LPCRITICAL_SECTION)cs);
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        obj->blockFree(cs, 0x28);
    }
    int i = self->name2creationFunction.size - 1;
    char* data = (char*)self->name2creationFunction.data;
    if (i >= 0) {
        char* e = (char*)&((Struct_hkProcessFactory_name2creationFunction_data_el*)data)[i];
        do {
            hkStringPtr_dtor(e, data, 0);
            e -= 0x18;
            --i;
        } while (i >= 0);
    }
    int cap = self->name2creationFunction.capacityAndFlags;
    self->name2creationFunction.size = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, data, (unsigned)(cap & 0x3fffffff) * 0x18u);
    self->name2creationFunction.data = 0;
    self->name2creationFunction.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
