// BSAudioManager__CategoryMessenger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager__CategoryMessenger.h
#include "types/BSAudioManager__CategoryMessenger.h"
#include "types/BSXAudio2GameSound.h"
#include "global_names.h"  // global names
struct BSAudioManager;
namespace {
}
extern "C" unsigned int* BSAudioManager_AllocMessage(BSAudioManager* self, void* src);
extern "C" unsigned int BSAudioManager_ProcessMessage(BSAudioManager* self, void* p);
extern "C" void BSAudioManager_FreeMessage(BSAudioManager* self, void* p);
extern "C" void* DAT_143273930;

// sub_140cca580  name: BSAudioManager::CategoryMessenger::operator()  // src: LE_MAP (??RCategoryMessenger@BSAudioManager@@QAE?AW4ForEachResult@BSContainer@@ABIPAVBSGameSound@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 5.5 above the next one)
// sub_140cca580: guarded alloc-and-store helper; returns 1 unconditionally.
long long BSAudioManager__CategoryMessenger::sub_140cca580(unsigned* value /* src: GUESS (low) */, BSXAudio2GameSound* arg /* src: GUESS (low) */) {
    SKD_FN(140cca580);
    BSAudioManager__CategoryMessenger* pair /* src: GUESS (low) */ = this;
    // Global audio manager must exist, the pair must be populated, and the category must be enabled.
    if (tManagerInstanceS) {
        if (pair->category) {
            if (pair->message) {
                if (arg->IsCategoryEnabled((BSISoundCategory*)pair->category)) {
                    unsigned* node = BSAudioManager_AllocMessage((BSAudioManager*)tManagerInstanceS, (unsigned*)pair->message);  // src: GUESS (low)
                    node[1] = *value;
                    // Free the node again if the manager did not accept it.
                    if (BSAudioManager_ProcessMessage((BSAudioManager*)tManagerInstanceS, node) != 1)
                        BSAudioManager_FreeMessage((BSAudioManager*)tManagerInstanceS, node);
                }
            }
        }
    }
    return 1;
}
