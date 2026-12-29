// name: Setting_fPersAdmireStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ff8 is the setting "fPersAdmireStre")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ff8[];

extern "C" void sub_141772040() {
    DestroySetting<GameSettings>(fPersAdmireStre_Setting);
}
