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
    if ((int)self->memoryBlockCount > 0) {
        long long offset = 0;
        do {
            void* text = *(void**)((char*)(void*)self->memoryBlocks + offset);
            Struct_140cbf630_tls* tls = (Struct_140cbf630_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls->heapAllocator, text);
            ++index;
            offset += 8;
        } while (index < (int)self->memoryBlockCount);
    }
    int entryIdx = 0;
    if ((int)self->chunkCount > 0) {
        long long entryOffset = 0;
        do {
            char* base = (char*)(void*)self->chunks;
            unsigned entrySize = *(unsigned*)&((Struct_140cbf630_base*)((char*)base + entryOffset))->blockSize;
            void* blockMem = *(void**)(base + entryOffset);
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o = tls->heap;
            o->blockFree(blockMem, entrySize);
            ++entryIdx;
            entryOffset += 0x10;
        } while (entryIdx < (int)self->chunkCount);
    }
    void* unk18 = (void*)self->unk18;
    Struct_140cbf630_tls* tls = (Struct_140cbf630_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator_SizedHeaderFree(tls->heapAllocator, unk18);

    int unk94 = (int)self->importCapacity;
    self->importCount = 0;
    if (unk94 >= 0)
        mm_free((void*)self->imports, (unk94 & 0x3fffffff) << 4);
    *(void**)&self->imports = 0;
    *(int*)&self->importCapacity = 0x80000000u;

    int unk84 = (int)self->exportCapacity;
    self->exportCount = 0;
    if (unk84 >= 0)
        mm_free((void*)self->exports, (unk84 & 0x3fffffff) << 4);
    *(void**)&self->exports = 0;
    *(int*)&self->exportCapacity = 0x80000000u;

    int unk74 = (int)self->chunkCapacity;
    *(int*)&self->chunkCount = 0;
    if (unk74 >= 0)
        mm_free((void*)self->chunks, (unk74 & 0x3fffffff) << 4);
    *(void**)&self->chunks = 0;
    *(int*)&self->chunkCapacity = 0x80000000u;

    int unk64 = (int)self->memoryBlockCapacity;
    *(int*)&self->memoryBlockCount = 0;
    if (unk64 >= 0)
        mm_free((void*)self->memoryBlocks, (unk64 & 0x3fffffff) << 3);
    *(void**)&self->memoryBlocks = 0;
    *(int*)&self->memoryBlockCapacity = 0x80000000u;

    void* unk48 = self->classNameRegistry;
    if (unk48)
        hkReferencedObject_RemoveReference((RefObj*)unk48);
    self->classNameRegistry = 0;
    hkCachedHashMap_dtor_b55b0((char*)(unsigned char*)&self->unk30);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)(unsigned char*)&self->unk20, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)((unsigned char*)&self->unk20);
    (*(void**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
