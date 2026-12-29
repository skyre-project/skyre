// name: Setting_sLoadingContentMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac660 is the setting "sLoadingContentMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac660[];

extern "C" void sub_1417814f0() {
    DestroySetting<GameSettings>(sLoadingContentMessage_Setting);
}
