#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSKeyword_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSKeyword vtable into DAT_14209a240, then atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ef60, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void KeywordFormFactory_dtor();  // 14174b120
extern "C" const char DAT_141855c50[];
extern "C" void* DAT_14209a240;

extern "C" void sub_14001ef60() {
  try { IFormFactory_RegisterFormFactory(0x4, &g_ConcreteFormFactory_BGSKeyword_4); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSKeyword_4 = (void*)ConcreteObjectFormFactory_BGSKeyword_4_70_4_vftable;
  crt_atexit(KeywordFormFactory_dtor);
}
