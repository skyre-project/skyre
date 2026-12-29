// name: Setting_sPickpocket_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad278 is the setting "sPickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad278[];
extern "C" void dtor_141783cf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077590() throw(...) {
    AddSetting<GameSettings>(sPickpocket_Setting);
    crt_atexit(dtor_141783cf0);
}
