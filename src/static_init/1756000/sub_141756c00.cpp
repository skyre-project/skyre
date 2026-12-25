// name: Setting_iActorKeepTurnDegree_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea90 is the setting "iActorKeepTurnDegree")
// sub_141756c00: init global setting vtable, register via collection vcall, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ea90;

extern "C" void sub_141756c00() {
  struct Guard {
    ~Guard() { ((Setting*)&DAT_14209ea90)->Destroy(); }
  } g;
  DAT_14209ea90 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_14209ea90);
}
