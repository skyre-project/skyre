// name: BSXAudio2Audio::GetGameSound  // src: COMMONLIB (vtable slot 0x3: BSGameSound* GetGameSound(const BSResource::ID& a_resourceID) override)
// sub_140cd6f00: allocate 0x220-byte object under TLS tag 0x2C and construct via sub_140cd8e00
#include "types/BSGameSound.h"
#include "types/BSResource__ID.h"
#include "types/MemoryManager.h"
#include "types/BSXAudio2GameSound.h"
#include "types/BSXAudio2Audio.h"
#include <stddef.h>

extern "C" __declspec(thread) unsigned tls_memContext;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" BSXAudio2GameSound* BSXAudio2GameSound_ctor(void* self, void* a2);  // 140cd8e00

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope() { tls_memContext = old; }
};

struct Obj220 {
    char pad[0x220];
    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj220(void* a2) { BSXAudio2GameSound_ctor(this, a2); }
};
}  // namespace

extern "C" BSGameSound* /* src: FO4_PDB */ sub_140cd6f00(BSXAudio2Audio* self /* src: GUESS (high) */, BSResource__ID* arFile /* name src: FO4_PDB */) {
    (void)((void*)self);
    // the game sound allocation is tagged 0x2C for the duration of the new
    TagScope scope(0x2C);
    return (BSGameSound*)(new Obj220((void*)arFile));
}
