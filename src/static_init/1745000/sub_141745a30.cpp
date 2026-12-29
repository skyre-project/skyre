// name: IFormFactory_InitVtable  // src: GUESS (confidence: medium) (swaps global vtable pointer around a call with index 0x24, returns the IFormFactory vtable)
// sub_141745a30: swap the form-factory vtable global around sub_1401e2e40(0x24), return IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180db98[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a888;

extern "C" void **sub_141745a30() {
    try {
        g_ConcreteFormFactory_BGSMovableStatic_36 = (void*)ConcreteFormFactory_BGSMovableStatic_36_vftable;
        IFormFactory_UnregisterFormFactory(0x24);
        g_ConcreteFormFactory_BGSMovableStatic_36 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
