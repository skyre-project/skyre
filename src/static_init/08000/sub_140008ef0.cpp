// name: Setting_iWortcraftMaxEffectsMaster_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076c58 is the setting "iWortcraftMaxEffectsMaster")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076c58[];
extern "C" void Setting_iWortcraftMaxEffectsMaster_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008ef0() throw(...) {
    AddSetting<GameSettings>(iWortcraftMaxEffectsMaster_Setting);
    atexit(Setting_iWortcraftMaxEffectsMaster_AtExit);
}
