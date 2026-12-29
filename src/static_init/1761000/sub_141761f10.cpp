// name: Setting_fArrowBounceLinearSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7350 is the setting "fArrowBounceLinearSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7350[];

extern "C" void sub_141761f10() {
    DestroySetting<GameSettings>(fArrowBounceLinearSpeed_Setting);
}
