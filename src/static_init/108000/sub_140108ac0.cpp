// name: Setting_fInteriorShadowDistance_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9030 is the setting "fInteriorShadowDistance:Display")
// sub_140108ac0: static-init thunk; TLS tag scope around getter+vcall, then atexit(dtor_1417c64d0)
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c64d0(void);
extern "C" char DAT_1420d9030[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned saved;
    TagScope() { saved = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

extern "C" int sub_140108ac0() {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d9030);
    }
    return crt_atexit(dtor_1417c64d0);
}
