// name: Setting_sFastTravelConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3c8 is the setting "sFastTravelConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad3c8[];
extern "C" void dtor_14177f420();
extern "C" int atexit(void (*)());

extern "C" void sub_140070fa0() throw(...) {
    AddSetting<GameSettings>(sFastTravelConfirm_Setting);
    atexit(dtor_14177f420);
}
