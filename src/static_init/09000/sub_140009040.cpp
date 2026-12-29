// name: Setting_sMagicCastInsufficientItemCharge_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076d78 is the setting "sMagicCastInsufficientItemCharge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d78[];
extern "C" void Setting_sMagicCastInsufficientItemCharge_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009040() throw(...) {
    AddSetting<GameSettings>(sMagicCastInsufficientItemCharge_Setting);
    atexit(Setting_sMagicCastInsufficientItemCharge_AtExit);
}
