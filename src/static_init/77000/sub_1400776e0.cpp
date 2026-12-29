// name: Setting_sPlaceMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af0c0 is the setting "sPlaceMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af0c0[];
extern "C" void dtor_141783de0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400776e0() throw(...) {
    AddSetting<GameSettings>(sPlaceMarker_Setting);
    crt_atexit(dtor_141783de0);
}
