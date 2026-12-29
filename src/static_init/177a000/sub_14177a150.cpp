// name: Setting_iMaxPlayerRunes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbf8 is the setting "iMaxPlayerRunes")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abbf8[];

extern "C" void sub_14177a150() {
    DestroySetting<GameSettings>(iMaxPlayerRunes_Setting);
}
