// name: Setting_bVolumetricLightingDisableInterior_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7120 is the setting "bVolumetricLightingDisableInterior:Display")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d7120[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2340(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        char* base = (char*)__readgsqword(0x58);
        char* blk = *(char**)(base + (unsigned long long)g_tls_index * 8);
        slot = (unsigned*)(blk + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140101c80(void) {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7120);
    }
    return crt_atexit(dtor_1417c2340);
}
