// name: Setting_sMagicProjectileTypeFog_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076b20 is the setting "sMagicProjectileTypeFog")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b20[];
extern "C" void Setting_sMagicProjectileTypeFog_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400097b0() throw(...) {
    AddSetting<GameSettings>(sMagicProjectileTypeFog_Setting);
    atexit(Setting_sMagicProjectileTypeFog_AtExit);
}
