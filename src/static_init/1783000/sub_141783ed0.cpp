// name: Setting_sPlayerDisarmedMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee68 is the setting "sPlayerDisarmedMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aee68[];

extern "C" void sub_141783ed0() {
    DestroySetting<GameSettings>(sPlayerDisarmedMessage_Setting);
}
