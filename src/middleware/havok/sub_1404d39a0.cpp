// name: hkpEntityActivationListener::~hkpEntityActivationListener  // src: EXE (RTTI: slot 0 of hkpEntityActivationListener's vtable, the deleting destructor)
// sub_1404d39a0: hkpEntityActivationListener scalar deleting dtor (set vtable; if (flag&1) free helper; return this)
#include "global_names.h"  // global names
extern "C" char DAT_1418dbc58[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

extern "C" void* sub_1404d39a0(void** self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *self = hkpEntityActivationListener_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
