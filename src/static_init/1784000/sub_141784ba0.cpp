// name: Setting_sRSMChinForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae118 is the setting "sRSMChinForward")
// sub_141784ba0: stores a vtable into a global setting object, calls its virtual slot 0x10 via the object from sub_1401499e0, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae118;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141784ba0() {
  try {
    Setting_sRSMChinForward = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMChinForward);
    ((Setting*)&Setting_sRSMChinForward)->Destroy();
  } catch (...) {
    throw;
  }
}
