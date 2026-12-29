// name: Setting_fPickPocketDetected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1220 is the setting "fPickPocketDetected")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1220[];

extern "C" void sub_1417542c0() {
    DestroySetting<GameSettings>(fPickPocketDetected_Setting);
}
