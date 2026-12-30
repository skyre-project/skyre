// name: BShkbAnimationGraph::ResetOutputTracks  // src: GUESS (confidence: low) (sets the on-fraction of every output track to 0 and clears its flags, then builds a context)
// sub_140bcae70: resets agent track entries and placement-constructs the collision input and agent stream context
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_MainObj_f40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MainObj_f40 {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
}

namespace {
// Struct_MainObj_field40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MainObj_field40 {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
}

namespace {
// Struct_SubObj80_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SubObj80_a0 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x178];  // +C0
    void* unk238;  // 238
};
}

namespace {
// Struct_MainObj_x98: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MainObj_x98 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_MainObj_x98_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MainObj_x98_b {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_140bcae70_v4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcae70_v4 {
    unsigned char _pad_0[0x1C];
    unsigned char flags;  // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140bcae70_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcae70_v6 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xA];
    unsigned char dataCount[0x6];           // 12  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char onFraction[0x4];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags[0x16];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short poseCount;               // 32  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcae70_v6) == 0x34, "Struct_140bcae70_v6 layout");
}

namespace {
// Struct_140bcae70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcae70_a2 {
    unsigned char _pad_0[0x7A];
    unsigned char unk7A;  // 7A
    unsigned char _pad_7B[0x5];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bcae70_a2) == 0x88, "Struct_140bcae70_a2 layout");
}

namespace {
// Struct_140bcae70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcae70_a1 {
    unsigned char _pad_0[0x208];
    void* unk208;  // 208
    unsigned char _pad_210[0x10];
    void* headerSlot;  // 220  src: GUESS (low)
    unsigned char _pad_228[0x18];
    unsigned short boneCount;  // 240  src: GUESS (medium)
    unsigned char _pad_242[0x6];
};
static_assert(sizeof(Struct_140bcae70_a1) == 0x248, "Struct_140bcae70_a1 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
};

struct ArrData {
    void* data;
    int32_t size;
    int32_t capacityAndFlags;
    void* localData;
    int32_t initialCapacity;
    int32_t pad1C;
};
}

extern "C" unsigned int DAT_14325a844;
extern "C" void** DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkLocalArray_void_dtor_d8b10(ArrData* self);  // 140bd8b10: the destructor of an array on the thread's stack

namespace {
struct SubObj80 {
    char* ptr;
    __forceinline SubObj80(char* a1) {
        void* v9 = ((Struct_SubObj80_a0*)a1)->unk238;
        char* v10;
        if (v9) {
            v10 = (*(char* (**)(void*))(*(uintptr_t*)v9 + 0x140))(v9);
        } else {
            v10 = nullptr;
        }
        hkbContext_ctor((char*)this, (char*)&((Struct_SubObj80_a0*)a1)->unkC0[0], v10, nullptr, 0);
    }
};

struct LocalArrayFixed10 {
    ArrData arr;

    __forceinline LocalArrayFixed10() {
        arr.data = nullptr;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000;
        arr.initialCapacity = 10;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = lifo->cur;
        char* next = cur + 0x80;
        void* p;
        if (lifo->slabSize < 0x80 || next > lifo->end) {
            p = hkLifoAllocator_allocateFromNewSlab(lifo, 0x80);
        } else {
            lifo->cur = next;
            p = cur;
        }
        arr.data = p;
        arr.capacityAndFlags = 0x8000000A;
        arr.localData = p;
    }

    ~LocalArrayFixed10() { hkLocalArray_void_dtor_d8b10(&arr); }
};

struct LocalArrayDyn8 {
    ArrData arr;

    __forceinline LocalArrayDyn8(int count) {
        arr.data = nullptr;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000;
        arr.initialCapacity = count;
        void* p;
        if (count) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int alignedBytes = (8 * count + 0x7F) & ~0x7F;
            char* cur = lifo->cur;
            char* next = cur + (intptr_t)alignedBytes;
            if (alignedBytes > lifo->slabSize || next > lifo->end) {
                p = hkLifoAllocator_allocateFromNewSlab(lifo, alignedBytes);
            } else {
                lifo->cur = next;
                p = cur;
            }
        } else {
            p = nullptr;
        }
        arr.data = p;
        arr.capacityAndFlags = count | 0x80000000;
        arr.localData = p;
    }

    ~LocalArrayDyn8() { hkLocalArray_void_dtor_d8b10(&arr); }
};

struct MainObj {
    LocalArrayFixed10 arr0;
    LocalArrayDyn8 arr20;
    void* field40;
    void* field48;
    void* field50;
    void* field58;
    void* field60;
    void* field68;
    void* field70;
    uint32_t field78;
    uint32_t pad7C;

    __forceinline MainObj(void* f40, void* f50, void* f48)
        : arr0(),
          arr20(((Struct_MainObj_x98*)(((Struct_MainObj_f40*)f40)->unk98))->unk08),
          field40(f40),
          field48(f48),
          field50(f50),
          field58(nullptr),
          field60(nullptr),
          field68(nullptr),
          field70(nullptr),
          field78(0x101FFFF) {
        int req = arr20.arr.initialCapacity;
        int cap = arr20.arr.capacityAndFlags & 0x3FFFFFFF;
        if (cap < req) {
            int doubleCap = 2 * cap;
            int newCap = req;
            if (req < doubleCap)
                newCap = doubleCap;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr20.arr, newCap, 8);
        }
        arr20.arr.size = req;
        int numBytes = 8 * ((Struct_MainObj_x98_b*)(((Struct_MainObj_field40*)field40)->unk98))->unk08;
        hkString_memSet((char*)arr20.arr.localData, nullptr, (char*)(uintptr_t)(uint32_t)numBytes);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bcae70(Struct_140bcae70_a1* source /* src: GUESS (medium) */, Struct_140bcae70_a2* dest /* src: GUESS (medium) */) {
    void** headerSlot = (void**)source->headerSlot;
    int i = 0;
    Struct_140bcae70_v6* v6 = (Struct_140bcae70_v6*)*headerSlot;
    if (v6->trackCount > 0) {
        intptr_t offset = 0;
        do {
            *(uint32_t*)(offset + (char*)&v6->onFraction) = 0;
            *(uint8_t*)&((Struct_140bcae70_v4*)((char*)(*headerSlot) + offset))->flags &= 0xFEu;
            v6 = (Struct_140bcae70_v6*)*headerSlot;
            if ((*(uint8_t*)(offset + (char*)&v6->flags) & 6) != 0) {
                *(uint16_t*)(offset + (char*)&v6->dataCount) = 0;
                v6 = (Struct_140bcae70_v6*)*headerSlot;
            }
            ++i;
            offset += 0x10;
        } while (i < v6->trackCount);
        v6 = (Struct_140bcae70_v6*)*(char**)source->headerSlot;
    }
    v6->poseCount = source->boneCount;

    void* innerSlot = new ((char*)&dest->unk80) SubObj80(((char*)source));
    new ((char*)dest) MainObj(source->unk208, source->headerSlot, innerSlot);
    dest->unk7A = 0;
}
