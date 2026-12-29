// name: Setting_fDrinkRepeatRate_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f270 is the setting "fDrinkRepeatRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f270[];
extern "C" void dtor_141752600();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002af40() throw(...) {
    AddSetting<GameSettings>(fDrinkRepeatRate_Setting);
    crt_atexit(dtor_141752600);
}
