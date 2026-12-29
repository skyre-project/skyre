// name: Setting_iWortcraftMaxEffectsApprentice_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076c10 is the setting "iWortcraftMaxEffectsApprentice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c10[];
extern "C" void Setting_iWortcraftMaxEffectsApprentice_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008da0() throw(...) {
    AddSetting<GameSettings>(iWortcraftMaxEffectsApprentice_Setting);
    atexit(Setting_iWortcraftMaxEffectsApprentice_AtExit);
}
