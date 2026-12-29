// name: Setting_iMaxArrowsInQuiver_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a950 is the setting "iMaxArrowsInQuiver")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a950[];
extern "C" void Setting_iMaxArrowsInQuiver_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140016970() throw(...) {
    AddSetting<GameSettings>(iMaxArrowsInQuiver_Setting);
    crt_atexit(Setting_iMaxArrowsInQuiver_AtExit);
}
