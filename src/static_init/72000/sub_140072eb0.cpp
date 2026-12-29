// name: Setting_sItemFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac828 is the setting "sItemFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac828[];
extern "C" void dtor_141780a50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072eb0() throw(...) {
    AddSetting<GameSettings>(sItemFade_Setting);
    crt_atexit(dtor_141780a50);
}
