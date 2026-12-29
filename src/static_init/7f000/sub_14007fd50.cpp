// name: Setting_fTrackMaxZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b03e8 is the setting "fTrackMaxZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b03e8[];
extern "C" void dtor_141789bc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fd50() throw(...) {
    AddSetting<GameSettings>(fTrackMaxZ_Setting);
    crt_atexit(dtor_141789bc0);
}
