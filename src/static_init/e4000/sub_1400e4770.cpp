// name: Setting_sKeyboardDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce568 is the setting "sKeyboardDefinitionFile")
// sub_1400e4770: registry static-init thunk; sets TLS tag 0x66 around a vtable call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420ce568[];
extern "C" void dtor_1417b1710(void);
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" int sub_1400e4770(void) {
    {
        TagScope s(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420ce568);
    }
    return crt_atexit(dtor_1417b1710);
}
