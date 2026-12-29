// name: InitTESObjectREFRFactory  // src: GUESS (confidence: medium) (static-init folder; swaps factory global vtable to TESObjectREFRFactory, registers type 0x3d, then r)
// Sets factory global vtable to TESObjectREFRFactory, calls sub_1401e2e40(0x3d), then sets/returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207bb98;
extern "C" char DAT_141825de0[];
extern "C" char DAT_1417df350[];

namespace {
struct FactoryVtblGuard {
    ~FactoryVtblGuard() {}
};
}

extern "C" void** sub_141749510() {
    FactoryVtblGuard g;
    g_TESObjectREFRFactory = TESObjectREFRFactory_vftable;
    IFormFactory_UnregisterFormFactory(0x3d);
    g_TESObjectREFRFactory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
