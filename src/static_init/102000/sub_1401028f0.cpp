// name: Setting_iVolumetricLightingTextureWidthHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7018 is the setting "iVolumetricLightingTextureWidthHigh:Display")
// sub_1401028f0: registry static-init thunk; sets TLS tag 0x66, registers DAT_1420d7018 with the object, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <string.h>
#include <stddef.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingTextureWidthHigh_Display_AtExit(void);  // 1417c2bb0
extern "C" char DAT_1420d7018[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401028f0(void) {
    {
        TagScope scope(&core1_tlsAllocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d7018);
    }
    return crt_atexit(Setting_iVolumetricLightingTextureWidthHigh_Display_AtExit);
}
