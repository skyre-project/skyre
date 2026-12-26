// name: RegisterINIPrefSettingCollectionStatic  // src: GUESS (confidence: low) (static-init thunk; registers global 0x1420b3158 via INIPrefSettingCollection singleton vfunc, then a)
#include "types/SettingInit.h"
extern "C" char DAT_1420b3158[];
extern "C" void dtor_14178d650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087cc0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420b3158);
    atexit(dtor_14178d650);
}
