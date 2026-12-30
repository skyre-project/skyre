// name: GRefCountImplCore::~GRefCountImplCore  // src: COMMONLIB (vtable slot 0x0: virtual ~GRefCountImplCore() = default)
#include "types/GRefCountImplCore.h"
#pragma comment(linker, "/alternatename:sub_1415a743c_args=sub_1415a743c")
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void sub_1415a743c_args(void* p, unsigned int size);

extern "C" void* sub_140120ca0(GRefCountImplCore* refCore /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)refCore);
    if ((freeFlag & 1) != 0)
        sub_1415a743c_args(refCore, 0x10);
    return refCore;
}

#pragma comment(linker, "/include:sub_1415a743c")
