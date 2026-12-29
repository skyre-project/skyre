// name: Setting_iClassCrusader_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9978 is the setting "iClassCrusader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9978[];

extern "C" void sub_141775560() {
    DestroySetting<GameSettings>(iClassCrusader_Setting);
}
