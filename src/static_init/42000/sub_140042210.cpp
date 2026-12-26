// name: Setting_iCombatAimMaxIterations_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3080 is the setting "iCombatAimMaxIterations")
#include "types/SettingInit.h"
extern "C" char desc_1420a3080[];
extern "C" void dtor_141761060();
extern "C" int atexit(void (*)());

extern "C" void sub_140042210() throw(...) {
    AddSetting<GameSettings>(desc_1420a3080);
    atexit(dtor_141761060);
}
