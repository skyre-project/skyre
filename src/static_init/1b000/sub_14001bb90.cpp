// name: Setting_iCalcLevelAdjustUp_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bcd8 is the setting "iCalcLevelAdjustUp")
#include "types/SettingInit.h"
extern "C" char DAT_14207bcd8[];
extern "C" void Setting_iCalcLevelAdjustUp_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001bb90() throw(...) {
    AddSetting<GameSettings>(DAT_14207bcd8);
    crt_atexit(Setting_iCalcLevelAdjustUp_AtExit);
}
