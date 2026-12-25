// name: TESTopicInfo::InitFormFactory  // src: GUESS (confidence: medium) (swaps global vtable pointer around a call with form index 0x4C, returns IFormFactory vtable)
// sub_14174d220: form-factory init for TESTopicInfo (idx 0x4C); swaps global vtable ptr and returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141863438[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209e010;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14174d220(void) {
    try {
        DAT_14209e010 = ConcreteFormFactory_TESTopicInfo_76_vftable;
        IFormFactory_UnregisterFormFactory(0x4C);
        DAT_14209e010 = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
