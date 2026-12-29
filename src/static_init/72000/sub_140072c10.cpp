// name: Setting_sIngredientFail_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af720 is the setting "sIngredientFail")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af720[];
extern "C" void dtor_141780870();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072c10() throw(...) {
    AddSetting<GameSettings>(sIngredientFail_Setting);
    crt_atexit(dtor_141780870);
}
