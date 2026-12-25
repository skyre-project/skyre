// name: RegisterStaticCallbackObject  // src: GUESS (confidence: low) (fills global vtable and name, calls sub_1402fea70 to register it, then atexit dtor)
// Static-initializer thunk (F): callback object in place -- vptr, zeroed tail slot,
// strncpy_s(obj.name, 0x50, srcName, 0x4f), sub_1402fea70(&obj) registers it, atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f560, 97 bytes.
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned long long n, const char* src, unsigned long long cnt);   // ucrt import
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void REFREventCallbacks_IEventCallbackFactory_RegisterFactory(void* obj);  // 1402fea70
extern "C" void InitSceneResultsCallBackFactory();  // 14174b6f0
extern "C" const char* DAT_1431e02a0;         // name pointer variable (read, not &)
struct CallbackObj { const void* vt; char name[0x50]; void* tail; };
extern "C" CallbackObj DAT_1431e02b0;
extern "C" const char DAT_141858bc0[];

extern "C" void sub_14001f560() {
  DAT_1431e02b0.vt = REFREventCallbacks_ConcreteEventCallbackFactory_SceneResultsCallBack_vftable;
  DAT_1431e02b0.tail = 0;
  try {
    strncpy_s(DAT_1431e02b0.name, 0x50, DAT_1431e02a0, 0x4f);
    REFREventCallbacks_IEventCallbackFactory_RegisterFactory(&DAT_1431e02b0);
  } catch (...) { throw; }
  crt_atexit(InitSceneResultsCallBackFactory);
}
