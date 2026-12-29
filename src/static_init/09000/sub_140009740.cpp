// name: Setting_sMagicProjectileTypeBolt_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076af0 is the setting "sMagicProjectileTypeBolt")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076af0[];
extern "C" void Setting_sMagicProjectileTypeBolt_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009740() throw(...) {
    AddSetting<GameSettings>(sMagicProjectileTypeBolt_Setting);
    atexit(Setting_sMagicProjectileTypeBolt_AtExit);
}
