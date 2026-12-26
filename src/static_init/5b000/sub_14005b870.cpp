// name: Setting_fMapMarkerMinPercentSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9678 is the setting "fMapMarkerMinPercentSize")
#include "types/SettingInit.h"
extern "C" char g_1420a9678[];
extern "C" void dtor_141771140();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b870() throw(...) {
    AddSetting<GameSettings>(g_1420a9678);
    atexit(dtor_141771140);
}
