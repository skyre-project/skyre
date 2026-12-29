// name: Setting_iSprayDecalsDebug_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079370 is the setting "iSprayDecalsDebug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079370[];

extern "C" void sub_141741cb0() {
    DestroySetting<GameSettings>(iSprayDecalsDebug_Setting);
}
