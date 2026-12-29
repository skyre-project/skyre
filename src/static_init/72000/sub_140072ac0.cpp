// name: Setting_sImprovement_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afdc8 is the setting "sImprovement")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afdc8[];
extern "C" void dtor_141780780();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072ac0() throw(...) {
    AddSetting<GameSettings>(sImprovement_Setting);
    crt_atexit(dtor_141780780);
}
