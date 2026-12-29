// name: Setting_iClassWitchhunter_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a38 is the setting "iClassWitchhunter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a38[];
extern "C" void dtor_1417759c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062ae0() throw(...) {
    AddSetting<GameSettings>(iClassWitchhunter_Setting);
    atexit(dtor_1417759c0);
}
