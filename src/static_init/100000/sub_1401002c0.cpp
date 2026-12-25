// name: Setting_iTrilinearThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a28 is the setting "iTrilinearThreshold:Display")
// sub_1401002c0: TLS-tag scope around vcall on sub_14019d780() result, then tail atexit(dtor_1417c1690).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d6a28[];
extern "C" void dtor_1417c1690(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1401002c0() {
    {
        TagScope g(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d6a28);
    }
    return crt_atexit(dtor_1417c1690);
}
