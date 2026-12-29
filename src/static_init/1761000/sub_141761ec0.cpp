// name: Setting_fArrowBounceBlockPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7368 is the setting "fArrowBounceBlockPercentage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7368[];

extern "C" void sub_141761ec0() {
    DestroySetting<GameSettings>(fArrowBounceBlockPercentage_Setting);
}
