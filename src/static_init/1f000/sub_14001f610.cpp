// name: StaticInit_RegisterNamedCallback  // src: GUESS (confidence: low) (fills global callback object's vptr and name, registers via sub_1402fea70, atexit teardown)
// Static-initializer thunk (F): callback object in place -- vptr, zeroed tail slot,
// strncpy_s(obj.name, 0x50, srcName, 0x4f), sub_1402fea70(&obj) registers it, atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f610, 97 bytes.
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned long long n, const char* src, unsigned long long cnt);   // ucrt import
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void REFREventCallbacks_IEventCallbackFactory_RegisterFactory(void* obj);  // 1402fea70
extern "C" void sub_14174b740();
extern "C" const char* DAT_1431e0320;         // name pointer variable (read, not &)
struct CallbackObj { const void* vt; char name[0x50]; void* tail; };
extern "C" CallbackObj DAT_1431e0330;
extern "C" const char DAT_141859928[];

extern "C" void sub_14001f610() {
  DAT_1431e0330.vt = REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable;
  DAT_1431e0330.tail = 0;
  try {
    strncpy_s(DAT_1431e0330.name, 0x50, DAT_1431e0320, 0x4f);
    REFREventCallbacks_IEventCallbackFactory_RegisterFactory(&DAT_1431e0330);
  } catch (...) { throw; }
  crt_atexit(sub_14174b740);
}
