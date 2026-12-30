// name: IsPC1stPerson_Condition  // src: EXE (script command table entry 1420864c0 "IsPC1stPerson": its condition function)
// sub_1403389c0: condition function (called through the condition table by sub_1404a7b10): *result = 1.0 / 0.0.
// With DAT_1431a5720 +0x20 set: 1.0 when the camera's current state (DAT_1431a5478 +0x28) is the one at +0xC8 and
// the pointer at +0xB8 is in the small array at +0x40 (count +0xB0; inline storage when the capacity word is
// negative), else 0.0. Otherwise: 1.0 unless vfunc +0x388 of DAT_143230778 returns true. Always returns true.
// From the retail asm (2026-11-18); the result is stored as a double (movsd [r9]).
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/PlayerCamera.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403389c0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403389c0_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    unsigned int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1403389c0_DAT_1431a5720) == 0x24, "Struct_1403389c0_DAT_1431a5720 layout");
}

// Opaque_1403389c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403389c0_a2;

// Opaque_1403389c0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403389c0_a3;

extern "C" char* DAT_1431a5720;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool sub_1403389c0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_1403389c0_a2* a2 /* src: GUESS (low) */, Opaque_1403389c0_a3* a3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *result = 0.0;
    if (((Struct_1403389c0_DAT_1431a5720*)VATS_pInstance)->mode != 0) {
        PlayerCamera* cameraState = PlayerCamera_pInstance;  // src: GUESS (medium)
        double value = 0.0;  // src: GUESS (medium)
        if (cameraState->currentState == cameraState->cameraStates[2]) {
            uint32_t count = cameraState->tempReturnStatesSize;  // src: GUESS (medium)
            uint32_t idx = 0xFFFFFFFF;  // src: GUESS (medium)
            TESCameraState* target = cameraState->cameraStates[0];  // src: GUESS (medium)
            uint32_t i = 0;  // src: GUESS (high)
            if (count != 0) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    void** arr = (cameraState->tempReturnStates.unk00 < 0) ? (void**)&cameraState->tempReturnStates.unk08 : *(void***)((char*)cameraState + offsetof(PlayerCamera, tempReturnStates.unk08));  // src: GUESS (medium)
                    idx = i++;
                    if (arr[idx] != target)
                        idx = 0xFFFFFFFF;
                } while (i < count);
                if (idx != 0xFFFFFFFF)
                    value = 1.0;
            }
        }
        *result = value;
        return true;
    }
    PlayerCharacter* vmObj = g_pPlayer;  // src: GUESS (medium)
    if (!vmObj->Is3rdPersonVisible())
        *result = 1.0;
    return true;
}
