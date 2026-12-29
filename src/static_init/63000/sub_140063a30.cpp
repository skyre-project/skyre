// name: Setting_iPersuasionBribeScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a90a8 is the setting "iPersuasionBribeScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a90a8[];
extern "C" void dtor_1417764b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063a30() throw(...) {
    AddSetting<GameSettings>(iPersuasionBribeScale_Setting);
    crt_atexit(dtor_1417764b0);
}
