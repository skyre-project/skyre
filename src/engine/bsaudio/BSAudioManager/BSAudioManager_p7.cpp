// BSAudioManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with BSAudioManager.cpp.
#include "sound_message.h"
#include "types/BSAudioManager.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331c458[];

// sub_140ccbcd0  name: BSAudioManager::SetSoundCategory  // src: LE_MAP (?SetSoundCategory@BSAudioManager@@QAEXIPBVBSISoundCategory@@G@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ccbcd0 -- if `p`: post message type 0x31 for `id` with 16-bit arg and payload p.
void BSAudioManager::SetSoundCategory(int id /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, unsigned short arg /* src: GUESS (medium) */) {
    SKD_FN(140ccbcd0);
    if (payload != 0) {
        sound_message::Post(this, 0x31, id, arg, payload);
    }
}
