// name: Setting_fLowHealthTutorialPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa398 is the setting "fLowHealthTutorialPercentage")
#include "types/SettingInit.h"
extern "C" char g_1420aa398[];
extern "C" void dtor_141770f60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b570() throw(...) {
    AddSetting<GameSettings>(g_1420aa398);
    atexit(dtor_141770f60);
}
