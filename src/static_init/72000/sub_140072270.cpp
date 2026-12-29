// name: Setting_sHairColor2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aceb8 is the setting "sHairColor2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aceb8[];
extern "C" void dtor_141780190();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072270() throw(...) {
    AddSetting<GameSettings>(sHairColor2_Setting);
    crt_atexit(dtor_141780190);
}
