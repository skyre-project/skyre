// name: Setting_sMagicEffectItemIn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420764b8 is the setting "sMagicEffectItemIn")
#include "types/SettingInit.h"
extern "C" char DAT_1420764b8[];
extern "C" void Setting_sMagicEffectItemIn_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007fc0() throw(...) {
    AddSetting<GameSettings>(DAT_1420764b8);
    atexit(Setting_sMagicEffectItemIn_AtExit);
}
