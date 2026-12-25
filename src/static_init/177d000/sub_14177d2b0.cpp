// name: Setting_sChemsAddicted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9a8 is the setting "sChemsAddicted")
// sub_14177d2b0: static init thunk; sets global vtable ptr, calls factory + vslot 0x10 registration, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac9a8;

extern "C" void sub_14177d2b0(void) {
  try {
    DAT_1420ac9a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac9a8);
    ((Setting*)&DAT_1420ac9a8)->Destroy();
  } catch (...) {
    throw;
  }
}
