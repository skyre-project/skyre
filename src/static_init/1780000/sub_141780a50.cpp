// name: Setting_sItemFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac828 is the setting "sItemFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac828[];

extern "C" void sub_141780a50() {
    DestroySetting<GameSettings>(sItemFade_Setting);
}
