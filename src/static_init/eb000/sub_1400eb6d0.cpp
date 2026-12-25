// name: Setting_bRagdollAnim_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1be8 is the setting "bRagdollAnim:RagdollAnim")
// sub_1400eb6d0: registry static-init thunk; sets TLS tag 0x66 around factory registration, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1be8[];
extern "C" void dtor_1417b4150(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400eb6d0() {
    {
        TagScope tag(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d1be8);
    }
    return crt_atexit(dtor_1417b4150);
}
