// name: Setting_sHide_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc18 is the setting "sHide")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc18[];
extern "C" void dtor_1417805a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072820() throw(...) {
    AddSetting<GameSettings>(sHide_Setting);
    crt_atexit(dtor_1417805a0);
}
