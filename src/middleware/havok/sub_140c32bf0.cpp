// name: hkpCollectionCollectionAgent3::process_midphase  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.455, 1 matched callees agree; declared void * hkpCollectionCollectionAgent3::process_midphase(hkpAgent3ProcessInput const &,void *,hkpShapeKeyTrackWriter &))
// sub_140c32bf0: Havok midphase collision shape-key collector and block stream writer
#include "types/hkpCollectionCollectionAgent3.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_WriteTimer_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_WriteTimer_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c32bf0_buf1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c32bf0_buf1 {
    unsigned char _pad_0[0x4];
    unsigned int shapeKeys;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x3FF8];
    unsigned char unk4000[0x8];  // 4000  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c32bf0_buf1) == 0x4008, "Struct_140c32bf0_buf1 layout");
}

struct Lifo {
    char pad00[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonExternal;
    char pad30[0x28];
    void* blockAlloc;
};

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkpCollectionCollectionAgent3_process_gatherShapeKeys(void* collPair, void* shapes, void* shapeFirst, void* pairsOut);  // 140c32100

extern "C" uint32_t DAT_14325a8e0;
extern "C" uint32_t DAT_14325a844;
extern "C" char str_141a11d68[];
extern "C" char str_141a11bc8[];
extern "C" char DAT_1419c09c0[];

namespace {

struct TimerStream {
    void* pad0;
    char* cur;
    void* pad10;
    char* end;
};

struct KeyBlock {
    KeyBlock* next;
    uint32_t data[126];
};

struct KeyStream {
    void* pad0;
    KeyBlock* curBlock;
    int32_t curIdx;
    int32_t pad14;
    KeyBlock* prevBlock;
};

__forceinline void WriteTimer(const void* tag) {
    TimerStream* ts = (TimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* cur = ts->cur;
    if (cur < ts->end) {
        *(const void**)cur = tag;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_WriteTimer_cur*)cur)->unk08 = tsc;
        ts->cur = (char*)&((Struct_WriteTimer_cur*)cur)->unk10[0];
    }
}

__forceinline void WriteShapeKeys(KeyStream* stream, const uint32_t* src, int count) {
    WriteTimer(str_TtWriteShapeKeys);
    KeyBlock* blk = stream->curBlock;
    while (count > 0) {
        int avail = 0x7E - stream->curIdx;
        if (avail == 0) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = lifo->blockAlloc;
            KeyBlock* newBlk = (*(KeyBlock * (**)(void*, int))(*(char**)alloc + 8))(alloc, 0x200);
            blk->next = newBlk;
            avail = 0x7E;
            blk = newBlk;
            newBlk->next = nullptr;
            stream->prevBlock = stream->curBlock;
            stream->curIdx = 0;
            stream->curBlock = newBlk;
        }
        int n = count < avail ? count : avail;
        for (int64_t k = 0; k < n; ++k) {
            blk->data[stream->curIdx++] = src[k];
        }
        count -= n;
        src += n;
    }
    WriteTimer(str_Et);
}

}  // namespace

extern "C" int32_t* sub_140c32bf0(hkpCollectionCollectionAgent3* agent /* src: GUESS (medium) */, int32_t* keyCountOut /* src: GUESS (medium) */, KeyStream* keyStream /* src: GUESS (medium) */) {
    WriteTimer(str_TtProcessCollCollMid);

    void* obj0 = *(void**)agent->unk00;
    void* res0 = (*(void* (**)(void*))(*(char**)obj0 + 0x20))(obj0);

    void* obj1 = *(void**)agent->unk08;
    void* res1 = (*(void* (**)(void*))(*(char**)obj1 + 0x20))(obj1);

    Lifo* lifo1 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c32bf0_buf1* buf1 = (Struct_140c32bf0_buf1*)lifo1->cur;
    char* next1 = (char*)&buf1->unk4000;
    if (lifo1->slabSize < 0x4000 || next1 > lifo1->end) {
        buf1 = (Struct_140c32bf0_buf1*)hkLifoAllocator_allocateFromNewSlab(lifo1, 0x4000);
    } else {
        lifo1->cur = next1;
    }

    int count = hkpCollectionCollectionAgent3_process_gatherShapeKeys(agent, res0, res1, buf1);
    int64_t count64 = count;

    if (agent->unk10 == nullptr) {
        int total = count * 2;
        *keyCountOut = total;
        WriteShapeKeys(keyStream, (const uint32_t*)buf1, total);
    } else {
        Lifo* lifo2 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocSize = ((int)count64 * 4 + 0x83) & ~0x7F;
        char* buf2 = lifo2->cur;
        char* next2 = buf2 + allocSize;
        if (allocSize > lifo2->slabSize || next2 > lifo2->end) {
            buf2 = (char*)hkLifoAllocator_allocateFromNewSlab(lifo2, allocSize);
        } else {
            lifo2->cur = next2;
        }

        if ((int)count64 >= 0) {
            const uint32_t* src = &buf1->shapeKeys;
            for (int64_t i = 0; i <= count64; ++i) {
                uint32_t val = *src;
                src += 2;
                ((uint32_t*)buf2)[i] = val;
            }
        }

        *keyCountOut = count64;
        WriteShapeKeys(keyStream, (const uint32_t*)buf2, count64);

        Lifo* lifo3 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int freeSize = (allocSize + 0xF) & ~0xF;
        if (allocSize > lifo3->slabSize || buf2 + freeSize != lifo3->cur || lifo3->firstNonExternal == buf2) {
            hkLifoAllocator_slowBlockFree(lifo3, buf2, freeSize);
        } else {
            lifo3->cur = buf2;
        }
    }

    Lifo* lifo4 = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (lifo4->slabSize < 0x4000 || (char*)&buf1->unk4000 != lifo4->cur || lifo4->firstNonExternal == (char*)buf1) {
        hkLifoAllocator_slowBlockFree(lifo4, buf1, 0x4000);
    } else {
        lifo4->cur = (char*)buf1;
    }

    WriteTimer(str_Et);
    return keyCountOut + 8;
}
