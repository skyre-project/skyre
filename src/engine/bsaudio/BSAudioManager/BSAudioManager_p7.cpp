// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include "types/BSAudioManager.h"
#include "global_names.h"  // global names

// Opaque_140ccbcd0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ccbcd0_slot;
extern "C" char DAT_14331c458[];

// sub_140ccbcd0  name: BSAudioManager::SetSoundCategory  // src: LE_MAP (?SetSoundCategory@BSAudioManager@@QAEXIPBVBSISoundCategory@@G@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccbcd0 -- if `p`: post message type 0x31 for `id` with 16-bit arg and payload p.
void BSAudioManager::SetSoundCategory(int id /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, unsigned short arg /* src: GUESS (medium) */) {
    SKD_FN(140ccbcd0);
    if (payload != 0) {
        Opaque_140ccbcd0_slot* slot = 0;  // src: GUESS (medium)
        try {
            this->ComposeMessage(0x31, id, arg, payload, (NiAVObject**)&slot, (int*)NiPoint3_ZERO);
        } catch (...) {
            throw;
        }
    }
}
