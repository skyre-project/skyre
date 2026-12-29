// name: Setting_sContainerItemsTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad560 is the setting "sContainerItemsTitle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad560[];

extern "C" void sub_14177da80() {
    DestroySetting<GameSettings>(sContainerItemsTitle_Setting);
}
