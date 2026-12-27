// BSNullImplAudio: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNullImplAudio.h
#include "types/BSGameSound.h"
#include "types/MemoryManager.h"
#include "types/BSNullImplAudio.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSNullImplGameSound.h"

// Opaque_140cd6180_initArg: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_140cd6180_initArg;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSNullImplAudioListener_ctor(void* p);  // 140cd6850
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct TagScope_140cd6180 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140cd6180(unsigned tagValue /* src: GUESS (medium) */) {
        slot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = tagValue;
    }
    ~TagScope_140cd6180() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a204c8[];

// sub_140cd60c0  name: BSNullImplAudio::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSAudio; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140cd60c0: TLS-tagged MM allocate (0x40 bytes) with post-init; stores result at a1+0x10; returns 1.
char BSNullImplAudio::Init() {
    SKD_FN(140cd60c0);
    // Per-thread block from the TLS slot; holds the allocation tag at +0x768.
    char* tlsBlock = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag(reinterpret_cast<int*>(tlsBlock + 0x768), 0x2b);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* allocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
    if (allocated)
        allocated = BSNullImplAudioListener_ctor(allocated);
    this->audioListener = (BSAudioListener*)allocated;
    return 1;
}

// sub_140cd6180  name: BSNullImplAudio::GetGameSound  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSAudio; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140cd6180: TLS-tagged (0x2c) MM allocate 0xD8 bytes then init via sub_140cd6a20; restores tag.
BSNullImplGameSound* BSNullImplAudio::GetGameSound(Opaque_140cd6180_initArg* initArg /* src: GUESS (low) */) {
    SKD_FN(140cd6180);
    TagScope_140cd6180 tag(0x2c);  // src: GUESS (medium) RAII restore of the TLS tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSNullImplGameSound* allocated = (BSNullImplGameSound*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (medium) MemoryManager::GetThreadScrapHeap allocation result
    if (allocated)
        allocated = allocated->Construct_140cd6a20(initArg);  // src: GUESS (low)
    return allocated;  // src: GUESS (low)
}

// sub_140cd6230  name: BSNullImplAudio::ReleaseGameSound  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSAudio; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
void* BSNullImplAudio::ReleaseGameSound(void* obj /* src: GUESS (low) */) {
    SKD_FN(140cd6230);
    void** tlsSlots = (void**)__readgsqword(0x58);  // src: GUESS (medium) thread-local slot table
    unsigned* flagSlot = (unsigned*)((char*)tlsSlots[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread flag word
    unsigned savedFlag = *flagSlot;  // src: GUESS (medium) restored on exit
    // Mark the thread's flag while the object is released; restored below.
    *flagSlot = 0x2c;
    void* result = tlsSlots;  // src: GUESS (low) returned when no object is given
    if (obj)
        result = ((BSGameSound*)obj)->vecDelDtor_1(1);
    *flagSlot = savedFlag;
    return result;
}

// sub_140cd62b0  name: BSNullImplAudio::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSAudio; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// BSAudio scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x18); return this
BSNullImplAudio* BSNullImplAudio::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140cd62b0);
    *((void**)this) = BSAudio_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
