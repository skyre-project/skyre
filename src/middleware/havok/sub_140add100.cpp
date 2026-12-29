// name: hkbCharacterStringData_finishLoadedObject  // src: EXE (hkTypeInfo record 14325c210 "hkbCharacterStringData": finish function)
#include "types/hkbCharacterStringData.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419dd9c8[];

typedef char* (*Fn2)(char*, unsigned int);

// Initializes hkbCharacterStringData (vtable + four string members); returns last member init result.
extern "C" char* sub_140add100(hkbCharacterStringData* p, unsigned int edx) {
    if (p) {
        *(void**)p = hkbCharacterStringData_vftable;
        ((Fn2)hkStringPtr_ctor_a77c0)((char*)&p->name, edx);
        ((Fn2)hkStringPtr_ctor_a77c0)((char*)&p->rigName, edx);
        ((Fn2)hkStringPtr_ctor_a77c0)((char*)&p->ragdollName, edx);
        return ((Fn2)hkStringPtr_ctor_a77c0)((char*)&p->behaviorFilename, edx);
    }
    return (char*)p;
}
