// name: Setting_fCoveredAdvanceMinAdvanceDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b00 is the setting "fCoveredAdvanceMinAdvanceDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b00[];

extern "C" void sub_141765c50() {
    DestroySetting<GameSettings>(fCoveredAdvanceMinAdvanceDistanceMin_Setting);
}
