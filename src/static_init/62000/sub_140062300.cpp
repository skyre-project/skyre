// name: Setting_iClassBarbarian_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9960 is the setting "iClassBarbarian")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9960[];
extern "C" void dtor_141775420();
extern "C" int atexit(void (*)());

extern "C" void sub_140062300() throw(...) {
    AddSetting<GameSettings>(iClassBarbarian_Setting);
    atexit(dtor_141775420);
}
