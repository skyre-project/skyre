// name: RegisterConcreteFormFactory_TESObjectANIO  // src: GUESS (confidence: medium) (Calls sub_1401e2e40 with form type 0x53 83 between two vtable-pointer global assignments; the commen)
// sub_141746710: register ConcreteFormFactory<TESObjectANIO,83>, reset global to IFormFactory vtable, return it
#include "global_names.h"  // global names
extern "C" char DAT_141815528[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207af20;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

namespace {
struct Guard {
    ~Guard() {}
};
}

extern "C" void** sub_141746710() {
    Guard g;
    g_ConcreteFormFactory_TESObjectANIO_83 = (void*)ConcreteFormFactory_TESObjectANIO_83_vftable;
    IFormFactory_UnregisterFormFactory(0x53);
    g_ConcreteFormFactory_TESObjectANIO_83 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
