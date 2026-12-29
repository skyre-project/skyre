// name: Setting_sNoPickPocketAgain_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af768 is the setting "sNoPickPocketAgain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af768[];
extern "C" void dtor_141782b70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075d10() throw(...) {
    AddSetting<GameSettings>(sNoPickPocketAgain_Setting);
    crt_atexit(dtor_141782b70);
}
