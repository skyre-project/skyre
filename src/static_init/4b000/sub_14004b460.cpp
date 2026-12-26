// name: Setting_fFleeDoneDistanceInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e50 is the setting "fFleeDoneDistanceInterior")
#include "types/SettingInit.h"
extern "C" char desc_1420a5e50[];
extern "C" void dtor_141766c40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b460() throw(...) {
    AddSetting<GameSettings>(desc_1420a5e50);
    atexit(dtor_141766c40);
}
