// name: Setting_sMagicDeliveryStrike_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076620 is the setting "sMagicDeliveryStrike")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076620[];
extern "C" void Setting_sMagicDeliveryStrike_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007c40() throw(...) {
    AddSetting<GameSettings>(sMagicDeliveryStrike_Setting);
    atexit(Setting_sMagicDeliveryStrike_AtExit);
}
