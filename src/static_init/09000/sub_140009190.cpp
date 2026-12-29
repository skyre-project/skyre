// name: Setting_sMagicCastOKText_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076cd0 is the setting "sMagicCastOKText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076cd0[];
extern "C" void Setting_sMagicCastOKText_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009190() throw(...) {
    AddSetting<GameSettings>(sMagicCastOKText_Setting);
    atexit(Setting_sMagicCastOKText_AtExit);
}
