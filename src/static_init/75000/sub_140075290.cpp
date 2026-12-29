// name: Setting_sNeutral_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad368 is the setting "sNeutral")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad368[];
extern "C" void dtor_1417823f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075290() throw(...) {
    AddSetting<GameSettings>(sNeutral_Setting);
    crt_atexit(dtor_1417823f0);
}
