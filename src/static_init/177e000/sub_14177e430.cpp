// name: Setting_sDifficulty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac720 is the setting "sDifficulty")
// sub_14177e430: static init thunk for a SettingT<GameSettingCollection> global; registers it, then runs teardown via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac720;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177e430() {
  struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
  };
  DAT_1420ac720 = (void*)SettingT_GameSettingCollection_vftable;
  Guard g = { (Setting*)&DAT_1420ac720 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420ac720);
}
