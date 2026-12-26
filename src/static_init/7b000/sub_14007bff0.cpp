// name: Setting_sServeTimeQuestion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aca80 is the setting "sServeTimeQuestion")
#include "types/SettingInit.h"
extern "C" char desc_1420aca80[];
extern "C" void dtor_141787210();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bff0() throw(...) {
    AddSetting<GameSettings>(desc_1420aca80);
    atexit(dtor_141787210);
}
