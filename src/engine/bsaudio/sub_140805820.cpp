// name: `anonymous namespace'::SetupActiveSound  // src: LE_MAP (?SetupActiveSound@?A0xa98330ce@@YAXAAVBSSoundHandle@@PAVBGSSoundDescriptorForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140805820: if a2 non-null and sub_140cc9730(a1) is false, forward to sub_140ccb320(sub_140cca610(), a1, a2+0x20, 0).
#include "types/BGSSoundDescriptorForm.h"
#include "types/bsaudio.h"
struct BSAudioManager;
struct BSISoundDescriptor;
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
struct Obj140ccb320;
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandle(BSAudioManager* self, void* out, const BSISoundDescriptor* obj, unsigned int flags);

// body: MUDCRAB (unmapped/support/Obj805820.cpp)
extern "C" void sub_140805820(int* handle /* src: GUESS (medium) */, BGSSoundDescriptorForm* request /* src: GUESS (medium) */) {
    if (request) {
        if (!BSSoundHandle_IsValid(handle)) {
            // the manager is fetched first and passed as the first argument; request + 0x20 is the sub-object passed on
            BSAudioManager_GetSoundHandle((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), handle, &static_cast<BSISoundDescriptor&>(*request), 0);  // src: GUESS (medium)
        }
    }
}
