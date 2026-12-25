// name: MemoryManager::InitAllocationContext  // src: GUESS (confidence: low) (refcount acquire/release around a call, then sets state and assigns a global incrementing ID)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// Ref-counted acquire of *a2, call sub_1415d5110 into a1 slots, then release *a2 (last ref -> vtbl[0]).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140127de0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140127de0_self {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140127de0_self) == 0x28, "Struct_140127de0_self layout");
}

namespace {
// Struct_140127de0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140127de0_v6 {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140127de0_v6) == 0x10, "Struct_140127de0_v6 layout");
}

extern "C" long long sub_1415d5110(const char* a1, long long* a2, float a3, float a4);
extern "C" long long DAT_14369acd0;

extern "C" void sub_140127de0(MemoryManager* self, void** a2, int a3, int a4) {
    if (*a2) {
        _InterlockedExchangeAdd((long*)((char*)*a2 + 8), 1);
        void* local = *a2;
        long long r = sub_1415d5110(*(const char**)self, (long long*)&local, (float)a3, (float)a4);
        *(long long*)&self->allowOtherContextAllocs = r;
        if (r) {
            *(int*)&self->heapsByContext = 2;
            long long v = g_InitStaticBuffer200_ptr;
            ((Struct_140127de0_self*)self)->unk20 = v;
            g_InitStaticBuffer200_ptr = v + 1;
        }
    }
    Struct_140127de0_v6* object = (Struct_140127de0_v6*)*a2;
    if (object && _InterlockedExchangeAdd((long*)&object->unk08, -1) == 1) {
        if (object)
            ((PolymorphicObject*)object)->DeletingDtor(1);
    }
}
