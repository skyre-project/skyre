// name: Setting_fMagicPCSkillCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab808 is the setting "fMagicPCSkillCostScale")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab808;

extern "C" void sub_141778580() {
  struct G { ~G() { ((Setting*)&DAT_1420ab808)->Destroy(); } } g;
  DAT_1420ab808 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420ab808);
}
