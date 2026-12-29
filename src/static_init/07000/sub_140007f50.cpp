// name: Setting_sMagicEffectItemFortify_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420765a8 is the setting "sMagicEffectItemFortify")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420765a8[];
extern "C" void Setting_sMagicEffectItemFortify_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007f50() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemFortify_Setting);
    atexit(Setting_sMagicEffectItemFortify_AtExit);
}
