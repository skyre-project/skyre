// name: Setting_fPersAdmireWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8028 is the setting "fPersAdmireWillp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8028[];

extern "C" void sub_141772090() {
    DestroySetting<GameSettings>(fPersAdmireWillp_Setting);
}
