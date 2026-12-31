// name: CreateTaggedObject  // src: GUESS (confidence: low) (sets TLS alloc tag 0x42, news a 0xB8-byte object via MM pool, runs its constructor, restores tag)
// sub_140fb4430: under alloc-tag scope 0x42, allocate 0xB8 bytes from the MM pool and run the constructor routine on it.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysMeshEmitter;
extern "C" NiPSysMeshEmitter* NiPSysMeshEmitter_ctor_b3780(NiPSysMeshEmitter* p);  // 140fb3780
extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope() { tls_memContext = old; }
};
struct Obj {
    char d[0xB8];
    Obj() { NiPSysMeshEmitter_ctor_b3780((NiPSysMeshEmitter*)this); }
    static void operator delete(void*) {}
    static void* operator new(size_t n) {
        return MemoryManager::Instance().Allocate(n, 0, false);
    }
};
}

extern "C" void* sub_140fb4430() {
    TagScope tagScope(0x42);  // src: GUESS (high) RAII guard restoring the TLS alloc tag on return
    return new Obj;
}
