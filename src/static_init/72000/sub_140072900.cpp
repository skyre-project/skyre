// name: Setting_sHold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad308 is the setting "sHold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad308[];
extern "C" void dtor_141780640();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072900() throw(...) {
    AddSetting<GameSettings>(sHold_Setting);
    crt_atexit(dtor_141780640);
}
