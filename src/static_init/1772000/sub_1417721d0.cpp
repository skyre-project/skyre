// name: Setting_fPersBoastIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8250 is the setting "fPersBoastIntel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8250[];

extern "C" void sub_1417721d0() {
    DestroySetting<GameSettings>(fPersBoastIntel_Setting);
}
