// name: CombatBehaviorStack::Allocate  // src: GUESS (confidence: high) (grows the behaviour stack buffer by 0x20 bytes, constructs the object there, returns buffer plus offset)
// Grow-and-append buffer reserve (size+0x20 check), publishes {self,oldsize} to out, inits tail record.
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_140874bc0_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140874bc0_tail {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_140874bc0_tail) == 0x1C, "Struct_140874bc0_tail layout");
}

// Opaque_140874bc0_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140874bc0_newData;

namespace {
// Struct_140874bc0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140874bc0_result {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140874bc0_result) == 0x10, "Struct_140874bc0_result layout");
}

namespace {
// Struct_140874bc0_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorStack at the same offsets
struct Struct_140874bc0_buf {
    void* buffer;                        // 00
    unsigned int bufferSize;                 // 08
    unsigned int size;                 // 0C
};
static_assert(sizeof(Struct_140874bc0_buf) == 0x10, "Struct_140874bc0_buf layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" void* sub_140874bc0(Struct_140874bc0_buf* self, Struct_140874bc0_result* outRec /* src: GUESS (medium) */) {
    Struct_140874bc0_buf* buf = self;  // src: GUESS (medium) — the buffer object at self
    Struct_140874bc0_result* result = outRec;  // src: GUESS (medium) — out record {buf, oldCount}
    unsigned needed = buf->size + 0x20;  // src: GUESS (high) — used count + 0x20 reserve
    if (needed > buf->bufferSize) {
        Opaque_140874bc0_newData* oldData = (Opaque_140874bc0_newData*)buf->buffer;  // src: GUESS (high) — old data pointer, freed after copy
        unsigned newCap = 0x10;  // src: GUESS (medium) — minimum capacity
        unsigned doubled = needed + needed;  // src: GUESS (medium)
        if (doubled > newCap)
            newCap = doubled;
        buf->bufferSize = newCap;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140874bc0_newData* newData = (Opaque_140874bc0_newData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCap, 0, 0);  // src: GUESS (medium)
        buf->buffer = newData;
        if (oldData) {
            crt_memcpy_s_0c240(newData, buf->bufferSize, oldData, buf->size);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, 0);
        }
    }
    unsigned oldCount = buf->size;  // src: GUESS (medium) — count before append
    result->unk00 = buf;
    result->unk08 = oldCount;
    buf->size = needed;
    Struct_140874bc0_tail* tail = (Struct_140874bc0_tail*)((char*)buf->buffer + oldCount);  // src: GUESS (medium) — new tail record slot
    BSTArrayHeapAllocator_ctor(tail);
    BSTArrayBase_ctor(&tail->unk10);
    tail->unk18 = 0;
    return result;
}
