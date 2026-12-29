// name: Setting_fPersAdmireEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fc8 is the setting "fPersAdmireEner")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7fc8[];

extern "C" void sub_141771f00() {
    DestroySetting<GameSettings>(fPersAdmireEner_Setting);
}
