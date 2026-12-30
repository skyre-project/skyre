// name: hkPackfileData::~hkPackfileData  // src: HAVOK_SDK (between matched neighbours of the same object 0.656, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkPackfileData::~hkPackfileData(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkPackfileData destructor: releases tracked arrays and members, resets vptr to hkBaseObject.
#include "types/hkPackfileData.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <string.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cbf630_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cbf630_base {
    unsigned char _pad_0[0x8];
    unsigned int blockSize;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cbf630_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cbf630_tls {
    unsigned char _pad_0[0x58];
    void* heapAllocator;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cbf630_tls) == 0x60, "Struct_140cbf630_tls layout");
}

struct RefObj;
struct Alloc140aa66b0;

extern "C" char DAT_141a1b990[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void hkPackfileData_callDestructors(char*);  // 140cbf860
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a, void* b);  // 140aa3a70
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0

namespace {
__forceinline void mm_free(void* p, unsigned size) {
    hkMemoryAllocator* o = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
    o->bufFree(p, size);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140cbf630(hkPackfileData* self) {
    (*(void**)self) = hkPackfileData_vftable;
    hkPackfileData_callDestructors((char*)self);
    int index = 0;
    if ((int)self->unk60 > 0) {
        long long offset = 0;
        do {
            void* text = *(void**)((char*)(void*)self->unk58 + offset);
            Struct_140cbf630_tls* tls = (Struct_140cbf630_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls->heapAllocator, text);
            ++index;
            offset += 8;
        } while (index < (int)self->unk60);
    }
    int entryIdx = 0;
    if ((int)self->unk70 > 0) {
        long long entryOffset = 0;
        do {
            char* base = (char*)(void*)self->unk68;
            unsigned entrySize = *(unsigned*)&((Struct_140cbf630_base*)((char*)base + entryOffset))->blockSize;
            void* blockMem = *(void**)(base + entryOffset);
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o = tls->heap;
            o->blockFree(blockMem, entrySize);
            ++entryIdx;
            entryOffset += 0x10;
        } while (entryIdx < (int)self->unk70);
    }
    void* unk18 = (void*)self->unk18;
    Struct_140cbf630_tls* tls = (Struct_140cbf630_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator_SizedHeaderFree(tls->heapAllocator, unk18);

    int unk94 = (int)self->unk94;
    self->unk90 = 0;
    if (unk94 >= 0)
        mm_free((void*)self->unk88, (unk94 & 0x3fffffff) << 4);
    *(void**)&self->unk88 = 0;
    *(int*)&self->unk94 = 0x80000000u;

    int unk84 = (int)self->unk84;
    self->unk80 = 0;
    if (unk84 >= 0)
        mm_free((void*)self->unk78, (unk84 & 0x3fffffff) << 4);
    *(void**)&self->unk78 = 0;
    *(int*)&self->unk84 = 0x80000000u;

    int unk74 = (int)self->unk74;
    *(int*)&self->unk70 = 0;
    if (unk74 >= 0)
        mm_free((void*)self->unk68, (unk74 & 0x3fffffff) << 4);
    *(void**)&self->unk68 = 0;
    *(int*)&self->unk74 = 0x80000000u;

    int unk64 = (int)self->unk64;
    *(int*)&self->unk60 = 0;
    if (unk64 >= 0)
        mm_free((void*)self->unk58, (unk64 & 0x3fffffff) << 3);
    *(void**)&self->unk58 = 0;
    *(int*)&self->unk64 = 0x80000000u;

    void* unk48 = self->unk48;
    if (unk48)
        hkReferencedObject_RemoveReference((RefObj*)unk48);
    self->unk48 = 0;
    hkCachedHashMap_dtor_b55b0((char*)(unsigned char*)&self->unk30);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)(unsigned char*)&self->unk20, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)((unsigned char*)&self->unk20);
    (*(void**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
