// name: Setting_iWortcraftMaxEffectsExpert_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076c40 is the setting "iWortcraftMaxEffectsExpert")
#include "types/SettingInit.h"
extern "C" char DAT_142076c40[];
extern "C" void Setting_iWortcraftMaxEffectsExpert_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008e10() throw(...) {
    AddSetting<GameSettings>(DAT_142076c40);
    atexit(Setting_iWortcraftMaxEffectsExpert_AtExit);
}
