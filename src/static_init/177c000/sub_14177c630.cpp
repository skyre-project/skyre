// name: Setting_sAttributesCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abfb8 is the setting "sAttributesCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abfb8[];

extern "C" void sub_14177c630() {
    DestroySetting<GameSettings>(sAttributesCount_Setting);
}
