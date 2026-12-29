// name: hkpWorldDeletionListener::~hkpWorldDeletionListener  // src: EXE (RTTI: slot 0 of hkpWorldDeletionListener's vtable, the deleting destructor)
// sub_140b7cfd0: hkpWorldDeletionListener scalar deleting dtor (set vptr; if (flags&1) free(this))
#include "types/hkpWorldDeletionListener.h"
#include "global_names.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419f5f40[];

extern "C" void* sub_140b7cfd0(hkpWorldDeletionListener* a1, char a2) {
    *(void**)a1 = hkpWorldDeletionListener_vftable;
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x8);
    return a1;
}
