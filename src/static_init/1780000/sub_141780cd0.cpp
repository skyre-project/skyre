// name: Setting_sKinectAllyTooFarToTrade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa08 is the setting "sKinectAllyTooFarToTrade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa08[];

extern "C" void sub_141780cd0() {
    DestroySetting<GameSettings>(sKinectAllyTooFarToTrade_Setting);
}
