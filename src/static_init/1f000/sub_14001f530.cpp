#include "global_names.h"
// name: StaticInit_FormFactory_7A  // src: GUESS (confidence: high) (enters the factory object at 14209a658 for form type 0x7A into the form factory table, registers its removal)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f530, 44 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_BGSScene_Init();  // 14174b6b0
extern "C" void* DAT_14209a658;

extern "C" void sub_14001f530() {
  try { IFormFactory_RegisterFormFactory(0x7a, &g_ConcreteFormFactory_BGSScene_122); } catch (...) { throw; }
  crt_atexit(ConcreteFormFactory_BGSScene_Init);
}
