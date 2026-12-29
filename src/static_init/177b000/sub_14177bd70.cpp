// name: Setting_sActorFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac810 is the setting "sActorFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac810[];

extern "C" void sub_14177bd70() {
    DestroySetting<GameSettings>(sActorFade_Setting);
}
