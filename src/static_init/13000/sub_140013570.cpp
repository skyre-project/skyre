// name: Setting_sDaySaturday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a3d8 is the setting "sDaySaturday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a3d8[];
extern "C" void Setting_sDaySaturday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013570() throw(...) {
    AddSetting<GameSettings>(sDaySaturday_Setting);
    crt_atexit(Setting_sDaySaturday_AtExit);
}
