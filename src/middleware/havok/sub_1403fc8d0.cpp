// name: hkpContactListener::~hkpContactListener  // src: EXE (RTTI: slot 3 of hkpContactListener's vtable, the deleting destructor)
// sub_1403fc8d0: hkpContactListener scalar deleting dtor (set vptr; if flag&1, free(this, 8); return this)
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1418664b0[];

extern "C" void** sub_1403fc8d0(void** self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *self = hkpContactListener_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)(self, 8);
    return self;
}
