// name: UI_button2::Activate  // src: GUESS (confidence: high) (when visible and enabled plays UIMenuOK and runs all callbacks; dialogs call it for the chosen button)
// sub_141609bc0: if flags at +8/+9 set, log "UIMenuOK" and invoke each functor's vslot+0x10 in the +0x78..+0x80 array (stride 0x40)
#include "types/UIButtonControl.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141609bc0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141609bc0_arg3;

// Opaque_141609bc0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141609bc0_arg4;

extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_1417c8578[];  // MSVCP140.dll ?_Xbad_function_call@std@@YAXXZ
typedef void (*sub_1000000000000011a_fn)(void);
// locals: src: GUESS (confidence: medium) (named from their use)
#define sub_1000000000000011a ((sub_1000000000000011a_fn) * (void**)import_Xbad_function_call_std_YAXXZ)

extern "C" unsigned long long sub_141609bc0(UIButtonControl* self /* src: GUESS (low) */) {
    Opaque_141609bc0_arg3* soundTag;  // src: GUESS (low)
    Opaque_141609bc0_arg4* soundExtra;  // src: GUESS (low)
    if (self->isEnabled) {
        if (self->isPressed) {
            SendMarketplaceEvent_c1cc0(3u, "UIMenuOK", soundTag, soundExtra);
            char* functors = (char*)self->owner;  // src: GUESS (medium)
            u64 index = 0;  // src: GUESS (medium)
            unsigned long long count = (unsigned long long)((long long)self->callback - (long long)functors) >> 6;  // src: GUESS (medium)
            if (count) {
                long long offset = 0;  // src: GUESS (medium)
                do {
                    void* functor = *(void**)(functors + offset + 0x38);  // src: GUESS (medium)
                    if (!functor) {
                        // empty slot: raise bad_function_call
                        sub_1000000000000011a();
                        __assume(0);
                    }
                    // invoke the functor through its vtable slot at +0x10
                    (*(void (**)(void*))(*(char**)functor + 0x10))(functor);
                    functors = (char*)self->owner;
                    ++index;
                    offset += 0x40;
                    count = (unsigned long long)((long long)self->callback - (long long)functors) >> 6;
                } while (index < count);
            }
            return count;  // src: GUESS (low)
        }
    }
    return 0;
}
