// name: LockedScatterLookup::FillTargetOffsets  // src: GUESS (confidence: medium) (locked hash lookup, then fills offset array from target positions)
// sub_14085fa50: locked scatter-table lookup and target-offset array population
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14085fa50_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14085fa50_arr_el {
    unsigned char avoidPoint[0x24];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_14085fa50_begin_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fa50_begin_el {
    unsigned char angleRange[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14085fa50_begin_el) == 0x18, "Struct_14085fa50_begin_el layout");
}

namespace {
// Struct_14085fa50_arr_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fa50_arr_3 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085fa50_arr_3) == 0x14, "Struct_14085fa50_arr_3 layout");
}

namespace {
// Struct_14085fa50_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fa50_p_2 {
    unsigned char _pad_0[0x18];
    unsigned char nextReservation[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14085fa50_p_2) == 0x20, "Struct_14085fa50_p_2 layout");
}

namespace {
// Struct_14085fa50_begin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085fa50_begin {
    unsigned char _pad_0[0x4];
    unsigned char angleSpan[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14085fa50_begin) == 0x8, "Struct_14085fa50_begin layout");
}

namespace {
// Struct_14085fa50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fa50_self {
    unsigned char _pad_0[0x30];
    unsigned int lock;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085fa50_self) == 0x34, "Struct_14085fa50_self layout");
}

namespace {
// Struct_14085fa50_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fa50_p {
    unsigned char _pad_0[0xC];
    unsigned char reservation[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14085fa50_p) == 0x10, "Struct_14085fa50_p layout");
}

namespace {
// Struct_14085fa50_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fa50_arr_2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085fa50_arr_2) == 0xC, "Struct_14085fa50_arr_2 layout");
}

namespace {
// Struct_14085fa50_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085fa50_dst_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x10];          // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14085fa50_dst_2) == 0x20, "Struct_14085fa50_dst_2 layout");
}

namespace {
struct Struct_14085fa50_arr;
struct Struct_14085fa50_entry;
struct Struct_14085fa50_list;
}

namespace {
// Struct_14085fa50_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085fa50_dst {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    unsigned int unk14;                 // 14
    float dist;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085fa50_dst) == 0x20, "Struct_14085fa50_dst layout");
}

namespace {
// Struct_14085fa50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085fa50_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_14085fa50_list* list;       // 08  src: GUESS (low)
    Struct_14085fa50_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085fa50_entry) == 0x18, "Struct_14085fa50_entry layout");
}

namespace {
// Struct_14085fa50_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085fa50_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085fa50_list) == 0x20, "Struct_14085fa50_list layout");
}

namespace {
// Struct_14085fa50_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085fa50_query {
    unsigned int ignoredHandle;                 // 00  src: GUESS (medium)
    float offsetX;                        // 04  src: GUESS (medium)
    float offsetY;                        // 08  src: GUESS (medium)
    float offsetZ;                        // 0C  src: GUESS (medium)
    Struct_14085fa50_arr* results;        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085fa50_query) == 0x18, "Struct_14085fa50_query layout");
}

namespace {
// Struct_14085fa50_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085fa50_target {
    unsigned char _pad_0[0x10];
    unsigned int actorHandle;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x14];
    float positionX;                        // 28  src: GUESS (medium)
    float positionY;                        // 2C  src: GUESS (medium)
    float positionZ;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14085fa50_target) == 0x38, "Struct_14085fa50_target layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" float DAT_141b5be14;

namespace {
struct LockGuard {
    unsigned* p;
    __forceinline LockGuard(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};
}

extern "C" void sub_14085fa50(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */, Struct_14085fa50_query* query /* src: GUESS (low) */) {
    LockGuard guard((unsigned*)&((Struct_14085fa50_self*)self)->lock);  // src: GUESS (medium) lock at +0x30 guards the table
    unsigned hash = 0;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* table = (char*)self->entries;  // src: GUESS (medium)
    if (table) {
        unsigned mask = self->capacity - 1;  // src: GUESS (medium)
        Struct_14085fa50_entry* entry = &((Struct_14085fa50_entry*)table)[(hash & mask)];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            char* sentinel = (char*)self->sentinel;  // src: GUESS (medium)
            do {
                if (entry->key == key) {
                    Struct_14085fa50_list* list = entry->list;  // src: GUESS (medium)
                    unsigned count = list->count;  // src: GUESS (medium)
                    if (count) {
                        Struct_14085fa50_begin* begin = (Struct_14085fa50_begin*)list->entries;  // src: GUESS (medium)
                        char* end = (char*)((Struct_14085fa50_begin_el*)begin)[count].angleRange;  // src: GUESS (medium)
                        if ((char*)begin != end) {
                            Struct_14085fa50_p* p = (Struct_14085fa50_p*)&begin->angleSpan;  // src: GUESS (medium)
                            do {
                                Struct_14085fa50_target* target = (Struct_14085fa50_target*)*(char**)p->reservation;  // src: GUESS (medium)
                                if (target && target->actorHandle != query->ignoredHandle) {
                                    float dz = target->positionZ;  // src: GUESS (low)
                                    float z = dz + query->offsetZ;  // src: GUESS (low)
                                    float dy = target->positionY;  // src: GUESS (low)
                                    float y = dy + query->offsetY;  // src: GUESS (low)
                                    float dx = target->positionX;  // src: GUESS (low)
                                    float x = dx + query->offsetX;  // src: GUESS (low)
                                    float lenSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (low)
                                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq))) * *(float*)p * kFloat_0p5_copy3;  // src: GUESS (low)

                                    Struct_14085fa50_arr_2* arr = (Struct_14085fa50_arr_2*)query->results;  // src: GUESS (medium)
                                    unsigned idx;  // src: GUESS (medium)
                                    {
                                        AllocFunctor fn(((char*)arr));  // src: GUESS (low) scoped allocator functor for the reserve call
                                        idx = BSTArrayBase_AddUninitialized(&((Struct_14085fa50_arr_3*)arr)->count, (IAllocatorFunctor*)&fn, arr->capacity, 0x24);
                                    }
                                    Struct_14085fa50_dst* dst = (Struct_14085fa50_dst*)&((Struct_14085fa50_arr_el*)(*(char**)arr))[idx];  // src: GUESS (medium)
                                    dst->positionX = x;
                                    dst->positionY = y;
                                    dst->positionZ = z;
                                    *(uint64_t*)((Struct_14085fa50_dst_2*)dst)->unk0C = 0;
                                    dst->unk14 = 0;
                                    dst->dist = dist;
                                    *(uint64_t*)((Struct_14085fa50_dst_2*)dst)->unk1C = 0x3F800000ULL;
                                }
                                p = (Struct_14085fa50_p*)((Struct_14085fa50_p_2*)p)->nextReservation;
                            } while ((char*)p - 4 != end);
                        }
                    }
                    break;
                }
                entry = entry->next;
            } while ((char*)entry != sentinel);
        }
    }
}
