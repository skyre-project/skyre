// BSResource___A0xac99f91c__DevNull__NullStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__DevNull__NullStream.h
#include "types/MemoryManager.h"
#include "types/BSResource___A0xac99f91c__DevNull__NullStream.h"
extern "C" char vtbl_141a43b90[];
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char vtbl_141a44d40[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca460(void* out, void* stream);  // 140eca460
namespace {
struct NullStream {
    void* vt;
    void* p;
    unsigned f;
    unsigned pad;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    NullStream(char* src) {
        vt = vtbl_141a43b90;
        p = *(void**)(src + 8);
        f = *(unsigned*)(src + 0x10) & 1;
        vt = vtbl_141a44d40;
    }
};
}

// sub_140ed0d40  name: BSResource::`anonymous namespace'::DevNull::NullStream::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::StreamBase; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed0d40 -- BSResource::StreamBase scalar-deleting dtor: set the StreamBase vtable, free(0x18) when bit 0 of flags.
BSResource___A0xac99f91c__DevNull__NullStream* BSResource___A0xac99f91c__DevNull__NullStream::Destruct_140ed0d40(char flags /* src: GUESS (medium) */) {
    SKD_FN(140ed0d40);
    *((void**)this) = vtbl_141a43b90;
    if (flags & 1) operator_delete_sized(this, 0x18);
    return this;
}

// sub_140ed1140  name: BSResource::`anonymous namespace'::DevNull::NullStream::DoClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSResource::Stream; the LE vtable of the class has the same number of slots and this function there)
// sub_140ed1140 -- create a DevNull::NullStream (0x18 bytes from the MemoryManager: StreamBase vtable, copy of src+8, low bit
// of src+0x10, then the NullStream vtable) and hand it to the smart-pointer out param `out` (sub_140eca460; null on alloc fail).
long long* BSResource___A0xac99f91c__DevNull__NullStream::CreateNullStream(void* out /* src: GUESS (medium) */) {
    SKD_FN(140ed1140);
    NullStream* stream = new NullStream((char*)this);  // src: GUESS (medium)
    if (stream) return BSTSmartPointer_BSResource_Stream_assign_ca460(out, stream);
    return BSTSmartPointer_BSResource_Stream_assign_ca460(out, 0);
}
