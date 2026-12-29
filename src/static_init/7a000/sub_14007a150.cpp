// name: Setting_sRadioStationDiscovered_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acca8 is the setting "sRadioStationDiscovered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acca8[];
extern "C" void dtor_141785c30();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a150() throw(...) {
    AddSetting<GameSettings>(sRadioStationDiscovered_Setting);
    atexit(dtor_141785c30);
}
