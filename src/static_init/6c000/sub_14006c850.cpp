// name: Setting_sAlreadyPlacedMine_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad620 is the setting "sAlreadyPlacedMine")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad620[];
extern "C" void dtor_14177c130();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c850() throw(...) {
    AddSetting<GameSettings>(sAlreadyPlacedMine_Setting);
    atexit(dtor_14177c130);
}
