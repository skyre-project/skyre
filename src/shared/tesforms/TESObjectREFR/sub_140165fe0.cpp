// name: TESObjectREFR::EnsureLockedComponentInit  // src: GUESS (confidence: low) (write-locks self+0x18, looks up keyed 0xAD entry, conditionally initializes it, then unlocks)
// sub_140165fe0: sets TLS tag 0x61, runs lock/lookup/init sequence on a1+0x18 and a2, restores tag.
#include "types/ExtraAttachRefChildren.h"
#include <stdint.h>
struct BSExtraData;

namespace {
// Struct_140165fe0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_140165fe0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140165fe0_self) == 0x20, "Struct_140165fe0_self layout");
}
// Opaque_14017f180_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f180_callbackArg;

extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(void* self, void* a, int b, Opaque_14017f180_callbackArg* c);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Runs under TLS tag 0x61; the lock lives at self+0x18 and the guarded lookup is keyed by 0xAD.
extern "C" void sub_140165fe0(Struct_140165fe0_self* self /* src: GUESS (medium) */, int* flagPtr /* src: GUESS (low) */) {
    TagScope tag(&core1_tlsAllocTag, 0x61);  // src: GUESS (medium)
    char* lock = (char*)&self->_lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lock);
    if (*flagPtr) {
        ExtraAttachRefChildren* found = (ExtraAttachRefChildren*)BaseExtraList_GetExtraByType(self, 0xAD);  // src: GUESS (medium)
        if (found) {
            BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(&found->children, flagPtr, 0, 0);
            if (!found->children.next && !found->children.item) {
                ExtraDataList_RemoveExtra(self, found, true);
            }
        }
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
}
