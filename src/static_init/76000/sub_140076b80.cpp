// name: Setting_sObjectFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac840 is the setting "sObjectFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac840[];
extern "C" void dtor_1417835c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076b80() throw(...) {
    AddSetting<GameSettings>(sObjectFade_Setting);
    crt_atexit(dtor_1417835c0);
}
