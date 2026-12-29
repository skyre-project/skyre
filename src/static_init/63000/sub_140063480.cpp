// name: Setting_iMapMarkerVisibleDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8598 is the setting "iMapMarkerVisibleDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8598[];
extern "C" void dtor_1417760a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140063480() throw(...) {
    AddSetting<GameSettings>(iMapMarkerVisibleDistance_Setting);
    atexit(dtor_1417760a0);
}
