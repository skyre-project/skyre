// name: Setting_sMagicEffectItemPointsPlural_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076530 is the setting "sMagicEffectItemPointsPlural")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076530[];
extern "C" void Setting_sMagicEffectItemPointsPlural_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008180() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemPointsPlural_Setting);
    atexit(Setting_sMagicEffectItemPointsPlural_AtExit);
}
