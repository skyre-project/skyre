// name: Setting_sMagicProjectileTypeSpray_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076b08 is the setting "sMagicProjectileTypeSpray")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b08[];
extern "C" void Setting_sMagicProjectileTypeSpray_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009820() throw(...) {
    AddSetting<GameSettings>(sMagicProjectileTypeSpray_Setting);
    atexit(Setting_sMagicProjectileTypeSpray_AtExit);
}
