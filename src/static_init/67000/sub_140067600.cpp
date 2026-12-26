// name: Setting_fMagicTelekinesisDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab208 is the setting "fMagicTelekinesisDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420ab208[];
extern "C" void dtor_141778b70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067600() throw(...) {
    AddSetting<GameSettings>(desc_1420ab208);
    atexit(dtor_141778b70);
}
