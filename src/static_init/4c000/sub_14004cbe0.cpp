// name: Setting_fIronSightsFOVTimeChange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6210 is the setting "fIronSightsFOVTimeChange")
#include "types/SettingInit.h"
extern "C" char desc_1420a6210[];
extern "C" void dtor_141767af0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cbe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6210);
    atexit(dtor_141767af0);
}
