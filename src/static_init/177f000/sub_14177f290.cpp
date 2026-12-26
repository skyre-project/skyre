// name: Setting_sExpert_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7c0 is the setting "sExpert")
#include "types/SettingInit.h"
extern "C" char Setting_sExpert[];

extern "C" void sub_14177f290() {
    DestroySetting<GameSettings>(Setting_sExpert);
}
