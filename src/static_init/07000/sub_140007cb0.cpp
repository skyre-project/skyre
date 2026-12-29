// name: Setting_sMagicEffectItemAbsorb_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076608 is the setting "sMagicEffectItemAbsorb")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076608[];
extern "C" void Setting_sMagicEffectItemAbsorb_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007cb0() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemAbsorb_Setting);
    atexit(Setting_sMagicEffectItemAbsorb_AtExit);
}
