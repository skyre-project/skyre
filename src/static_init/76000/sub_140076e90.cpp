// name: Setting_sOn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abe38 is the setting "sOn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe38[];
extern "C" void dtor_1417837f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076e90() throw(...) {
    AddSetting<GameSettings>(sOn_Setting);
    crt_atexit(dtor_1417837f0);
}
