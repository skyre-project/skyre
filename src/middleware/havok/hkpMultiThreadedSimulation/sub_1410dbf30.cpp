// name: hkpMultiThreadedSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 4 matched callees agree; declared void hkpMultiThreadedSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity * *,int,hkpProcessCollisionInput const &,hkPointerMap<unsigned int,hkpEntity *,hkContainerHeapAllocator> &))
// Reconstructs sub_1410dbf30: Havok island constraint collection and dispatch
#include "types/hkpWorld.h"
#include "types/hkpMultiThreadedSimulation.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpProcessCollisionInput.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410dbf30_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dbf30_a2 {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_1410dbf30_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dbf30_base {
    unsigned char _pad_0[0x8];
    char* collidable;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410dbf30_d8: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410dbf30_d8 {
    unsigned char _pad_0[0x2760];
    int useContinuous;                        // 2760  src: GUESS (low)
    unsigned char unk2764;              // 2764
};
}

namespace {
// Struct_1410dbf30_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbf30_buf {
    unsigned char _pad_0[0x1F80];
    unsigned char bufferEnd[0x8];  // 1F80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbf30_buf) == 0x1F88, "Struct_1410dbf30_buf layout");
}

namespace {
// Struct_1410dbf30_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dbf30_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410dbf30_DAT_1420bce08) == 0x28, "Struct_1410dbf30_DAT_1420bce08 layout");
}

namespace {
// Struct_1410dbf30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbf30_p {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbf30_p) == 0x21, "Struct_1410dbf30_p layout");
}

namespace {
// Struct_1410dbf30_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbf30_v8 {
    unsigned char _pad_0[0x68];
    unsigned int maskBytes;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dbf30_v8) == 0x6C, "Struct_1410dbf30_v8 layout");
}

namespace {
// Struct_1410dbf30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbf30_entry {
    unsigned char _pad_0[0x10];
    signed char qualityIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x1];
    unsigned char priority;  // 12  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dbf30_entry) == 0x13, "Struct_1410dbf30_entry layout");
}

namespace {
// Struct_1410dbf30_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbf30_item {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0xDC];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short storageIndex;               // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x3E];
    unsigned int uniqueId;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbf30_item) == 0x140, "Struct_1410dbf30_item layout");
}

namespace {
// Struct_1410dbf30_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dbf30_target {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x32];
    char* island;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dbf30_target) == 0x138, "Struct_1410dbf30_target layout");
}

namespace {
struct Lifo {
    void* v0;
    void* v1;
    int slabSize;
    int pad;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
    void* initialBuf;
    int initialCap;
};

struct Arr16 {
    char* data;
    int size;
    unsigned int capAndFlags;
};

struct Map;

struct OutInfo {
    void* ptr;
    int counts[6];
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" void** DAT_1420bce08;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" __int64 hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870
extern "C" void sub_1410db270(char* self, void* arr, int count, void* collisionIn, OutInfo* info, int zero);
extern "C" void hkpContinuousSimulation_collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(char* self, char** entities, int entityCount, void* input, void* a5);  // 1410d63d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410dbf30(hkpMultiThreadedSimulation* sim /* src: GUESS (medium) */, char** items /* src: GUESS (medium) */, int itemCount /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, Map* table /* src: GUESS (medium) */) {
    intptr_t count = itemCount;
    if (sim->jobQueue == nullptr) {
        hkpContinuousSimulation_collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly((char*)sim, items, count, input, &sim->unk50);
        return;
    }

    Struct_1410dbf30_v8* island = (Struct_1410dbf30_v8*)((Struct_1410dbf30_a2*)(*items))->island;
    unsigned int maskBytes = island->maskBytes;
    char* cellMask;
    if (maskBytes != 0) {
        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (maskBytes + 0x7F) & 0xFFFFFF80;
        cellMask = (char*)lifo->stack.cur;
        char* next = cellMask + aligned;
        if (aligned > lifo->stack.slabSize || (uintptr_t)next > (uintptr_t)lifo->stack.end) {
            cellMask = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, aligned);
        } else {
            lifo->stack.cur = next;
        }
    } else {
        cellMask = nullptr;
    }

    unsigned int maskTag = maskBytes | 0x80000000u;
    hkString_memSet(cellMask, nullptr, (char*)(uintptr_t)maskBytes);

    ArrData arr41;
    arr41.data = nullptr;
    arr41.size = 0;
    arr41.capAndFlags = 0x80000000u;
    arr41.initialCap = 1000;

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_1410dbf30_buf* buf = (Struct_1410dbf30_buf*)lifo2->stack.cur;
    char* next2 = (char*)&buf->bufferEnd;
    if (lifo2->stack.slabSize < 0x1F80 || (uintptr_t)next2 > (uintptr_t)lifo2->stack.end) {
        buf = (Struct_1410dbf30_buf*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, 0x1F80);
    } else {
        lifo2->stack.cur = next2;
    }

