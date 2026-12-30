// name: hkProcessFactory::~hkProcessFactory  // src: EXE (RTTI: slot 0 of hkProcessFactory's vtable, the deleting destructor)
// sub_14115a8e0: scalar deleting destructor wrapper
#include "types/hkReferencedObject.h"
#include "types/hkProcessFactory.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void* hkProcessFactory_dtor_5a4c0(void* p);  // 14115a4c0
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

extern "C" hkProcessFactory* sub_14115a8e0(hkProcessFactory* factory /* src: GUESS (medium) */, unsigned int dtorFlags /* src: GUESS (medium) */, hkReferencedObject* a3) {
    unsigned char f = dtorFlags;
    ((void* (*)(void*, unsigned int, void*))hkProcessFactory_dtor_5a4c0)(factory, dtorFlags, a3);
    if ((f & 1) == 0)
        return factory;
    if ((f & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(factory, 0x30);
        return factory;
    }
    unsigned short v = factory->memSizeAndFlags;
    unsigned int n = (v == 0xFFFF) ? 0x30u : (unsigned int)v;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(factory, n);
    return factory;
}
