// name: hkpAngularDashpotAction_finishLoadedObject  // src: EXE (hkTypeInfo record 1432663d0 "hkpAngularDashpotAction": finish function)
// sub_140b9b110: hkpAngularDashpotAction ctor (base hkpAction vtable, base init at +0x28, then derived vtable)
#include "types/hkpAngularDashpotAction.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f9fc0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void* sub_140b9b110(hkpAngularDashpotAction* p) {
    if (p) {
        *(void**)p = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0((char*)&p->name);
        *(void**)p = hkpAngularDashpotAction_vftable;
        return hkpAngularDashpotAction_vftable;
    }
    return 0;
}
