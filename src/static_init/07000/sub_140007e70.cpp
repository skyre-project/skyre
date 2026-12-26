// name: Setting_sMagicEffectItemFeet_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076548 is the setting "sMagicEffectItemFeet")
#include "types/SettingInit.h"
extern "C" char DAT_142076548[];
extern "C" void Setting_sMagicEffectItemFeet_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007e70() throw(...) {
    AddSetting<GameSettings>(DAT_142076548);
    atexit(Setting_sMagicEffectItemFeet_AtExit);
}