    arr41.data = buf;
    arr41.initialBuf = buf;
    arr41.capAndFlags = 0x800003E8u;

    Arr16 arr38;
    arr38.data = nullptr;
    arr38.size = 0;
    arr38.capAndFlags = 0x80000000u;

    OutInfo info;
    for (intptr_t k = 0; k < 2; ++k) {
        info.counts[k] = 0;
        info.counts[k + 2] = 0;
        info.counts[k + 4] = 0;
    }
    info.ptr = island;

    if ((int)count > 0) {
        for (intptr_t i = 0; i < count; ++i) {
            Struct_1410dbf30_item* item = (Struct_1410dbf30_item*)items[i];
            cellMask[item->storageIndex] = 1;
            hkpLinkedCollidable_getCollisionEntriesSorted((char*)&item->collidable, &arr38);

            if (arr38.size > 0) {
                intptr_t offset = 0;
                for (int j = 0; j < arr38.size; ++j, offset += 0x10) {
                    char* base = arr38.data;
                    Struct_1410dbf30_p* p = (Struct_1410dbf30_p*)((Struct_1410dbf30_base*)((char*)base + offset))->collidable;
                    Struct_1410dbf30_target* target = (Struct_1410dbf30_target*)((char*)p + (int8_t)p->ownerOffset);
                    if (target->island != (char*)island || cellMask[target->storageIndex] == 0) {
                        Struct_1410dbf30_entry* entry = (Struct_1410dbf30_entry*)*(char**)(base + offset);
                        char* d8 = (char*)sim->world->collisionDispatcher;
                        intptr_t idx = (intptr_t)(int8_t)entry->qualityIndex << 6;
                        if (((Struct_1410dbf30_d8*)((char*)d8 + idx))->useContinuous != 0 && *(uint8_t*)&((Struct_1410dbf30_d8*)((char*)d8 + idx))->unk2764 == 0) {
                            intptr_t cidx = (int)entry->priority - 1;
                            info.counts[cidx]++;
                            if (arr41.size == (int)(arr41.capAndFlags & 0x3FFFFFFFu)) {
                                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr41, 8);
                            }
                            ((void**)arr41.data)[arr41.size++] = *(void**)(base + offset);
                        } else {
                            if (!hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(table, item->uniqueId, 0)) {
                                hkReferencedObject_AddReference((char*)item);
                                hkMapBase_insert_a6a60(table, &hkContainerHeapAllocator_s_alloc, item->uniqueId, (uintptr_t)item);
                            }
                        }
                    }
                }
            }
        }
    }

    if (arr41.size != 0) {
        sub_1410db270((char*)sim, arr41.data, arr41.size, input, &info, 0);
    }

    arr38.size = 0;
    if ((int)arr38.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410dbf30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr38.data, (arr38.capAndFlags & 0x3FFFFFFFu) << 4);
    }
    arr38.data = nullptr;
    arr38.capAndFlags = 0x80000000u;

    int newSize = arr41.size;
    void* initBuf = arr41.initialBuf;
    if (initBuf == arr41.data) {
        newSize = 0;
    }
    arr41.size = newSize;

    int aligned2 = (arr41.initialCap * 8 + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r8_2 = (aligned2 + 0xF) & 0xFFFFFFF0;
    if (aligned2 > lifo3->stack.slabSize || (char*)initBuf + r8_2 != (char*)lifo3->stack.cur || (char*)lifo3->stack.firstNonLifoEnd == initBuf) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo3, initBuf, r8_2);
    } else {
        lifo3->stack.cur = initBuf;
    }

    arr41.size = 0;
    if ((int)arr41.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410dbf30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr41.data, (arr41.capAndFlags & 0x3FFFFFFFu) << 3);
    }
    arr41.data = nullptr;
    arr41.capAndFlags = 0x80000000u;

    int aligned3 = (maskBytes + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r8_3 = (aligned3 + 0xF) & 0xFFFFFFF0;
    if (aligned3 > lifo4->stack.slabSize || cellMask + r8_3 != (char*)lifo4->stack.cur || (char*)lifo4->stack.firstNonLifoEnd == cellMask) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo4, cellMask, r8_3);
    } else {
        lifo4->stack.cur = cellMask;
    }

    if ((int)maskTag >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410dbf30_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, cellMask, maskTag & 0x3FFFFFFFu);
    }
}
