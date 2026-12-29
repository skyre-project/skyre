// name: Setting_sPlaceMarkerUndiscovered_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af0d8 is the setting "sPlaceMarkerUndiscovered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af0d8[];
extern "C" void dtor_141783e30();
extern "C" int atexit(void (*)());

extern "C" void sub_140077750() throw(...) {
    AddSetting<GameSettings>(sPlaceMarkerUndiscovered_Setting);
    atexit(dtor_141783e30);
}
