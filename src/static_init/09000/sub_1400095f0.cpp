// name: Setting_sMagicDeliveryTouch_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076a78 is the setting "sMagicDeliveryTouch")
#include "types/SettingInit.h"
extern "C" char DAT_142076a78[];
extern "C" void Setting_sMagicDeliveryTouch_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400095f0() throw(...) {
    AddSetting<GameSettings>(DAT_142076a78);
    atexit(Setting_sMagicDeliveryTouch_AtExit);
}
