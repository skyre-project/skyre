// name: hkpHingeConstraintData::~hkpHingeConstraintData  // src: EXE (RTTI: slot 0 of hkpHingeConstraintData's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vptr, optional free (flag&4) or TLS-allocator release (flag&1)
#include "types/hkMemoryAllocator.h"
#include "types/hkpHingeConstraintData.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpHingeConstraintData* sub_140b51f50(hkpHingeConstraintData* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0xE0);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0xE0;
    else
        v4 = w;
    void** value = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* obj = value[0xB];
    ((hkMemoryAllocator*)obj)->blockFree(a1, v4);
    return a1;
}
