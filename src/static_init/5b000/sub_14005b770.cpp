// name: Setting_fMapMarkerMaxPercentSize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9690 is the setting "fMapMarkerMaxPercentSize")
#include "types/SettingInit.h"
extern "C" char g_1420a9690[];
extern "C" void dtor_1417710a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b770() throw(...) {
    AddSetting<GameSettings>(g_1420a9690);
    atexit(dtor_1417710a0);
}
