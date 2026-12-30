// name: hkQueue<hkJobQueue::JobQueueEntry>::setCapacity  // src: HAVOK_SDK (between matched neighbours of the same object 0.778; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkJobQueue::JobQueueEntry>::setCapacity(int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bfa940_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bfa940_unk00_el {
    unsigned char entry[0x100];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bfa940_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfa940_a1 {
    void* grownBlock;                        // 00  src: GUESS (low)
    int allocatedCapacity;                          // 08  src: GUESS (low)
    int head;                          // 0C  src: GUESS (medium)
    int tail;                          // 10  src: GUESS (medium)
    int count;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bfa940_a1) == 0x18, "Struct_140bfa940_a1 layout");
}

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" unsigned int DAT_14325a844;

typedef void* (*AllocFn)(void*, unsigned int);
typedef long long (*FreeFn)(void*, void*, unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bfa940(Struct_140bfa940_a1* self, int newcap /* src: GUESS (medium) */) {
    long long result = (unsigned int)self->allocatedCapacity;
    int allocatedCapacity = newcap;
    if ((int)result < newcap) {
        int doubledCapacity = 2 * (int)result;
        if (doubledCapacity >= newcap)
            allocatedCapacity = doubledCapacity;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        void** vt = *(void***)obj;
        char* grownBlock = (char*)((AllocFn)vt[1])(obj, (unsigned int)allocatedCapacity << 8);
        result = (long long)self->grownBlock;
        if (self->grownBlock) {
            int unk14 = self->count;
            if (unk14) {
                int unk0C = self->head;
                int unk10 = self->tail;
                char* unk00 = (char*)&((Struct_140bfa940_unk00_el*)result)[(long long)unk0C];
                unsigned int copyBytes;
                char* copyDst;
                if (unk10 > unk0C) {
                    copyBytes = (unsigned int)unk14 << 8;
                    copyDst = grownBlock;
                } else {
                    int firstPart = self->allocatedCapacity - unk0C;
                    hkString_memCpy(grownBlock, unk00, (char*)(unsigned long long)((unsigned int)firstPart << 8));
                    unk00 = (char*)self->grownBlock;
                    copyBytes = (unsigned int)unk10 << 8;
                    copyDst = &grownBlock[0x100 * (long long)firstPart];
                }
                hkString_memCpy(copyDst, unk00, (char*)(unsigned long long)copyBytes);
            }
            result = (unsigned int)self->count;
            self->tail = result;
            self->head = 0;
        }
        int unk08 = self->allocatedCapacity;
        if (unk08) {
            char* unk00 = (char*)self->grownBlock;
            hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj2 = tls2->heap;
            void** vt2 = *(void***)obj2;
            result = ((FreeFn)vt2[2])(obj2, unk00, (unsigned int)unk08 << 8);
        }
        self->grownBlock = grownBlock;
        self->allocatedCapacity = allocatedCapacity;
    }
    return result;
}
