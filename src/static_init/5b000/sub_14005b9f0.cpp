// name: Setting_fMapQuestMarkerMinPercentSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9648 is the setting "fMapQuestMarkerMinPercentSize")
#include "types/SettingInit.h"
extern "C" char g_1420a9648[];
extern "C" void dtor_141771230();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b9f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9648);
    atexit(dtor_141771230);
}
