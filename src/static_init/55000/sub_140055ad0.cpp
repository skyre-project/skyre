// name: Setting_iPerkMarksmanParalyzeChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6858 is the setting "iPerkMarksmanParalyzeChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6858[];
extern "C" void dtor_14176d5e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055ad0() throw(...) {
    AddSetting<GameSettings>(iPerkMarksmanParalyzeChance_Setting);
    crt_atexit(dtor_14176d5e0);
}
