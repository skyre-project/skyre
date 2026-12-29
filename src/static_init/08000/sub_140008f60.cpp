// name: Setting_iWortcraftMaxEffectsNovice_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076bf8 is the setting "iWortcraftMaxEffectsNovice")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076bf8[];
extern "C" void Setting_iWortcraftMaxEffectsNovice_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008f60() throw(...) {
    AddSetting<GameSettings>(iWortcraftMaxEffectsNovice_Setting);
    atexit(Setting_iWortcraftMaxEffectsNovice_AtExit);
}
