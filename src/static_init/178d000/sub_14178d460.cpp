// name: RegisterNavMeshFormFactory  // src: GUESS (confidence: medium) (static-init thunk; sets vtable, calls registration with index 0x49 73, restores IFormFactory vtable)
// sub_14178d460: static-init thunk; registers ConcreteFormFactory<NavMesh,73> then restores IFormFactory vtable
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418d8a30[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_1420b2ff8;

extern "C" void** sub_14178d460() {
    try {
        g_ConcreteFormFactory_NavMesh_73 = (void*)ConcreteFormFactory_NavMesh_73_vftable;
        IFormFactory_UnregisterFormFactory(0x49);
        g_ConcreteFormFactory_NavMesh_73 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
