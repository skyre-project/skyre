// name: TESTopic_RegisterFactory  // src: GUESS (confidence: medium) (swaps factory vtable global, registers index 0x4B via sub_1401e2e40, restores IFormFactory vtable)
// Static-init thunk: sets factory vtable global, registers TESTopic factory (idx 0x4B), restores IFormFactory vtable.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141862678[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209de80;

extern "C" void** sub_14174cf30() {
    try {
        g_ConcreteFormFactory_TESTopic_75 = ConcreteFormFactory_TESTopic_75_vftable;
        IFormFactory_UnregisterFormFactory(0x4Bu);
        g_ConcreteFormFactory_TESTopic_75 = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
