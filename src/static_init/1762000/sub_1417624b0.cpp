// name: Setting_fAutoAimMaxDegrees3rdPerson_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5310 is the setting "fAutoAimMaxDegrees3rdPerson")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5310[];

extern "C" void sub_1417624b0() {
    DestroySetting<GameSettings>(fAutoAimMaxDegrees3rdPerson_Setting);
}
