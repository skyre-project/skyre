// name: Setting_sMagicEffectItemFor_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076488 is the setting "sMagicEffectItemFor")
#include "types/SettingInit.h"
extern "C" char DAT_142076488[];
extern "C" void Setting_sMagicEffectItemFor_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007ee0() throw(...) {
    AddSetting<GameSettings>(DAT_142076488);
    atexit(Setting_sMagicEffectItemFor_AtExit);
}
