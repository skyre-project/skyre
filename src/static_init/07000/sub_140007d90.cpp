// name: Setting_sMagicEffectItemDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420765f0 is the setting "sMagicEffectItemDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420765f0[];
extern "C" void Setting_sMagicEffectItemDamage_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007d90() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemDamage_Setting);
    atexit(Setting_sMagicEffectItemDamage_AtExit);
}
