// name: Setting_iWortcraftMaxEffectsJourneyman_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076c28 is the setting "iWortcraftMaxEffectsJourneyman")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c28[];
extern "C" void Setting_iWortcraftMaxEffectsJourneyman_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008e80() throw(...) {
    AddSetting<GameSettings>(iWortcraftMaxEffectsJourneyman_Setting);
    atexit(Setting_iWortcraftMaxEffectsJourneyman_AtExit);
}
