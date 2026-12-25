// name: Setting_iFloraFullAlpha_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079060 is the setting "iFloraFullAlpha")
// sub_1417413d0: stores a vtable into DAT_142079060, calls a virtual slot +0x10 on sub_1401499e0()'s result with that global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142079060;

extern "C" void sub_1417413d0(void) {
  try {
    DAT_142079060 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_142079060);
    ((Setting*)&DAT_142079060)->Destroy();
  } catch (...) {
    throw;
  }
}
