// name: Setting_sOrcish_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afb40 is the setting "sOrcish")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afb40[];
extern "C" void dtor_1417839d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077130() throw(...) {
    AddSetting<GameSettings>(sOrcish_Setting);
    crt_atexit(dtor_1417839d0);
}
