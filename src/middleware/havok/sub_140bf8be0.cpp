// name: hkJobQueue::initQueueMapping  // src: GUESS (confidence: medium) (fills the tables that say which thread type takes jobs from which queue and makes a semaphore for each; registerJobWithCpuThread calls it)
// sub_140bf8be0: initializes group mapping tables and allocates group sync objects
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140bf8530.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140bf8be0_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf8be0_unk28_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140bf8be0_unkCC_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bf8be0_unkCC_el {
    unsigned char unk00[0x1C];  // 00
};
}

namespace {
// Struct_140bf8be0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf8be0_a1 {
    unsigned char _pad_0[0xCC];
    unsigned char unkCC[0x8D];          // CC  src: SHAPE (embedded object: address only)
    unsigned char unk159[0x7];          // 159  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bf8be0_a1) == 0x160, "Struct_140bf8be0_a1 layout");
}

namespace {
// Struct_140bf8be0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf8be0_unk28 {
    unsigned char _pad_0[0x36];
    unsigned char unk36[0x2];  // 36  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bf8be0_unk28) == 0x38, "Struct_140bf8be0_unk28 layout");
}

namespace {
// Struct_140bf8be0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf8be0_slot {
    unsigned char _pad_0[0x54];
    int unk54;                          // 54
    unsigned char unk58;                // 58
    unsigned char unk59;                // 59
    unsigned char _pad_5A[0x2];
};
static_assert(sizeof(Struct_140bf8be0_slot) == 0x5C, "Struct_140bf8be0_slot layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" long long hkQueue_hkJobQueue_JobQueueEntry_setCapacity(char* self, int newcap);  // 140bfa940
extern "C" void** hkSemaphoreBusyWait_ctor(void** self, LONG initialCount, LONG maxCount);  // 140c03bd0
extern "C" void sub_140c03c00(char* a);

namespace {
struct GroupArray {
    int* data;
    int size;
    int capacityAndFlags;
};

struct SubGroupEntry {
    int field0;
    unsigned char field4;
    char pad[3];
    int index;
};
}

extern "C" void sub_140bf8be0(Struct_140bf8530* a1) {
    int numGroups = a1->unk90;
    int v3 = 1;
    int numSub = a1->unk418;
    if (!numGroups)
        numGroups = 1;
    a1->unk64 = numSub;
    if (a1->unk7C)
        a1->unk44 = 0;
    else
        a1->unk44 = a1->unk40;

    int i = a1->unk44;
    int endGroup = i + numGroups;
    int total = endGroup + numSub;
    a1->unk48 = endGroup;
    a1->unk4C = total;
    a1->unk50 = total + a1->unk40;

    for (; i < a1->unk48; ++i) {
        hkQueue_hkJobQueue_JobQueueEntry_setCapacity((char*)ARRAY_ELEMENT(Struct_140bf8be0_unk28_el, a1->unk28, (i * 3 + 8)), 0x80);
    }

    a1->unk68 = a1->unk44;
    a1->unk6C = a1->unk4C;

    if (a1->unk90 > 0) {
        for (int k = 0; k < a1->unk84; ++k) {
            *(unsigned char*)((char*)&a1->unk158 + k) = 0xFF;
        }
        for (int g = 0; g < a1->unk90; ++g) {
            GroupArray* arr = (GroupArray*)a1->unk88;
            for (int m = 0; m < arr[g].size; ++m) {
                unsigned char val = (unsigned char)g + *(unsigned char*)&a1->unk44;
                int idx = ((GroupArray*)a1->unk88)[g].data[m];
                *(unsigned char*)((char*)&a1->unk158 + idx) = val;
            }
        }
    }
    if (a1->unk90 == 0) {
        for (int k = 0; k < a1->unk84; ++k) {
            *(unsigned char*)((char*)&a1->unk158 + k) = *(unsigned char*)&a1->unk44;
        }
    }

    for (int j = 0; j < numGroups; ++j) {
        char* row = (char*)&((Struct_140bf8be0_unkCC_el*)(((Struct_140bf8be0_a1*)a1)->unkCC))[(long long)(a1->unk44 + j)];
        *row = (unsigned char)j + *(unsigned char*)&a1->unk44;
        unsigned char* dst = (unsigned char*)(row + 1);
        for (int m = 0; m < a1->unk90; ++m) {
            if (j != m) {
                *dst++ = (unsigned char)m + *(unsigned char*)&a1->unk44;
            }
        }
        for (int m = 0; m < a1->unk40; ++m) {
            *dst++ = (unsigned char)m + *(unsigned char*)&a1->unk4C;
        }
        if (a1->unk78 == 0) {
            for (int m = 0; m < a1->unk40; ++m) {
                *dst++ = m;
            }
        }
        for (int m = 0; m < a1->unk64; ++m) {
            *dst++ = (unsigned char)m + *(unsigned char*)&a1->unk48;
        }
        *dst = 0xFF;
    }

    for (int jj = 0; jj < a1->unk64; ++jj) {
        Struct_140bf8be0_slot* slot = (Struct_140bf8be0_slot*)(&((unsigned long long*)a1)[(long long)jj]);
        SubGroupEntry* entries = (SubGroupEntry*)a1->unk410;
        slot->unk54 = entries[jj].field0;
        entries = (SubGroupEntry*)a1->unk410;
        slot->unk58 = entries[jj].field4;
        unsigned char id = (unsigned char)jj + *(unsigned char*)&a1->unk48;
        slot->unk59 = id;
        entries = (SubGroupEntry*)a1->unk410;
        int idx = entries[jj].index;
        int oldId = *(signed char*)((char*)&a1->unk158 + idx);
        *(unsigned char*)((char*)&a1->unk158 + idx) = id;

        char* dstRow = (char*)&((Struct_140bf8be0_unkCC_el*)(((Struct_140bf8be0_a1*)a1)->unkCC))[(long long)(a1->unk48 + jj)];
        *dstRow = (unsigned char)jj + *(unsigned char*)&a1->unk48;
        unsigned char* dst = (unsigned char*)(dstRow + 1);
        signed char* src = (signed char*)&((Struct_140bf8be0_unkCC_el*)(((Struct_140bf8be0_a1*)a1)->unkCC))[(long long)oldId];
        while (*src != -1) {
            int c = *src;
            if (c != slot->unk59) {
                *dst++ = c;
            }
            ++src;
        }
        *dst = 0xFF;
    }

    int firstVal = (signed char)a1->unk158;
    int count = a1->unk84;
    int syncCount = a1->unk4C;
    a1->unk70 = firstVal;
    if (count > 1) {
        unsigned char firstByte = a1->unk158;
        unsigned char* p = ((Struct_140bf8be0_a1*)a1)->unk159;
        while (*p != firstByte) {
            ++v3;
            ++p;
            if (v3 >= count)
                goto after_search;
        }
        a1->unk158 = syncCount;
        ++syncCount;
    }

after_search:
    if (a1->unk98) {
        for (int k = a1->unk44; k < a1->unkC8; ++k) {
            char* ptr = ((char**)(&a1->unkA0))[(long long)k];
            if (ptr) {
                sub_140c03c00(ptr);
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void* alloc = tls[11];
                ((hkMemoryAllocator*)alloc)->blockFree(ptr, 8);
            }
        }
    }

    a1->unkC8 = syncCount;
    if (syncCount > 0) {
        for (int k = 0; k < a1->unkC8; ++k) {
            ((unsigned short*)(((Struct_140bf8be0_unk28*)a1->unk28)->unk36))[(long long)k] = 0;
            if (k >= a1->unk44) {
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void* alloc = tls[11];
                void** mem = (void**)((hkMemoryAllocator*)alloc)->blockAlloc(8);
                void** obj = mem ? hkSemaphoreBusyWait_ctor(mem, 0, 1000) : nullptr;
                ((void***)(&a1->unkA0))[(long long)k] = obj;
            }
        }
    }

    a1->unk98 = 1;
}
