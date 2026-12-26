// name: Setting_sMagicEffectItemPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420764e8 is the setting "sMagicEffectItemPercent")
#include "types/SettingInit.h"
extern "C" char DAT_1420764e8[];
extern "C" void Setting_sMagicEffectItemPercent_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008110() throw(...) {
    AddSetting<GameSettings>(DAT_1420764e8);
    atexit(Setting_sMagicEffectItemPercent_AtExit);
}
