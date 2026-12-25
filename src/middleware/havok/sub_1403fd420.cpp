// name: hkpIslandActivationListener::~hkpIslandActivationListener  // src: EXE (RTTI: slot 0 of hkpIslandActivationListener's vtable, the deleting destructor)
// hkpIslandActivationListener scalar deleting dtor (sets vtable, frees with size 8 if flags&1)
#include "types/hkpIslandActivationListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_141866678[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1403fd420(hkpIslandActivationListener* self, char flags) {
    *(void**)self = hkpIslandActivationListener_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
