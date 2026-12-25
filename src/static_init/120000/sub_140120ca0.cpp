// name: GRefCountImplCore::~GRefCountImplCore  // src: COMMONLIB (vtable slot 0x0: virtual ~GRefCountImplCore() = default)
#include "types/GRefCountImplCore.h"
#pragma comment(linker, "/alternatename:sub_1415a743c_args=sub_1415a743c")
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void sub_1415a743c_args(void* p, unsigned int size);

extern "C" void* sub_140120ca0(GRefCountImplCore* a1, char a2) {
    GRefCountImplCore_dtor_f3100((void**)a1);
    if ((a2 & 1) != 0)
        sub_1415a743c_args(a1, 0x10);
    return a1;
}

#pragma comment(linker, "/include:sub_1415a743c")
