// name: hkpCollectionCollectionAgent3::process  // src: HAVOK_SDK (similar code, object vote 0.758, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void * hkpCollectionCollectionAgent3::process(hkpAgent3ProcessInput const &,hkpAgentEntry *,void *,hkVector4 *,hkpProcessCollisionOutput &))
// sub_140c33280: Havok LtProcessCollColl collision query and processing
#include "types/hkMemoryRouter.h"
#include "types/_hk.h"
#include "types/hkpShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c33280_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c33280_a3 {
    unsigned char _pad_0[0x8];
    unsigned char agentTrack[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c33280_a3) == 0x28, "Struct_140c33280_a3 layout");
}

namespace {
// Struct_140c33280_buf1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c33280_buf1 {
    unsigned char _pad_0[0x4];
    int shapeKeys;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x3FF8];
    unsigned char end[0x8];  // 4000  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c33280_buf1) == 0x4008, "Struct_140c33280_buf1 layout");
}

namespace {
// Struct_140c33280_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c33280_cur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c33280_cur) == 0x20, "Struct_140c33280_cur layout");
}

namespace {
struct Lifo {
    void* m_00;
    void* m_08;
    int m_slabSize;
    int m_14;
    char* m_cur;
    char* m_end;
    void* m_firstNonLifo;
};

struct MonitorStream {
    char* m_start;
    char* m_current;
    char* m_end;
    char* m_capacityMinus16;
};

struct alignas(16) CollInput {
    uint64_t f00;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    __m128 f30;
    __m128 f40;
    __m128 f50;
    __m128 f60;
    float f70;
    int f74[3];
    __m128 f80;
};
}  // namespace

