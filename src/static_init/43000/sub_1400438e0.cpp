// name: Setting_fArrowBounceLinearSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7350 is the setting "fArrowBounceLinearSpeed")
#include "types/SettingInit.h"
extern "C" char desc_1420a7350[];
extern "C" void dtor_141761f10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400438e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7350);
    atexit(dtor_141761f10);
}
