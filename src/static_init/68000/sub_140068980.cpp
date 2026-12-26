// name: Setting_fSubSegmentVariance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab778 is the setting "fSubSegmentVariance")
#include "types/SettingInit.h"
extern "C" char desc_1420ab778[];
extern "C" void dtor_1417797a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068980() throw(...) {
    AddSetting<GameSettings>(desc_1420ab778);
    atexit(dtor_1417797a0);
}
