// name: Setting_sHairColor12_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acfa8 is the setting "sHairColor12")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acfa8[];
extern "C" void dtor_141780000();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072040() throw(...) {
    AddSetting<GameSettings>(sHairColor12_Setting);
    crt_atexit(dtor_141780000);
}
