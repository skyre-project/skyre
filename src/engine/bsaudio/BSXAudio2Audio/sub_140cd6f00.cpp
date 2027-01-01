// name: BSXAudio2Audio::GetGameSound  // src: COMMONLIB (vtable slot 0x3: BSGameSound* GetGameSound(const BSResource::ID& a_resourceID) override)
// sub_140cd6f00: allocate 0x220-byte object under TLS tag 0x2C and construct via sub_140cd8e00
#include "mem_context.h"
#include "types/BSGameSound.h"
#include "types/BSResource__ID.h"
#include "types/MemoryManager.h"
#include "types/BSXAudio2GameSound.h"
#include "types/BSXAudio2Audio.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

MADE_BY_WITH(BSXAudio2GameSound, 0x220, 140cd8e00, (void*), "PEAX");

extern "C" BSGameSound* /* src: FO4_PDB */ sub_140cd6f00(BSXAudio2Audio* self /* src: GUESS (high) */, BSResource__ID* arFile /* name src: FO4_PDB */) throw(...) {
    // the game sound allocation is tagged 0x2C for the duration of the new
    AutoMemContext context(MC_AUDIO_SOUND);
    return (BSGameSound*)new made::BSXAudio2GameSound((void*)arFile);
}
