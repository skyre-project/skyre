// name: hkpCharacterRigidBodyListener::processVerticalContactPoints  // src: GUESS (confidence: medium) (clears the entries in the shape's collision data for contacts on steep faces; CharacterCallback calls it)
// sub_1410df7d0: clears matching transform entries in Havok shape/body arrays using hkLocalArray
#include "types/hkpCharacterRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "types/hkpRigidBody.h"

namespace {
// Struct_1410df7d0_items: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410df7d0_items {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x10];          // 10  src: GUESS (medium)
    char* contactMgr;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_hkpCharacterRigidBody_verticalContactPoints_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpCharacterRigidBody_verticalContactPoints_data_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_1410df7d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df7d0_entry {
    unsigned char _pad_0[0x8];
    char* contactMgr;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410df7d0_entry) == 0x10, "Struct_1410df7d0_entry layout");
}

namespace {
// Struct_1410df7d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df7d0_obj {
    unsigned char _pad_0[0x10];
    int type;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x34];
    int capacity;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1410df7d0_obj) == 0x4C, "Struct_1410df7d0_obj layout");
}

namespace {
struct Lifo {
    void* vftable;
    void* unk8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct Arr16 {
    void* data;
    int size;
    unsigned int capAndFlags;
};

struct LocalArrU16 {
    uint16_t* data;
    int size;
    unsigned int capAndFlags;
    uint16_t* localData;
    int initialCap;
    int pad;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410df7d0(void* a1, hkpCharacterRigidBody* charBody /* src: GUESS (medium) */) {
    (void)a1;
    if (charBody->verticalContactPoints.size == 0)
        return;

    Arr16 arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capAndFlags = 0x80000000;

    hkpLinkedCollidable_getCollisionEntriesSorted((char*)&charBody->character->collidable.shape, &arr);

    int64_t count = arr.size;
    if (count > 0) {
        int64_t offset = 0;
        do {
            Struct_1410df7d0_entry* entry = (Struct_1410df7d0_entry*)*(char**)((char*)arr.data + offset);
            Struct_1410df7d0_obj* obj = (Struct_1410df7d0_obj*)entry->contactMgr;
            if (obj->type == 0) {
                int cap = obj->capacity;
                LocalArrU16 keys;
                keys.data = nullptr;
                keys.size = 0;
                keys.capAndFlags = 0x80000000;
                keys.initialCap = cap;

                uint16_t* mem;
                if (cap != 0) {
                    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int alignedBytes = (cap * 2 + 0x7F) & ~0x7F;
                    char* cur = lifo->cur;
                    char* next = cur + alignedBytes;
                    if (alignedBytes > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
                        mem = (uint16_t*)hkLifoAllocator_allocateFromNewSlab(lifo, alignedBytes);
                    } else {
                        lifo->cur = next;
                        mem = (uint16_t*)cur;
                    }
                } else {
                    mem = nullptr;
                }

                keys.data = mem;
                keys.localData = mem;
                keys.capAndFlags = (unsigned int)cap | 0x80000000u;

                (*(void(__fastcall**)(char*, LocalArrU16*))(*(char**)obj + 0x60))((char*)obj, &keys);

                int keysSize = keys.size;
                int idx = charBody->verticalContactPoints.size - 1;
                int64_t idx64 = idx;
                if (idx64 >= 0) {
                    int64_t byteOff = idx64 * 0x30;
                    do {
                        char* items = (char*)charBody->verticalContactPoints.data;
                        if (((Struct_1410df7d0_items*)((char*)items + byteOff))->contactMgr == (char*)obj) {
                            int i = 0;
                            int64_t i64 = 0;
                            if (keysSize > 0) {
                                int64_t limit = keysSize;
                                while (true) {
                                    uint16_t k = keys.data[i64];
                                    __m128* pVec = (*(__m128 * (__fastcall**)(char*, uint32_t))(*(char**)obj + 0x58))((char*)obj, k);
                                    __m128 vertPos = *(__m128*)(items + byteOff);
                                    __m128 vertAux = _mm_cmpeq_ps(pVec[1], *(__m128*)&((Struct_1410df7d0_items*)((char*)items + byteOff))->normal[0]);
                                    vertPos = _mm_cmpeq_ps(vertPos, pVec[0]);
                                    if (_mm_movemask_ps(_mm_and_ps(vertAux, vertPos)) == 0xF) {
                                        ((int*)pVec)[3] = 0x3FFA2BB3;
                                        void* simIsland = *(void**)&charBody->character->simulationIsland;
                                        (*(void(__fastcall**)(char*, uint32_t, void*))(*(char**)obj + 0x28))((char*)obj, k, simIsland);

                                        int newCount = --(charBody->verticalContactPoints.size);
                                        if (newCount != idx) {
                                            uint64_t* dst = (uint64_t*)((char*)charBody->verticalContactPoints.data + byteOff);
                                            intptr_t diff = ((char*)&((Struct_hkpCharacterRigidBody_verticalContactPoints_data_el*)charBody->verticalContactPoints.data)[(int64_t)newCount]) - (char*)dst;
                                            int64_t words = 6;
                                            do {
                                                *dst = *(uint64_t*)((char*)dst + diff);
                                                ++dst;
                                                --words;
                                            } while (words != 0);
                                        }

                                        keysSize = keys.size - 1;
                                        keys.size = keysSize;
                                        if (keysSize != i) {
                                            keys.data[i64] = keys.data[keysSize];
                                            keysSize = keys.size;
                                        }
                                        break;
                                    }
                                    ++i;
                                    if (++i64 >= limit) {
                                        keysSize = keys.size;
                                        break;
                                    }
                                }
                            }
                        }
                        byteOff -= 0x30;
                        --idx;
                        --idx64;
                    } while (idx64 >= 0);
                }

                uint16_t* localMem = keys.localData;
                if (localMem == keys.data)
                    keysSize = 0;
                keys.size = keysSize;

                int freeAligned = (keys.initialCap * 2 + 0x7F) & ~0x7F;
                Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                int stepAligned = (freeAligned + 0xF) & ~0xF;
                if (freeAligned > lifo->slabSize || (char*)localMem + stepAligned != lifo->cur || lifo->firstNonLifo == (char*)localMem) {
                    hkLifoAllocator_slowBlockFree(lifo, localMem, stepAligned);
                } else {
                    lifo->cur = (char*)localMem;
                }

                keys.size = 0;
                if ((int)keys.capAndFlags >= 0) {
                    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(keys.data, (keys.capAndFlags & 0x3FFFFFFFu) * 2);
                }
            }
            offset += 0x10;
            --count;
        } while (count != 0);
    }

    unsigned int capFlags = arr.capAndFlags;
    charBody->verticalContactPoints.size = 0;
    arr.size = 0;
    if ((int)capFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (capFlags & 0x3FFFFFFFu) << 4);
    }
}
