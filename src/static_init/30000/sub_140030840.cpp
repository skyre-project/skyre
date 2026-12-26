// name: Setting_fSneakSizeBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ec88 is the setting "fSneakSizeBase")
#include "types/SettingInit.h"
extern "C" char desc_14209ec88[];
extern "C" void dtor_141755da0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030840() throw(...) {
    AddSetting<GameSettings>(desc_14209ec88);
    atexit(dtor_141755da0);
}
