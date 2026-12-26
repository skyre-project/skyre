// name: Setting_sMagicEffectItemSecondsPlural_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076518 is the setting "sMagicEffectItemSecondsPlural")
#include "types/SettingInit.h"
extern "C" char DAT_142076518[];
extern "C" void Setting_sMagicEffectItemSecondsPlural_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400082d0() throw(...) {
    AddSetting<GameSettings>(DAT_142076518);
    atexit(Setting_sMagicEffectItemSecondsPlural_AtExit);
}
