// name: Setting_fPickNumBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb88 is the setting "fPickNumBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb88[];

extern "C" void sub_1417540e0() {
    DestroySetting<GameSettings>(fPickNumBase_Setting);
}
