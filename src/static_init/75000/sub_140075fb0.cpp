// name: Setting_sNoSitOnOwnedFurniture_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af798 is the setting "sNoSitOnOwnedFurniture")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af798[];
extern "C" void dtor_141782d50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075fb0() throw(...) {
    AddSetting<GameSettings>(sNoSitOnOwnedFurniture_Setting);
    crt_atexit(dtor_141782d50);
}
