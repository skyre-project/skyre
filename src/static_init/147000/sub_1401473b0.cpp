// name: ConcreteFormFactory<BGSDualCastData,129>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (swaps vptrs to derived then base then IFormFactory, calls base cleanup with 0x81, teardown pattern)
#include "types/ConcreteFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1417dfad8[];
extern "C" char DAT_1417df350[];

// ConcreteFormFactory<BGSDualCastData,129> teardown: swap vptr, call base cleanup, set IFormFactory vptr
extern "C" void** sub_1401473b0(ConcreteFormFactory* self) {
    try {
        *((void**)self) = (void*)ConcreteFormFactory_BGSDualCastData_129_vftable;
        IFormFactory_UnregisterFormFactory(0x81);
        *((void**)self) = (void*)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
