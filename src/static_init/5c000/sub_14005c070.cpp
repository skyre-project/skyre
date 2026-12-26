// name: Setting_fNPCAttributeHealthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a86a0 is the setting "fNPCAttributeHealthMult")
#include "types/SettingInit.h"
extern "C" char g_1420a86a0[];
extern "C" void dtor_141771640();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c070() throw(...) {
    AddSetting<GameSettings>(g_1420a86a0);
    atexit(dtor_141771640);
}
