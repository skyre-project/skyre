// name: Setting_sImpossibleLock_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac168 is the setting "sImpossibleLock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac168[];
extern "C" void dtor_141780730();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072a50() throw(...) {
    AddSetting<GameSettings>(sImpossibleLock_Setting);
    crt_atexit(dtor_141780730);
}
