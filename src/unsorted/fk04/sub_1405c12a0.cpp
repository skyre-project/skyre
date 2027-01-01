// name: GetFixedStringSlotByIndex  // src: GUESS (confidence: low) (switch on self+0xF4 picks FixedStrings singleton offsets 0x430/0x438/0x440, else lazy-inits a static)
// sub_1405c12a0: select string/handle slot by index at +0xF4 (0..2) or lazy-init static default
#include "types/ActorMagicCaster.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <stdint.h>
#include "empty_fixed_string.h"
#include "global_names.h"  // global names

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

extern "C" void* sub_1405c12a0(ActorMagicCaster* self) throw(...) {
    int v = self->castingSource;
    switch (v) {
    case 0:
        return &FixedStrings_GetSingleton()->mLh_SpellFire_Event;
    case 1:
        return &FixedStrings_GetSingleton()->mRh_SpellFire_Event;
    case 2:
        return &FixedStrings_GetSingleton()->voice_SpellFire_Event;
    default:
        return SharedEmptyString();
    }
}