extern "C" uint32_t DAT_14325a8e0;
extern "C" uint32_t DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" int hkpCollectionCollectionAgent3_process_gatherShapeKeys(const CollInput* collPair, void* shapes, void* shapeFirst, void* pairsOut);  // 140c32100
extern "C" void hkAgent1nMachine_Process(char* a1, CollInput* a2, void* a3, void* a4, void* a5);  // 140c9df80
extern "C" void hkAgent1nMachine_ProcessPairs(char* a1, const CollInput* a2, void* a3, void* a4, void* a5, void* a6);  // 140c9f1b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c33280(const CollInput* collInput /* src: GUESS (medium) */, void* a2, Struct_140c33280_a3* agentSlot /* src: GUESS (medium) */, void* a4, clib::hkVector4f* outBuf /* src: GUESS (medium) */) {
    (void)a2;
    (void)a4;
    MonitorStream* mon = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c33280_cur* cur = (Struct_140c33280_cur*)mon->m_current;
    if ((char*)cur < mon->m_capacityMinus16) {
        cur->name = "LtProcessCollColl";
        cur->sectionName = "StInit";
        cur->timestamp = __rdtsc();
        mon->m_current = (char*)&cur->next;
    }

    // hkfix: f00/f08 point AT the object pointer (mov rax,[r14]; mov rcx,[rax]; mov rax,[rcx]): one deref, not two.
    hkpShape* obj0 = *(hkpShape**)collInput->f00;
    void* shapes = obj0->getContainer();

    hkpShape* obj1 = *(hkpShape**)collInput->f08;
    void* shapesB = obj1->getContainer();

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c33280_buf1* buf1 = (Struct_140c33280_buf1*)lifo->stack.cur;
    char* next1 = (char*)&buf1->end;
    if (lifo->stack.slabSize < 0x4000 || next1 > (char*)lifo->stack.end) {
        buf1 = (Struct_140c33280_buf1*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, 0x4000);
    } else {
        lifo->stack.cur = next1;
    }

    cur = (Struct_140c33280_cur*)mon->m_current;
    if ((char*)cur < mon->m_capacityMinus16) {
        cur->name = "Stquery";
        cur->timestamp = __rdtsc();
        mon->m_current = (char*)&cur->sectionName;
    }

    int64_t count = hkpCollectionCollectionAgent3_process_gatherShapeKeys(collInput, shapes, shapesB, buf1);
    if (count >= 0) {
        cur = (Struct_140c33280_cur*)mon->m_current;
        if ((char*)cur < mon->m_capacityMinus16) {
            cur->name = "Stprocess";
            cur->timestamp = __rdtsc();
            mon->m_current = (char*)&cur->sectionName;
        }

        if (collInput->f10) {
            cur = (Struct_140c33280_cur*)mon->m_current;
            if ((char*)cur < mon->m_capacityMinus16) {
                cur->name = "Stshrink";
                cur->timestamp = __rdtsc();
                mon->m_current = (char*)&cur->sectionName;
            }

            hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int allocSize = (count * 4 + 0x83) & ~0x7F;
            char* buf2 = (char*)lifo2->stack.cur;
            char* next2 = buf2 + allocSize;
            if (allocSize > lifo2->stack.slabSize || next2 > (char*)lifo2->stack.end) {
                buf2 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, allocSize);
            } else {
                lifo2->stack.cur = next2;
            }

            int64_t idx = 0;
            if ((int)count >= 0) {
                const int* src = &buf1->shapeKeys;
                do {
                    int val = *src;
                    src += 2;
                    *((int*)buf2 + idx++) = val;
                } while (idx <= count);
            }

            CollInput localInput;
            __m128 rowE = collInput->f60;
            cur = (Struct_140c33280_cur*)mon->m_current;
            __m128 rowA = collInput->f30;
            __m128 rowB = collInput->f40;
            __m128 rowC = collInput->f50;
            localInput.f08 = collInput->f08;
            localInput.f18 = collInput->f18;
            uint64_t filterWord = collInput->f20;
            localInput.f60 = rowE;
            float v30_f = collInput->f70;
            localInput.f20 = filterWord;
            uint64_t shrinkPtr = collInput->f10;
            localInput.f70 = v30_f;
            __m128 extraVec = collInput->f80;
            localInput.f00 = shrinkPtr;
            localInput.f30 = rowA;
            localInput.f40 = rowB;
            localInput.f50 = rowC;
            localInput.f80 = extraVec;
            localInput.f10 = 0;

            if ((char*)cur < mon->m_capacityMinus16) {
                cur->name = "Stprocess";
                cur->timestamp = __rdtsc();
                mon->m_current = (char*)&cur->sectionName;
            }

            hkAgent1nMachine_Process((char*)&agentSlot->agentTrack, &localInput, shapesB, buf2, outBuf);

            cur = (Struct_140c33280_cur*)mon->m_current;
            if ((char*)cur < mon->m_capacityMinus16) {
                cur->name = "Stdealloc";
                cur->timestamp = __rdtsc();
                mon->m_current = (char*)&cur->sectionName;
            }

            hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int alignedSize = (allocSize + 0xF) & ~0xF;
            if (allocSize > lifo3->stack.slabSize || buf2 + alignedSize != (char*)lifo3->stack.cur || lifo3->stack.firstNonLifoEnd == buf2) {
                hkLifoAllocator_slowBlockFree((Lifo*)lifo3, buf2, alignedSize);
            } else {
                lifo3->stack.cur = buf2;
            }
        } else {
            hkAgent1nMachine_ProcessPairs((char*)&agentSlot->agentTrack, collInput, shapes, shapesB, buf1, outBuf);
        }

        cur = (Struct_140c33280_cur*)mon->m_current;
        if ((char*)cur < mon->m_capacityMinus16) {
            cur->name = "Stdealloc";
            cur->timestamp = __rdtsc();
            mon->m_current = (char*)&cur->sectionName;
        }
    }

    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (lifo4->stack.slabSize < 0x4000 || (char*)&buf1->end != (char*)lifo4->stack.cur || lifo4->stack.firstNonLifoEnd == buf1) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo4, buf1, 0x4000);
    } else {
        lifo4->stack.cur = buf1;
    }

    cur = (Struct_140c33280_cur*)mon->m_current;
    if ((char*)cur < mon->m_capacityMinus16) {
        cur->name = "lt";
        cur->timestamp = __rdtsc();
        mon->m_current = (char*)&cur->sectionName;
    }

    return (char*)&agentSlot->unk20;
}
