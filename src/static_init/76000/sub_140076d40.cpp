// name: Setting_sOff_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abe50 is the setting "sOff")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe50[];
extern "C" void dtor_141783700();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076d40() throw(...) {
    AddSetting<GameSettings>(sOff_Setting);
    crt_atexit(dtor_141783700);
}
