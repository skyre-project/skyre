// name: Setting_sPlaceMarkerUndiscovered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0d8 is the setting "sPlaceMarkerUndiscovered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af0d8[];

extern "C" void sub_141783e30() {
    DestroySetting<GameSettings>(sPlaceMarkerUndiscovered_Setting);
}
