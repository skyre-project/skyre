// name: hkQueue<hkTrackerScanSnapshot::Block const *>::setCapacity  // src: HAVOK_SDK (between matched neighbours of the same object 0.799; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkTrackerScanSnapshot::Block const *>::setCapacity(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow a TLS-allocated pointer array (ring buffer with head index), copying live elements, freeing old block.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac1fa0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac1fa0_v7 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac1fa0_v7) == 0x10, "Struct_140ac1fa0_v7 layout");
}

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" unsigned long DAT_14325a844;

namespace {
struct Arr {
    char* data;                         // +0x00
    int n;                              // +0x08
    int head;                           // +0x0C
    int c10;                            // +0x10
    int c14;                            // +0x14
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ac1fa0(Arr* self, int newCapacity /* src: GUESS (medium) */) {
    long long result = (unsigned)self->n;
    int chosenCapacity = newCapacity;
    if ((int)result < newCapacity) {
        int doubledCapacity = 2 * (int)result;
        if (doubledCapacity >= newCapacity)
            chosenCapacity = doubledCapacity;
        hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mm = tv->heap;
        Struct_140ac1fa0_v7* data = (Struct_140ac1fa0_v7*)mm->blockAlloc((unsigned)(8 * chosenCapacity));
        result = (long long)data;
        if (self->data) {
            int oldCapacity = self->c14;
            if (oldCapacity) {
                long long head = self->head;
                int tailIndex = self->c10;
                char* srcStart = self->data + 8 * head;
                char* dstStart;
                unsigned copyBytes;
                if (tailIndex > (int)head) {
                    copyBytes = 8 * oldCapacity;
                    dstStart = (char*)data;
                } else {
                    int headCount = self->n - (int)head;
                    hkString_memCpy((char*)data, srcStart, (char*)(unsigned long long)(unsigned)(8 * headCount));
                    srcStart = self->data;
                    copyBytes = 8 * tailIndex;
                    dstStart = (char*)&((unsigned long long*)data)[headCount];
                }
                hkString_memCpy(dstStart, srcStart, (char*)(unsigned long long)copyBytes);
            }
            result = (unsigned)self->c14;
            self->c10 = result;
            self->head = 0;
        }
        int releasedCapacity = self->n;
        if (releasedCapacity) {
            char* oldData = self->data;
            hkMemoryRouter* tv2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm2 = tv2->heap;
            result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)mm2)->blockFree)(mm2, oldData, 8 * releasedCapacity);
        }
        self->data = (char*)data;
        self->n = chosenCapacity;
    }
    return result;
}
