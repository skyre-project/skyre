// ActorValueStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValueStorage.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ActorValueStorage.cpp.
#include "types/ActorValueStorage.h"
#include "types/Struct_1406e2c00.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_1406e3dc0_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e3dc0_ref;
typedef unsigned long long u64;
extern "C" void ActorValueStorage_ClearBaseValues(void* self);
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);
extern "C" char DAT_143243f88[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) saved previous TLS tag
    TagScope(unsigned tagValue /* src: GUESS (medium) */) : old(tls_memContext) { tls_memContext = tagValue; }
    ~TagScope() { tls_memContext = old; }
};
}

// sub_1406e3dc0  name: ActorValueStorage::ClearData  // src: FO4_PDB (?ClearData@ActorValueStorage@@AEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 4.5 above the next one)
// sub_1406e3dc0: under a TLS tag scope (0x68), release the ref at a+0x18 under lock, reset the Default string at a+0x10, then run sub_1406e3430.
void ActorValueStorage::ClearData() {
    SKD_FN(1406e3dc0);
    Struct_1406e2c00* self /* src: GUESS (high) */ = (Struct_1406e2c00*)this;
    TagScope tag(0x68);  // src: GUESS (low) RAII guard for the 0x68 TLS tag
    if (self->modifiers) {
        BSReadWriteLock_LockForWrite(AVLock);
        Opaque_1406e3dc0_ref* ref = (Opaque_1406e3dc0_ref*)self->modifiers;  // src: GUESS (medium) ref held at +0x18
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ref, false);
        self->modifiers = 0;
        BSReadWriteLock_UnlockForWrite(AVLock);
    }
    BSFixedString_write(&self->unk10[0], str_Empty_19);
    ActorValueStorage_ClearBaseValues(self);
}
