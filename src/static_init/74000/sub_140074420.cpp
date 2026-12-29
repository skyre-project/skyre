// name: Setting_sMapMarkerAdded_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad218 is the setting "sMapMarkerAdded")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad218[];
extern "C" void dtor_1417819a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074420() throw(...) {
    AddSetting<GameSettings>(sMapMarkerAdded_Setting);
    crt_atexit(dtor_1417819a0);
}
