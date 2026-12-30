// name: hkpWorldOperationQueue::queueOperation  // src: GUESS (confidence: medium) (adds a 0x28-byte operation, copies its arrays and adds the references its kind needs)
// sub_140b7f4e0: appends a 0x28-byte physics command to the queue, cloning array payloads and adjusting refcounts by command type.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include <emmintrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b7f4e0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7f4e0_owner {
    unsigned char _pad_0[0xF0];
    unsigned int unkF0;  // F0
};
static_assert(sizeof(Struct_140b7f4e0_owner) == 0xF4, "Struct_140b7f4e0_owner layout");
}

namespace {
// Struct_140b7f4e0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7f4e0_dst {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140b7f4e0_dst) == 0x18, "Struct_140b7f4e0_dst layout");
}

namespace {
struct RefObj;
struct ArrData;

struct Cmd {
    uint32_t d[10];
};

struct QueueObj {
    Cmd* data;
    int32_t size;
    uint32_t capAndFlags;
    Struct_140b7f4e0_owner* owner;
    Cmd* secondaryData;
    int32_t secondarySize;
    uint32_t secondaryCapAndFlags;
};

struct TlsMem {
    void* vftable;
};
}  // namespace

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkReferencedObject_lockAll();  // 140aa2af0
extern "C" void hkReferencedObject_unlockAll(void);  // 140aa2b50
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" void* DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;

namespace {
__forceinline void ClonePtrArray(Cmd* dst, const Cmd* src) {
    uint16_t count = *(const uint16_t*)&src->d[4];
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[11];
    char* mem = (char*)alloc->blockAlloc((uint32_t)count * 8);
    ((Struct_140b7f4e0_dst*)dst)->unk08 = mem;
    hkString_memCpy(mem, *(char**)&src->d[2], (char*)(uintptr_t)((uint32_t)*(const uint16_t*)&src->d[4] << 3));
    char** cur = (char**)((Struct_140b7f4e0_dst*)dst)->unk08;
    char** end = cur + *(uint16_t*)&((Struct_140b7f4e0_dst*)dst)->unk10;
    while (cur < end) {
        char* p = *cur++;
        hkReferencedObject_AddReference(p);
    }
}
}  // namespace

extern "C" void sub_140b7f4e0(QueueObj* queue /* src: GUESS (high) */, const Cmd* command /* src: GUESS (high) */) {
    hkReferencedObject_lockAll();
    if (queue->size == (int32_t)(queue->capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)queue, 0x28);
    }
    uint8_t* slotInit = (uint8_t*)&queue->data[queue->size];
    if (slotInit) {
        *slotInit = 0;
    }
    int64_t idx = queue->size;
    Cmd* base = queue->data;
    queue->size = idx + 1;
    ++queue->owner->unkF0;

    Cmd* dst = &base[idx];
    dst->d[0] = command->d[0];
    dst->d[1] = command->d[1];
    dst->d[2] = command->d[2];
    dst->d[3] = command->d[3];
    dst->d[4] = command->d[4];
    dst->d[5] = command->d[5];
    dst->d[6] = command->d[6];
    dst->d[7] = command->d[7];
    dst->d[8] = command->d[8];
    dst->d[9] = command->d[9];

    switch (*(uint8_t*)dst) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 9:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xE:
    case 0xF:
    case 0x13:
    case 0x15:
    case 0x17:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
    case 0x22:
    case 0x23:
    case 0x25:
        hkReferencedObject_AddReference(((Struct_140b7f4e0_dst*)dst)->unk08);
        break;
    case 5:
    case 0x14:
    case 0x24:
        hkReferencedObject_AddReference(((Struct_140b7f4e0_dst*)dst)->unk08);
        hkReferencedObject_AddReference(((Struct_140b7f4e0_dst*)dst)->unk10);
        break;
    case 7:
        ClonePtrArray(dst, command);
        break;
    case 8:
        ClonePtrArray(dst, command);
        break;
    case 0xD: {
        hkReferencedObject_AddReference(((Struct_140b7f4e0_dst*)dst)->unk08);
        hkReferencedObject_AddReference(((Struct_140b7f4e0_dst*)dst)->unk10);
        if (queue->secondarySize == (int32_t)(queue->secondaryCapAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&queue->secondaryData, 0x28);
        }
        Cmd* secDst = &queue->secondaryData[queue->secondarySize];
        if (secDst) {
            *secDst = *dst;
        }
        ++queue->secondarySize;
        --queue->size;
        break;
    }
    case 0x10:
        ClonePtrArray(dst, command);
        break;
    case 0x11:
        ClonePtrArray(dst, command);
        break;
    case 0x12: {
        hkReferencedObject_AddReference(((Struct_140b7f4e0_dst*)dst)->unk08);
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        struct Block32 {
            __m128i v[2];
        };
        Block32* blk = (Block32*)alloc->blockAlloc(0x20);
        if (blk) {
            const Block32* srcBlk = *(const Block32**)&command->d[4];
            blk->v[0] = srcBlk->v[0];
            blk->v[1] = srcBlk->v[1];
            *(Block32**)&((Struct_140b7f4e0_dst*)dst)->unk10 = blk;
        } else {
            ((Struct_140b7f4e0_dst*)dst)->unk10 = nullptr;
        }
        break;
    }
    case 0x18:
        ClonePtrArray(dst, command);
        break;
    case 0x1F:
        hkReferencedObject_AddReference(((Struct_140b7f4e0_dst*)dst)->unk08);
        --queue->size;
        --queue->owner->unkF0;
        break;
    case 0x20:
        hkReferencedObject_RemoveReference((RefObj*)((Struct_140b7f4e0_dst*)dst)->unk08);
        --queue->size;
        --queue->owner->unkF0;
        break;
    default:
        break;
    }
    hkReferencedObject_unlockAll();
}
