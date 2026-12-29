// name: Setting_sMagicGuideNoMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abaa8 is the setting "sMagicGuideNoMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abaa8[];

extern "C" void sub_14177a3d0() {
    DestroySetting<GameSettings>(sMagicGuideNoMarker_Setting);
}
