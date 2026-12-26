// name: Setting_fSandboxCylinderBottom_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a08d8 is the setting "fSandboxCylinderBottom")
#include "types/SettingInit.h"
extern "C" char desc_1420a08d8[];
extern "C" void dtor_141754cc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ed40() throw(...) {
    AddSetting<GameSettings>(desc_1420a08d8);
    atexit(dtor_141754cc0);
}
