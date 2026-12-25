// PlayerCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCamera.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PlayerCamera.cpp.
#include "types/TESCameraState.h"
#include "types/TESCamera.h"
#include "types/PlayerCamera.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_1420ba4b0;
extern "C" void PlayerCameraTransitionState_SetTargets(void*, void*, void*, unsigned int, unsigned int);  // 1408fcb50
extern "C" void sub_1408fc9b0(void*, unsigned int, unsigned int);
namespace {
struct NiHold {
    void* p;
    explicit NiHold(void* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)((char*)p + 8));
    }
    ~NiHold() { RelNi(p); }
};
}

// sub_1408f9eb0  name: PlayerCamera::StopBleedoutMode  // src: LE_MAP (?StopBleedoutMode@PlayerCamera@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f9eb0 -- (self, flag): when the current node (+0x28) differs from the primary (+0xe8): if it equals the
// secondary (+0x110) transfer it through sub_1408fcb50(primary, &cur, &hold, flag ? 0 : DAT_1420ba4b0, 0) and
// sub_140558f90(self, primary) holding a temporary ref (sub_1408fc8a0); otherwise drop the secondary from the small array
// at +0x40 (data +0x48, count +0xb0) via sub_1408fc9b0 when it is present.
void PlayerCamera::StopBleedoutMode(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1408f9eb0);
    // Nothing to do when the current state is already the primary one.
    if (this->currentState == this->cameraStates[6]) return;
    TESCameraState* secondary = this->cameraStates[11];  // src: GUESS (medium) (cameraStates[11] at +0x110)
    if (this->currentState == secondary) {
        NiHold h(this->PopState());  // src: GUESS (medium) (temporary ref held across the transfer)
        TESCameraState* primary = this->cameraStates[6];  // src: GUESS (medium) (cameraStates[6] at +0xe8)
        unsigned flagValue = flag ? 0 : iBleedoutTransitionMillis_Camera;  // src: GUESS (medium)
        PlayerCameraTransitionState_SetTargets(primary, &this->currentState, &h.p, flagValue, 0);
        this->SetState(primary);
    } else {
        unsigned count = this->tempReturnStateCount;  // src: GUESS (medium) (small array count)
        unsigned index = 0xffffffffu;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium) (loop index over small array)
        if (count != 0) {
            do {
                if (index != 0xffffffffu) goto found;
                TESCameraState** data = (TESCameraState**)(((unsigned char*)&this->tempReturnStates) + 0x8);  // src: COMMONLIB (tempReturnStates: BSTSmallArray<BSTSmartPointer<TESCameraState>>) data
                if (F_(int, (char*)this, 0x40) >= 0) data = *(TESCameraState***)data;
                unsigned candidate = i;  // src: GUESS (low)
                if (data[i] != secondary) candidate = 0xffffffffu;
                ++i;
                index = candidate;
            } while (i < count);
            if (index != 0xffffffffu) {
            found:
                sub_1408fc9b0(&this->tempReturnStates, index, 1);
            }
        }
    }
}
