// name: hkpWorldDeletionListener::~hkpWorldDeletionListener  // src: EXE (RTTI: slot 0 of hkpWorldDeletionListener's vtable, the deleting destructor)
// sub_140b7cfd0: hkpWorldDeletionListener scalar deleting dtor (set vptr; if (flags&1) free(this))
#include "types/hkpWorldDeletionListener.h"
#include "global_names.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419f5f40[];

extern "C" void* sub_140b7cfd0(hkpWorldDeletionListener* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkpWorldDeletionListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);
    return self;
}
