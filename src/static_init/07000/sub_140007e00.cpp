// name: Setting_sMagicEffectItemDrain_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420765d8 is the setting "sMagicEffectItemDrain")
#include "types/SettingInit.h"
extern "C" char DAT_1420765d8[];
extern "C" void Setting_sMagicEffectItemDrain_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007e00() throw(...) {
    AddSetting<GameSettings>(DAT_1420765d8);
    atexit(Setting_sMagicEffectItemDrain_AtExit);
}
