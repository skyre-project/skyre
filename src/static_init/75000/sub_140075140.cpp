// name: Setting_sMusicVolume_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acb70 is the setting "sMusicVolume")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb70[];
extern "C" void dtor_141782300();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075140() throw(...) {
    AddSetting<GameSettings>(sMusicVolume_Setting);
    crt_atexit(dtor_141782300);
}
