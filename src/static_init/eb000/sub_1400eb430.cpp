// name: Setting_bAdditiveHeadAnim_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1cc0 is the setting "bAdditiveHeadAnim:LookIK")
// TLS-tag-scoped vtable call on sub_14019d780() result, then atexit(dtor_1417b3f70) (tail).
#include "types/INISettingCollection.h"
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1cc0[];
extern "C" void dtor_1417b3f70(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned v) : p(&core1_tlsAllocTag), old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eb430(void) {
    {
        TagScope s(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d1cc0);
    }
    return crt_atexit(dtor_1417b3f70);
}
