// name: hkAgentNnMachine_InternalDeallocateEntry  // src: HAVOK_SDK (declared in hkpAgentNnMachine.h; moves the last entry into the hole, corrects its links and frees an empty sector)
// Havok pool-block free: moves the last 0x50-byte-unit run over the freed entry a2 (patching back-references in
// the two linked owners), shrinks the block's used count a1[0], returns a drained 0x3c0 block to the TLS allocator,
// then shrinks the block-pointer array at a1+8 if it has spare capacity.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpAgentNnEntry.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkpLinkedCollidable.h"

namespace {
// Struct_140c06de0_dst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06de0_dst {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140c06de0_x70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06de0_x70_el {
    char* agentEntry;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140c06de0_x70_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c06de0_x70_el_b {
    char* agentEntry;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140c06de0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c06de0_a1 {
    unsigned char _pad_0[0x2];
    unsigned char entrySize[0x12];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int capFlags;                          // 14  src: GUESS (low)
    unsigned char localStorage[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c06de0_a1) == 0x20, "Struct_140c06de0_a1 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reduce(void** al, long long* arr, int es, void* buf, unsigned cap);  // 140aa3820

extern "C" void sub_140c06de0(Struct_140c06de0_a1* track /* src: GUESS (low) */, hkpAgentNnEntry* agent /* src: GUESS (low) */) {
    unsigned int unit = *((unsigned char*)track->entrySize);
    long long* arr = (long long*)((unsigned short*)track + 4);
    int* arrSize = (int*)((unsigned short*)track + 8);
    unsigned int bytes = (unit * 5) << 4;
    char* last = (char*)(*(long long*)(*arr + (long long)(*arrSize - 1) * 8) + (unsigned long long)(unsigned int)((unsigned int)*(unsigned short*)track - bytes));
    if ((char*)agent != last) {
        int n = bytes >> 4;
        unsigned int* dst = (unsigned int*)&agent->contactMgr;
        long long diff = last - (char*)agent;
        do {
            unsigned int e = *(unsigned int*)((char*)dst + diff - 4);
            --n;
            unsigned int f = *(unsigned int*)((char*)dst + diff);
            unsigned int g = ((Struct_140c06de0_dst*)((char*)dst + diff))->unk04;
            dst[-2] = *(unsigned int*)((char*)dst + diff - 8);
            dst[-1] = e;
            dst[0] = f;
            dst[1] = g;
            dst += 4;
        } while (n > 0);
        unsigned int idx2 = agent->agentIndexOnCollidable[1];
        ((Struct_140c06de0_x70_el*)(*(long long*)&((hkpLinkedCollidable*)agent->collidable[0])->collisionEntries.data))[(unsigned long long)agent->agentIndexOnCollidable[0]].agentEntry = (char*)agent;
        ((Struct_140c06de0_x70_el_b*)(*(long long*)&((hkpLinkedCollidable*)agent->collidable[1])->collisionEntries.data))[(unsigned long long)idx2].agentEntry = (char*)agent;
    }
    unsigned short nv = *(unsigned short*)track + (unsigned short)(unit * 0xFFB0u);
    *(unsigned short*)track = nv;
    if (nv == 0) {
        long long blk = *(long long*)(*arr + (long long)(*arrSize - 1) * 8);
        --*arrSize;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** alloc = (void**)tls->heap;
        ((hkMemoryAllocator*)alloc)->blockFree((void*)blk, 0x3c0);
        *(unsigned short*)track = 0x3c0;
    }
    int capFlags = track->capFlags;
    if (capFlags >= 0) {
        unsigned int x = *arrSize + 3;
        x |= x >> 16;
        x |= x >> 8;
        x |= x >> 4;
        x |= x >> 2;
        x |= x >> 1;
        int want = (int)x + 1;
        if (want < 1) {
            hkArrayUtil_reduce((void**)hkContainerHeapAllocator_s_alloc, arr, 8, track->localStorage, 1);
        } else if (want < (capFlags & 0x3fffffff)) {
            hkArrayUtil_reduce((void**)hkContainerHeapAllocator_s_alloc, arr, 8, 0, want);
        }
    }
}
