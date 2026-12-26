// name: Setting_sMagicDeliveryTargetLocation_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076ac0 is the setting "sMagicDeliveryTargetLocation")
#include "types/SettingInit.h"
extern "C" char DAT_142076ac0[];
extern "C" void Setting_sMagicDeliveryTargetLocation_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009580() throw(...) {
    AddSetting<GameSettings>(DAT_142076ac0);
    atexit(Setting_sMagicDeliveryTargetLocation_AtExit);
}
