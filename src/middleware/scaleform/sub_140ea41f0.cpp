// name: _libpadCreateHandle  // src: GUESS (confidence: medium) (gives a user a handle for a pad, as scePadOpen needs it; the reverse of _libpadFreeHandle)
// Opens a pad for a user: one that is connected and not open yet, else any free place, where a pad can be connected later.
// Returns 0, or an error if the user has a pad already or all places are taken.
#include "sce_pad_colour.h"
#include "global_names.h"  // global names

extern "C" unsigned char DAT_14327f7f0;  // the number in the last handle; never 0
extern "C" void pad_Start(pad::Pad* pad);  // 140ea45e0: pad::Start

// The handle: a number that differs each time, and the user.
static __forceinline int NewHandle(int user) {
    unsigned char number = g_scePad_CreateHandle_flag + 1;
    if (number == 0)
        number = 1;
    g_scePad_CreateHandle_flag = number;
    return (number << 8) + user;
}

extern "C" int sub_140ea41f0(int user, int* handle) {
    constexpr int kAlreadyOpen = (int)0x80010001;
    constexpr int kNoPad = (int)0x8001002D;
    constexpr int kMaxUser = 4;
    if (user > kMaxUser)
        user = kMaxUser;
    for (int i = 0; i < pad::kMaxPads; ++i) {
        if (g_scePad_StoreInputState_data[i].user == user)
            return kAlreadyOpen;
    }
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->device != 0 && pad->handle == 0) {
            *handle = NewHandle(user);
            pad->handle = *handle;
            pad->user = user;
            pad_Start(pad);
            return 0;
        }
    }
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->handle == 0) {
            *handle = NewHandle(user);
            pad->handle = *handle;
            pad->user = user;
            pad::Start(pad);
            return 0;
        }
    }
    return kNoPad;
}
