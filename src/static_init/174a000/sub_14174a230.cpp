// name: BGSSoundDescriptorForm_RegisterFactory  // src: GUESS (confidence: low) (swaps the form-factory global to a sound-descriptor vtable, calls sub_1401e2e400x80, then restores t)
// Sets the sound-descriptor form factory global, calls sub_1401e2e40(0x80), then restores IFormFactory vtable and returns it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418350b8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e3c8;

extern "C" void** sub_14174a230() {
  try {
    g_ConcreteFormFactory_BGSSoundDescriptorForm_128 = ConcreteFormFactory_BGSSoundDescriptorForm_128_vftable;
    IFormFactory_UnregisterFormFactory(0x80);
    g_ConcreteFormFactory_BGSSoundDescriptorForm_128 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
