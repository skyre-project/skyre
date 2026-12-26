// name: Setting_fFleeDoneDistanceExterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e38 is the setting "fFleeDoneDistanceExterior")
#include "types/SettingInit.h"
extern "C" char desc_1420a5e38[];
extern "C" void dtor_141766bf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b3e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5e38);
    atexit(dtor_141766bf0);
}
