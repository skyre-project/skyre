// name: RegisterRaceFormFactory  // src: GUESS (confidence: medium) (swaps the global factory vtable, registers factory index 14, then restores the IFormFactory vtable o)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418610e8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209ccd8;
namespace {
struct FinalStore {
    void* v;
    ~FinalStore() { g_ConcreteFormFactory_TESRace_14 = v; }
};
}
// sets form-factory vtable, registers race factory (14), then restores IFormFactory vtable
extern "C" void** sub_14174cc50() {
    g_ConcreteFormFactory_TESRace_14 = (void*)ConcreteFormFactory_TESRace_14_vftable;
    IFormFactory_UnregisterFormFactory((unsigned char)0xE);
    FinalStore g{ (void*)IFormFactory_vftable };
    return (void**)IFormFactory_vftable;
}
