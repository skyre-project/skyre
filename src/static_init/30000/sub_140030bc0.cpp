// name: Setting_fSortActorDistanceListTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0728 is the setting "fSortActorDistanceListTimer")
#include "types/SettingInit.h"
extern "C" char desc_1420a0728[];
extern "C" void dtor_141755fd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030bc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0728);
    atexit(dtor_141755fd0);
}
