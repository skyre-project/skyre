// name: Setting_iClassSorcerer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a08 is the setting "iClassSorcerer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a08[];

extern "C" void sub_141775880() {
    DestroySetting<GameSettings>(iClassSorcerer_Setting);
}
