// name: Setting_sInaccessible_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420add58 is the setting "sInaccessible")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420add58[];
extern "C" void dtor_1417807d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072b30() throw(...) {
    AddSetting<GameSettings>(sInaccessible_Setting);
    crt_atexit(dtor_1417807d0);
}
