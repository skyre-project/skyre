// name: Setting_sMagicConcentration_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076a48 is the setting "sMagicConcentration")
#include "types/SettingInit.h"
extern "C" char DAT_142076a48[];
extern "C" void Setting_sMagicConcentration_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009350() throw(...) {
    AddSetting<GameSettings>(DAT_142076a48);
    atexit(Setting_sMagicConcentration_AtExit);
}
