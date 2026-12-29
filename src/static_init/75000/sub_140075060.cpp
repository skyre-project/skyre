// name: Setting_sMoveMarkerQuestion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd08 is the setting "sMoveMarkerQuestion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd08[];
extern "C" void dtor_141782260();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075060() throw(...) {
    AddSetting<GameSettings>(sMoveMarkerQuestion_Setting);
    crt_atexit(dtor_141782260);
}
