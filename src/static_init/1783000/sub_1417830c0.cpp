// name: Setting_sNoTalkFleeing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af750 is the setting "sNoTalkFleeing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af750[];

extern "C" void sub_1417830c0() {
    DestroySetting<GameSettings>(sNoTalkFleeing_Setting);
}
