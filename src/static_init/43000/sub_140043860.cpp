// name: Setting_fArrowBounceBlockPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7368 is the setting "fArrowBounceBlockPercentage")
#include "types/SettingInit.h"
extern "C" char desc_1420a7368[];
extern "C" void dtor_141761ec0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043860() throw(...) {
    AddSetting<GameSettings>(desc_1420a7368);
    atexit(dtor_141761ec0);
}
