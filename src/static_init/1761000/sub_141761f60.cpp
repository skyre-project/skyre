// name: Setting_fArrowBounceRotateSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7338 is the setting "fArrowBounceRotateSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7338[];

extern "C" void sub_141761f60() {
    DestroySetting<GameSettings>(fArrowBounceRotateSpeed_Setting);
}
