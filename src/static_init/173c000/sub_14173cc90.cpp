// name: Setting_fMagicFogMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076be0 is the setting "fMagicFogMaximumDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076be0[];

extern "C" void sub_14173cc90() {
    DestroySetting<GameSettings>(fMagicFogMaximumDistance_Setting);
}
