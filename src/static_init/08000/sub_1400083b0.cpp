// name: Setting_sMagicEffectItemUpToLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076590 is the setting "sMagicEffectItemUpToLevel")
#include "types/SettingInit.h"
extern "C" char DAT_142076590[];
extern "C" void Setting_sMagicEffectItemUpToLevel_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400083b0() throw(...) {
    AddSetting<GameSettings>(DAT_142076590);
    atexit(Setting_sMagicEffectItemUpToLevel_AtExit);
}
