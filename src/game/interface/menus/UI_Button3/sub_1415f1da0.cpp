// name: UI_Button3::Activate  // src: GUESS (confidence: medium) (plays a state-selected UI sound OK/Cancel/Focus, then fires the std::function callback list)
// Menu: when both enable flags (+8/+9) are set, post the UI sound for the current menu state (+0x90),
// then invoke every std::function-like callback in the 0x40-byte-element array [+0x78,+0x80).
#include "types/UIButtonControl.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1415f1da0_callbacks: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f1da0_callbacks;

namespace std {
__declspec(dllimport) __declspec(noreturn) void __cdecl _Xbad_function_call();
}
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, const char* name);  // 1415c1cc0: DispatchUIEvent
extern "C" char DAT_141b58f80[];  // "UIMenuCancel"
extern "C" char DAT_141b58f90[];  // "UIMenuOK"
extern "C" char DAT_141b58fa0[];  // "UIMenuFocus"

extern "C" unsigned long long sub_1415f1da0(UIButtonControl* self /* src: GUESS (medium) */) {
    unsigned long long callbackCount;  // src: GUESS (medium)
    if (self->isEnabled && self->isPressed) {
        int menuState = self->soundType;  // src: GUESS (medium)
        if (menuState) {
            const char* soundName;  // src: GUESS (medium)
            if (menuState - 1 != 0) {
                if (menuState - 1 == 1)
                    soundName = str_UIMenuCancel;
                else
                    soundName = str_UIMenuFocus_copy2;
            } else {
                soundName = str_UIMenuOK;
            }
            SendMarketplaceEvent_c1cc0(3, soundName);
        }
        // Callback array is re-read each pass because a callback may resize it.
        Opaque_1415f1da0_callbacks* callbacks = (Opaque_1415f1da0_callbacks*)self->owner;  // src: GUESS (medium)
        u64 callIndex = 0;  // src: GUESS (high)
        callbackCount = ((long long)self->callback - (long long)callbacks) >> 6;
        if (callbackCount) {
            long long entryOffset = 0;  // src: GUESS (high)
            do {
                void* callbackImpl = *(void**)(entryOffset + (long long)callbacks + 0x38);  // src: GUESS (medium)
                if (!callbackImpl)
                    std::_Xbad_function_call();
                (*(void (**)(void*))(*(char**)callbackImpl + 0x10))(callbackImpl);
                callbacks = (Opaque_1415f1da0_callbacks*)self->owner;
                ++callIndex;
                entryOffset += 0x40;
                callbackCount = ((long long)self->callback - (long long)callbacks) >> 6;
            } while (callIndex < callbackCount);
        }
    }
    return callbackCount;  // src: GUESS (low)
}
