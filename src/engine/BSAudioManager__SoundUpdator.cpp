// BSAudioManager__SoundUpdator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManager__SoundUpdator.h
#include "types/BSAudioManager__SoundUpdator.h"
#include "types/Struct_140ccf5a0.h"
#include "types/BSXAudio2GameSound.h"
#include "types/BSAudio.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSAudio;
struct BSAudioManager;
struct BSGameSound;
struct Node;
extern "C" long long DAT_143273930;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSGameSound_ReleaseNodeList(void* list);
extern "C" char* sub_140cd4e70(void* a, void* b);
extern "C" void* BSAudioMessageList_PopHead(void* list);
extern "C" unsigned int sub_140cd2b70(BSAudio* a, void* b);
extern "C" void BSAudioManager_FreeMessage(BSAudioManager* a, void* b);
extern "C" unsigned int BSAudioManager_ProcessMessage(BSAudioManager* a, void* b);
extern "C" void BSAudioManager_AddToCache(void* a, BSGameSound* b);
// 140cd03e0
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x2c; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140cc9f90  name: BSAudioManager::SoundUpdator::operator()  // src: LE_MAP (??RSoundUpdator@BSAudioManager@@QAE?AW4ForEachResult@BSContainer@@ABIPAVBSGameSound@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 8.0)
// sub_140cc9f90: with the alloc tag set to 0x2c, process a sound-node a3: depending on its flag word (+0x5c) it
// updates/relinks it (sub_140cd32d0, sub_140cd03e0), drains its child list (+0x30/+0x38) through
// sub_140ccdc90/sub_140ccff00, calls virtuals (+0x10/+0x18/+0x58/+0x70) and finally hands it to sub_140cd2b70.
// Returns 1 once the global (DAT_143273930) exists, else 0.
long long BSAudioManager__SoundUpdator::sub_140cc9f90(Struct_140ccf5a0* aux /* src: GUESS (low) */, BSXAudio2GameSound* sound /* src: GUESS (high) */) {
    SKD_FN(140cc9f90);
    BSAudio* ctx /* src: GUESS (low) */ = (BSAudio*)this;
    s64 result = 0;  // src: GUESS (medium)
    if (tManagerInstanceS) {
        TagScope tag;  // src: GUESS (medium)
        int flagsWord = sound->flags;  // src: GUESS (medium)
        if ((flagsWord & 0x1000) != 0 && ((flagsWord & 0x40000) == 0 || !sound->TestAsyncOpenReady() || !sound->FinishAsyncOpen()))
            return 1;
        int flagsNow = sound->flags;  // src: GUESS (medium)
        if ((flagsNow & 0x100) != 0) {
            if ((flagsNow & 1) == 0)
                return 1;
            if ((flagsNow & 0x800) == 0) {
                sound->UnregisterFromTable(1);
                BSAudioManager_AddToCache((void*)tManagerInstanceS, sound);
                sound->Prepare();
                if (((int)sound->flags & 0x800) != 0) {
                    if (sound->soundMessageList.head || sound->soundMessageList.tail) {
                        Node* pending[2] = {nullptr, nullptr};  // src: GUESS (medium)
                        sub_140cd4e70(&sound->soundMessageList, pending);
                        while (pending[0] != nullptr || pending[1] != nullptr) {
                            Node* node = (Node*)BSAudioMessageList_PopHead(pending);  // src: GUESS (medium)
                            if (!BSAudioManager_ProcessMessage((BSAudioManager*)tManagerInstanceS, node))
                                BSAudioManager_FreeMessage((BSAudioManager*)tManagerInstanceS, node);
                        }
                        BSGameSound_ReleaseNodeList(pending);
                    }
                    sound->Update();
                }
                return 1;
            }
            sound->Update();
            if (((int)sound->soundType & 0x10) != 0) {
                int flagsAfter = sound->flags;  // src: GUESS (medium)
                if ((flagsAfter & 0x2000) != 0 && (flagsAfter & 0x60) == 0)
                    sound->SetSoundFinished(true);
            }
            if (!sound->IsSoundFinished() || ((int)sound->flags & 0x1000) != 0 || (int)sound->tickCount != 0)
                return 1;
        } else {
            sound->UnregisterFromTable(0);
        }
        sub_140cd2b70(ctx, aux);
        return 1;
    }
    return result;
}
