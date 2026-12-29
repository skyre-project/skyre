// name: Setting_iCrimeGoldStealHorse_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8538 is the setting "iCrimeGoldStealHorse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8538[];
extern "C" void dtor_141775bf0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062df0() throw(...) {
    AddSetting<GameSettings>(iCrimeGoldStealHorse_Setting);
    atexit(dtor_141775bf0);
}
