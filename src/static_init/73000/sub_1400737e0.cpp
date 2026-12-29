// name: Setting_sLeaveMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd38 is the setting "sLeaveMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd38[];
extern "C" void dtor_1417810e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400737e0() throw(...) {
    AddSetting<GameSettings>(sLeaveMarker_Setting);
    crt_atexit(dtor_1417810e0);
}
