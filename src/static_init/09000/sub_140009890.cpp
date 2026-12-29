// name: Setting_sMagicSchoolAlteration_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076850 is the setting "sMagicSchoolAlteration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076850[];
extern "C" void Setting_sMagicSchoolAlteration_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009890() throw(...) {
    AddSetting<GameSettings>(sMagicSchoolAlteration_Setting);
    atexit(Setting_sMagicSchoolAlteration_AtExit);
}
