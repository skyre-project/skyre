// name: Setting_sNoTalkUnConscious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af738 is the setting "sNoTalkUnConscious")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af738[];

extern "C" void sub_141783110() {
    DestroySetting<GameSettings>(sNoTalkUnConscious_Setting);
}
