// name: Setting_sPoisonUnableToPoison_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af600 is the setting "sPoisonUnableToPoison")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af600[];

extern "C" void sub_141784150() {
    DestroySetting<GameSettings>(sPoisonUnableToPoison_Setting);
}
