// name: Setting_sMagicEffectItemSecondsSingular_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420764d0 is the setting "sMagicEffectItemSecondsSingular")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420764d0[];
extern "C" void Setting_sMagicEffectItemSecondsSingular_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008340() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemSecondsSingular_Setting);
    atexit(Setting_sMagicEffectItemSecondsSingular_AtExit);
}
