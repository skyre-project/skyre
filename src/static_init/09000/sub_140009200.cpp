// name: Setting_sMagicCastPowerUsed_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076d00 is the setting "sMagicCastPowerUsed")
#include "types/SettingInit.h"
extern "C" char DAT_142076d00[];
extern "C" void Setting_sMagicCastPowerUsed_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009200() throw(...) {
    AddSetting<GameSettings>(DAT_142076d00);
    atexit(Setting_sMagicCastPowerUsed_AtExit);
}
