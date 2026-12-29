// name: Setting_sMagicEffectItemOn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420764a0 is the setting "sMagicEffectItemOn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420764a0[];
extern "C" void Setting_sMagicEffectItemOn_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400080a0() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemOn_Setting);
    atexit(Setting_sMagicEffectItemOn_AtExit);
}
