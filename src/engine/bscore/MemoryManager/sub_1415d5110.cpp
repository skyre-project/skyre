// name: QueueNamedRecord  // src: GUESS (confidence: low) (allocates a 0x48-byte record, stores name string, two floats and refcounted owner, then appends it t)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1415d5110_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d5110_rec {
    long long texture;                    // 00  src: GUESS (medium)
    float valueA;                        // 08  src: GUESS (low)
    float valueB;                        // 0C  src: GUESS (low)
    long long unk10;                    // 10
    long long unk18;                    // 18
    char name;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    long long nameLength;                    // 30  src: GUESS (medium)
    long long nameCapacity;                    // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d5110_rec) == 0x40, "Struct_1415d5110_rec layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* vector_void_ptr_EmplaceReallocate(void*, void*, void*);  // 140121b60
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long* DAT_14369add0;
extern "C" long long* DAT_14369add8;
extern "C" char DAT_141b58020[];

namespace {
typedef void (*Rel)(void*, int);
inline void Release(void* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1 && p)
        (*(Rel*)*(void***)p)(p, 1);
}
struct Rec {
    char b[0x48];
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);
    }
    static void operator delete(void*) {}
};
struct Ref {
    long long p;
    Ref(long long q) : p(q) {
        if (q)
            _InterlockedExchangeAdd((volatile long*)(q + 8), 1);
    }
    ~Ref() { Release((void*)p); }
};
}

// Builds a Rec from a name string, two floats and a refcounted owner, then queues it.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1415d5110(const char* name /* src: GUESS (medium) */,
                                   s64* ownerSlot /* src: GUESS (medium) */,
                                   float valueA /* src: GUESS (low) */,
                                   float valueB /* src: GUESS (low) */) {
    void* ownerObj = 0;  // src: GUESS (low)
    Struct_1415d5110_rec* rec;  // src: GUESS (medium)
    long long slot;  // src: GUESS (medium)
    rec = (Struct_1415d5110_rec*)new Rec;
    if (rec) {
        Ref ownerRef(*ownerSlot);
        long long owner = ownerRef.p;  // src: GUESS (medium)
        rec->texture = 0;
        rec->unk10 = 0;
        rec->unk18 = 0;
        rec->nameLength = 0;
        rec->nameCapacity = 0xf;
        rec->name = 0;
        rec->valueA = valueA;
        rec->valueB = valueB;
        if (owner)
            _InterlockedExchangeAdd((volatile long*)(owner + 8), 1);
        Release((void*)rec->texture);
        rec->texture = owner;
        unsigned long long len;  // src: GUESS (medium)
        const char* text;  // src: GUESS (medium)
        if (name) {
            len = -1;
            do
                ++len;
            while (name[len]);
            text = name;
        } else {
            len = 0;
            text = str_Empty_19;  // empty default string
        }
        std_string_assign_0d1b0(&rec->name, text, len);  // src: GUESS (low)
        ownerObj = (void*)owner;
    } else {
        rec = 0;
    }
    slot = (long long)rec;
    if (g_vector_void_ptr_EmplaceReallocate_ptr == g_EraseElementShiftTail8_vector) {
        vector_void_ptr_EmplaceReallocate(ownerObj, g_EraseElementShiftTail8_vector, &slot);  // src: GUESS (low)
        rec = (Struct_1415d5110_rec*)slot;
    } else {
        *g_EraseElementShiftTail8_vector = (long long)rec;
        g_EraseElementShiftTail8_vector = g_EraseElementShiftTail8_vector + 1;
    }
    long long prevOwner = *ownerSlot;  // src: GUESS (low)
    if (!prevOwner)
        return (long long)rec;  // src: GUESS (low)
    Release((void*)prevOwner);
    return slot;  // src: GUESS (low)
}
