// name: GetFixedStringSlotByIndex  // src: GUESS (confidence: low) (switch on self+0xF4 picks FixedStrings singleton offsets 0x430/0x438/0x440, else lazy-inits a static)
// sub_1405c12a0: select string/handle slot by index at +0xF4 (0..2) or lazy-init static default
#include "types/ActorMagicCaster.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_BSFixedString_41290();  // 141741290

extern "C" void* DAT_1421a3cb0;
extern "C" int DAT_1421a3cb8;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void* sub_1405c12a0(ActorMagicCaster* self) {
    int v = self->castingSource;
    switch (v) {
    case 0:
        return &FixedStrings_GetSingleton()->mLh_SpellFire_Event;
    case 1:
        return &FixedStrings_GetSingleton()->mRh_SpellFire_Event;
    case 2:
        return &FixedStrings_GetSingleton()->voice_SpellFire_Event;
    default:
        if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
            if (BSFixedString_QEmptyString_guard == -1) {
                try {
                    void* const* src = (void* const*)InputEvent_QUserEvent_7eed0();
                    BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, (void*)src);
                    crt_atexit(AtExit_BSFixedString_41290);
                } catch (...) {
                    throw;
                }
                crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
            }
        }
        return &BSFixedString_QEmptyString_empty;
    }
}
