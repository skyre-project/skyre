// name: Setting_sHairColor0_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ace88 is the setting "sHairColor0")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace88[];
extern "C" void dtor_14177ff10();
extern "C" int atexit(void (*)());

extern "C" void sub_140071ef0() throw(...) {
    AddSetting<GameSettings>(sHairColor0_Setting);
    atexit(dtor_14177ff10);
}
