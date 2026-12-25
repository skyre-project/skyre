// name: StaticInit_RegisterNamedCallback  // src: GUESS (confidence: low) (sets vptr and tail, strncpy_s copies name, registers object, atexit dtor)
// Static-initializer thunk (F): callback object in place -- vptr, zeroed tail slot,
// strncpy_s(obj.name, 0x50, srcName, 0x4f), sub_1402fea70(&obj) registers it, atexit(dtor).
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140021b70, 97 bytes.
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned long long n, const char* src, unsigned long long cnt);   // ucrt import
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void REFREventCallbacks_IEventCallbackFactory_RegisterFactory(void* obj);  // 1402fea70
extern "C" void StageItemFinishedCallbackFactory_StaticInit();  // 14174caa0
extern "C" const char* DAT_1431e0978;         // name pointer variable (read, not &)
struct CallbackObj { const void* vt; char name[0x50]; void* tail; };
extern "C" CallbackObj DAT_1431e0980;
extern "C" const char DAT_141860d20[];

extern "C" void sub_140021b70() {
  DAT_1431e0980.vt = REFREventCallbacks_ConcreteEventCallbackFactory_StageItemFinishedCallback_vftable;
  DAT_1431e0980.tail = 0;
  try {
    strncpy_s(DAT_1431e0980.name, 0x50, DAT_1431e0978, 0x4f);
    REFREventCallbacks_IEventCallbackFactory_RegisterFactory(&DAT_1431e0980);
  } catch (...) { throw; }
  crt_atexit(StageItemFinishedCallbackFactory_StaticInit);
}
