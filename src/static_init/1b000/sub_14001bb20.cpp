// name: Setting_iCalcLevelAdjustDown_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bcc0 is the setting "iCalcLevelAdjustDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bcc0[];
extern "C" void Setting_iCalcLevelAdjustDown_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001bb20() throw(...) {
    AddSetting<GameSettings>(iCalcLevelAdjustDown_Setting);
    crt_atexit(Setting_iCalcLevelAdjustDown_AtExit);
}
