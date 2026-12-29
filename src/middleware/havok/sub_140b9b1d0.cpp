// name: hkpMotorAction_finishLoadedObject  // src: EXE (hkTypeInfo record 143265a80 "hkpMotorAction": finish function)
// sub_140b9b1d0: hkpMotorAction dtor body (null-check, vptr swap, base cleanup of +0x28 member)
#include "types/hkpMotorAction.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419fa0b8[];

extern "C" void* sub_140b9b1d0(hkpMotorAction* p) {
    if (p) {
        *(void**)p = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0((char*)&p->name);
        *(void**)p = hkpMotorAction_vftable;
        return hkpMotorAction_vftable;
    }
    return 0;
}
