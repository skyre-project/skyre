// name: RegisterhkbSetBehaviorCommandType  // src: GUESS (confidence: medium) (static initializer storing "hkbSetBehaviorCommand" name string, function pointers, and 0x48 size int)
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400eebf0_r;
extern "C" void* GetGlobal_d2540();  // 1410d2540
extern "C" void hkbSetBehaviorCommand_dtor_d0e50(char* a);  // 1410d0e50
extern "C" void sub_1410d0e70(char* a);
extern "C" void* DAT_143339330;
extern "C" void* DAT_143339310;
extern "C" void* DAT_143339318;
extern "C" void* DAT_143339320;
extern "C" void* DAT_143339328;
extern "C" long long DAT_143339338;
extern "C" void* sub_1400eebf0() {
  Opaque_1400eebf0_r* r = (Opaque_1400eebf0_r*)(GetGlobal_d2540());
  DAT_143339330 = r;
  hkbSetBehaviorCommandTypeInfo = (void*)"hkbSetBehaviorCommand";
  DAT_143339318 = (void*)"!hkbSetBehaviorCommand";
  DAT_143339320 = (void*)hkbSetBehaviorCommand_dtor_d0e50;
  DAT_143339328 = (void*)sub_1410d0e70;
  DAT_143339338 = 0x48;
  return r;
}
