// name: Setting_fArrowBounceRotateSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7338 is the setting "fArrowBounceRotateSpeed")
#include "types/SettingInit.h"
extern "C" char desc_1420a7338[];
extern "C" void dtor_141761f60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043960() throw(...) {
    AddSetting<GameSettings>(desc_1420a7338);
    atexit(dtor_141761f60);
}
