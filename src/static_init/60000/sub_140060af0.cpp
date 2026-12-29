// name: Setting_fSubmergedLinearDampingH_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9408 is the setting "fSubmergedLinearDampingH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9408[];
extern "C" void dtor_1417744d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060af0() throw(...) {
    AddSetting<GameSettings>(fSubmergedLinearDampingH_Setting);
    atexit(dtor_1417744d0);
}
