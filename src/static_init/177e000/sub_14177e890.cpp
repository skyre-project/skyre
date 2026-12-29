// name: Setting_sDropQuestItemWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac108 is the setting "sDropQuestItemWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac108[];

extern "C" void sub_14177e890() {
    DestroySetting<GameSettings>(sDropQuestItemWarning_Setting);
}
