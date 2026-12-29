// name: Setting_sMagicDeliveryTargetLocation_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076ac0 is the setting "sMagicDeliveryTargetLocation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076ac0[];
extern "C" void Setting_sMagicDeliveryTargetLocation_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009580() throw(...) {
    AddSetting<GameSettings>(sMagicDeliveryTargetLocation_Setting);
    atexit(Setting_sMagicDeliveryTargetLocation_AtExit);
}
