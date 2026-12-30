// name: LipSynchAnim::~LipSynchAnim  // src: GUESS (confidence: high) (frees the row arrays, deletes the 0x40-byte object on bit 0; same object LipSynchAnim constructor builds)
// deleting-dtor: free four owned buffers via the memory manager, optionally delete(0x40)
#include "types/MemoryManager.h"
#include "types/Struct_140243af0.h"
#include "mem_tag_rwlock_pair_guards.h"
#include "global_names.h"  // global names

// Opaque_140245630_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140245630_inner;

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Frees one owned buffer through the memory manager, initialising the manager on first use.
static __forceinline void MMFree23(void* buf /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buf, 0);
}
extern "C" Struct_140243af0* sub_140245630(Struct_140243af0* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    // The block at +0x10 is freed after its first qword, which is a second owned pointer.
    Opaque_140245630_inner* inner = 0;  // src: GUESS (medium)
    if (self->unk10 != nullptr) inner = (Opaque_140245630_inner*)*(long long*)self->unk10;
    MMFree23(inner);
    MMFree23(self->unk10);
    MMFree23(self->frames);
    MMFree23(self->unk38);
    // Bit 0 of flags is the "delete this" request from the deleting destructor.
    if ((flags & 1) != 0) operator_delete_sized(self, 0x40);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
