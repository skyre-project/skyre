// name: Setting_sMagicCastInsufficientMagicka_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076ce8 is the setting "sMagicCastInsufficientMagicka")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076ce8[];
extern "C" void Setting_sMagicCastInsufficientMagicka_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400090b0() throw(...) {
    AddSetting<GameSettings>(sMagicCastInsufficientMagicka_Setting);
    atexit(Setting_sMagicCastInsufficientMagicka_AtExit);
}
