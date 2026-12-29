// name: Setting_sMagicEffectItemPointsSingular_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076500 is the setting "sMagicEffectItemPointsSingular")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076500[];
extern "C" void Setting_sMagicEffectItemPointsSingular_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400081f0() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemPointsSingular_Setting);
    atexit(Setting_sMagicEffectItemPointsSingular_AtExit);
}
