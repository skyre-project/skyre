// name: Setting_sHUDFailed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aef28 is the setting "sHUDFailed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aef28[];
extern "C" void dtor_14177fe20();
extern "C" int atexit(void (*)());

extern "C" void sub_140071da0() throw(...) {
    AddSetting<GameSettings>(sHUDFailed_Setting);
    atexit(dtor_14177fe20);
}
