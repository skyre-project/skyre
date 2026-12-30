#include "global_names.h"
// name: Setting_fDOFMaxDepthParticipation_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a40 is the setting "fDOFMaxDepthParticipation:Display")
// Static-init thunk: sets TLS tag 0x66, calls getter + vfunc[1] on DAT_1420d8a40, restores tag, atexit(dtor_1417c4840).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4840(void);
extern "C" char DAT_1420d8a40[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_140105630() throw(...) {
    void* settings;
    {
        TagScope t(0x66);
        settings = SettingT_INISettingCollection_InitCollection();
        (*(void (**)(void*, void*))(*(char**)settings + 8))(settings, fDOFMaxDepthParticipation_Display_Setting);
    }
    return crt_atexit(dtor_1417c4840);
}
