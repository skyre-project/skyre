// name: _libpadUpdateSoundState  // src: GUESS (confidence: low) (if the sound of this pad's speaker was switched on more than five seconds ago, calls 140ea3440 to switch it off)
// Switches something of the pad off again that has been on for more than five seconds.
#include "sce_pad_status.h"
#include "global_names.h"  // global names

namespace {
struct Pad {
    bool isUsed;                        // 0000
    char pad0001[3];                    // 0001
    int user;                           // 0004
    int handle;                         // 0008
    char unk000C[0x2394];               // 000C
    bool isOn;                          // 23A0
    char pad23A1[7];                    // 23A1
    unsigned long long onSince;         // 23A8  in microseconds
    char unk23B0[8];                    // 23B0
};
static_assert(sizeof(Pad) == 0x23B8, "layout");
constexpr int kNumPads = 4;
constexpr long long kMaxTimeOn = 5000000;
}  // namespace

extern "C" Pad DAT_143276910[kNumPads];
extern "C" int libScePad_SetVibration(int user, bool isOn, bool unk);  // 140ea3440
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();

static __forceinline Pad* FindPad(int handle) {
    for (Pad& pad : g_scePad_StoreInputState_data) {
        if (pad.isUsed && pad.handle == handle)
            return &pad;
    }
    return nullptr;
}

extern "C" void sub_140ea3cb0(int handle) {
    if (libpadGiantLock() != 0)
        return;
    const Pad* pad = FindPad(handle);
    if (pad && pad->isOn) {
        const unsigned long long now = timeGetTime() * 1000ull;
        if ((long long)(now - pad->onSince) > kMaxTimeOn)
            libScePad_SetVibration(pad->user, false, false);
    }
    libpadGiantUnlock();
}
