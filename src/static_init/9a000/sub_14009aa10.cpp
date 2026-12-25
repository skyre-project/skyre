// name: Setting_bCompressBuffer_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5688 is the setting "bCompressBuffer:SaveGame")
// sub_14009aa10: registry static-init thunk; sets TLS tag 0x66, registers vfunc(1) with desc, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bCompressBuffer_SaveGame_AtExit(void);  // 141794360
extern "C" char DAT_1420b5688[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009aa10() {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5688);
    }
    return crt_atexit(Setting_bCompressBuffer_SaveGame_AtExit);
}
