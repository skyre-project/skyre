// name: Setting_sNotAllowedToUseAutoDoorsWhileonHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af870 is the setting "sNotAllowedToUseAutoDoorsWhileonHorse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af870[];

extern "C" void sub_141783480() {
    DestroySetting<GameSettings>(sNotAllowedToUseAutoDoorsWhileonHorse_Setting);
}
