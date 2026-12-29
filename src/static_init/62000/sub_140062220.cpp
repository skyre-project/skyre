// name: Setting_iClassArcher_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a99a8 is the setting "iClassArcher")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99a8[];
extern "C" void dtor_141775380();
extern "C" int atexit(void (*)());

extern "C" void sub_140062220() throw(...) {
    AddSetting<GameSettings>(iClassArcher_Setting);
    atexit(dtor_141775380);
}
