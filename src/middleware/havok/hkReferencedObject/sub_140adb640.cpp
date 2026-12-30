// name: hkLocalNamedMap::~hkLocalNamedMap  // src: GUESS (confidence: medium) (destroys the name table at +0x20 and the string array, on the stack allocator or the heap)
// sub_140adb640 -- array destructor: destroy member at +0x20, release lifo/heap storage, and reset array state.
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140adb640_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140adb640_self {
    unsigned char _pad_0[0xC];
    unsigned int capacityAndFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140adb640_self) == 0x10, "Struct_140adb640_self layout");
}

namespace {
// Struct_140adb640_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140adb640_t {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140adb640_t) == 0x30, "Struct_140adb640_t layout");
}
extern "C" unsigned DAT_14325a844;
extern "C" char* DAT_1420bce08;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkStringPtr_dtor(void* a1, void* a2, void* a3);  // 140aa77d0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, long long ptr, int size);  // 140aa3430

extern "C" void sub_140adb640(hkReferencedObject* self) {
    hkCachedHashMap_dtor_b55b0((char*)((long long*)self + 4));
    if (((long long*)self)[2] == ((long long*)self)[0]) {
        int i = (int)((long long*)self)[1] - 1;
        if (i >= 0) {
            long long p = ((long long*)self)[0] + (long long)i * 8;
            do {
                ((void (*)(void*))hkStringPtr_dtor)((void*)p);
                p -= 8;
                i--;
            } while (i >= 0);
        }
        *(int*)&self->memSizeAndFlags = 0;
    }
    long long blk = ((long long*)self)[2];
    int u = ((int)((long long*)self)[3] * 8 + 0x7f) & 0xffffff80;
    hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int al = (u + 0xf) & 0xfffffff0;
    if (u <= t->stack.slabSize && (long long)al + blk == (long long)t->stack.cur &&
        (long long)t->stack.firstNonLifoEnd != blk)
        *(long long*)&t->stack.cur = blk;
    else
        hkLifoAllocator_slowBlockFree(t, blk, al);
    int i = (int)((long long*)self)[1] - 1;
    if (i >= 0) {
        long long p = ((long long*)self)[0] + (long long)i * 8;
        do {
            ((void (*)(void*))hkStringPtr_dtor)((void*)p);
            p -= 8;
            i--;
        } while (i >= 0);
    }
    int cap = ((Struct_140adb640_self*)self)->capacityAndFlags;
    *(int*)&self->memSizeAndFlags = 0;
    if (cap >= 0)
        (*(void (**)(void*, void*, unsigned))(hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, (void*)((long long*)self)[0],
                                                                                        ((unsigned)cap & 0x3fffffff) << 3);
    ((long long*)self)[0] = 0;
    ((Struct_140adb640_self*)self)->capacityAndFlags = 0x80000000;
}
