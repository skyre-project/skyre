// name: Setting_sQuantity_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5a8 is the setting "sQuantity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad5a8[];
extern "C" void dtor_1417844c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078080() throw(...) {
    AddSetting<GameSettings>(sQuantity_Setting);
    atexit(dtor_1417844c0);
}
