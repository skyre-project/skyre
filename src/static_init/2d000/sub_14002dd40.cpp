// name: Setting_fPickPocketDetected_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1220 is the setting "fPickPocketDetected")
#include "types/SettingInit.h"
extern "C" char desc_1420a1220[];
extern "C" void dtor_1417542c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002dd40() throw(...) {
    AddSetting<GameSettings>(desc_1420a1220);
    atexit(dtor_1417542c0);
}
