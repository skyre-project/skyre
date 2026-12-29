// name: ConcreteObjectFormFactory_BGSMusicTrackFormWrapper_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSMusicTrackFormWrapper vtable into global, then atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001cc70, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void InitFormFactory_0x74();  // 14174a0b0
extern "C" const char DAT_141833dd8[];
extern "C" void* DAT_14207e370;

extern "C" void sub_14001cc70() {
  try { IFormFactory_RegisterFormFactory(0x74, &g_ConcreteFormFactory_BGSMusicTrackFormWrapper_116); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMusicTrackFormWrapper_116 = (void*)ConcreteObjectFormFactory_BGSMusicTrackFormWrapper_116_77_8_vftable;
  crt_atexit(InitFormFactory_0x74);
}
