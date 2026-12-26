// name: Setting_sMagicCastInsufficientMagicka_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076ce8 is the setting "sMagicCastInsufficientMagicka")
#include "types/SettingInit.h"
extern "C" char DAT_142076ce8[];
extern "C" void Setting_sMagicCastInsufficientMagicka_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400090b0() throw(...) {
    AddSetting<GameSettings>(DAT_142076ce8);
    atexit(Setting_sMagicCastInsufficientMagicka_AtExit);
}
