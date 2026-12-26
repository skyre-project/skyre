// name: Setting_fMapQuestMarkerMaxPercentSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9660 is the setting "fMapQuestMarkerMaxPercentSize")
#include "types/SettingInit.h"
extern "C" char g_1420a9660[];
extern "C" void dtor_141771190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b8f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9660);
    atexit(dtor_141771190);
}
