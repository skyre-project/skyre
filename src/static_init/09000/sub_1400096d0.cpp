// name: Setting_sMagicProjectileTypeBall_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076ad8 is the setting "sMagicProjectileTypeBall")
#include "types/SettingInit.h"
extern "C" char DAT_142076ad8[];
extern "C" void Setting_sMagicProjectileTypeBall_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400096d0() throw(...) {
    AddSetting<GameSettings>(DAT_142076ad8);
    atexit(Setting_sMagicProjectileTypeBall_AtExit);
}
