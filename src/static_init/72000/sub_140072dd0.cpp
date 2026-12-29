// name: Setting_sIron_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afbe8 is the setting "sIron")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afbe8[];
extern "C" void dtor_1417809b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072dd0() throw(...) {
    AddSetting<GameSettings>(sIron_Setting);
    crt_atexit(dtor_1417809b0);
}
