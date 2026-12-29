// name: Setting_sMoveMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd20 is the setting "sMoveMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd20[];
extern "C" void dtor_141782210();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074ff0() throw(...) {
    AddSetting<GameSettings>(sMoveMarker_Setting);
    crt_atexit(dtor_141782210);
}
