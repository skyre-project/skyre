// name: InitBGSStaticCollectionFactory  // src: GUESS (confidence: medium) (sets the factory vtable to BGSStaticCollection, registers type 0x23, restores the IFormFactory vtabl)
// sub_141745c90: set off_14207A930 to ConcreteFormFactory<BGSStaticCollection,35> vtable, call sub_1401e2e40(0x23), restore IFormFactory vtable and return it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207a930;
extern "C" char DAT_14180ed48[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_141745c90() {
    try {
        g_ConcreteFormFactory_BGSStaticCollection_35 = ConcreteFormFactory_BGSStaticCollection_35_vftable;
        IFormFactory_UnregisterFormFactory(0x23);
        g_ConcreteFormFactory_BGSStaticCollection_35 = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
