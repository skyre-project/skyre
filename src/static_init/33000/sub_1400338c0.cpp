// name: Setting_iTrespassWarnings_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0770 is the setting "iTrespassWarnings")
#include "types/SettingInit.h"
extern "C" char desc_1420a0770[];
extern "C" void dtor_141757e70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400338c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0770);
    atexit(dtor_141757e70);
}
