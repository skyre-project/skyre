// name: Setting_fOnOffGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d08 is the setting "fOnOffGain:FootIK")
// sub_1400ec320: registry static-init thunk; sets TLS tag 0x66 around a vtable call, then atexit(dtor_1417b4920).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b4920(void);
extern "C" char DAT_1420d1d08[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned saved;
    TagScope(unsigned v) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

extern "C" int sub_1400ec320(void) {
    {
        TagScope scope(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d1d08);
    }
    return crt_atexit(dtor_1417b4920);
}
