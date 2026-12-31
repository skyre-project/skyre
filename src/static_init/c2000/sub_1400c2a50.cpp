// name: Setting_fMapMenuOverlaySnowScale_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc600 is the setting "fMapMenuOverlaySnowScale:MapMenu")
// Static-initializer thunk (tls-idx form, /Os): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_14019d780() to register the static descriptor at
// 0x1420bc600 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417ac8d0.
// VA 0x1400c2a50, 116 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INISettingCollection_InitCollection();
extern char desc_1420bc600[];
void dtor_1417ac8d0();
}

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" void sub_1400c2a50() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INISettingCollection_InitCollection(), desc_1420bc600);
    }
    atexit(dtor_1417ac8d0);
}
