// name: bnet::JobQueueSet::Push_Callback  // src: GUESS (confidence: medium) (lock three critical sections, push a 16-byte pair into a per-slot vector (or call std::vector::_Emplace_reallocate when full), then unlock)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e0f20: lock three critical sections, push a 16-byte pair into a per-slot vector (or call sub_1412dbc10 when full), then unlock.
#include <windows.h>

namespace {
// Struct_1412e0f20_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e0f20_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char items[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char indexLock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412e0f20_a1_2) == 0x58, "Struct_1412e0f20_a1_2 layout");
}

namespace {
// Struct_1412e0f20_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412e0f20_a1 {
    unsigned char _pad_0[0x8];
    int shardIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x34];
    long long itemsEnd;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e0f20_a1) == 0x48, "Struct_1412e0f20_a1 layout");
}

namespace {
// Struct_1412e0f20_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e0f20_c {
    unsigned char _pad_0[0x8];
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e0f20_c) == 0x18, "Struct_1412e0f20_c layout");
}

namespace {
// Struct_1412e0f20_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e0f20_v7 {
    long long item;                    // 00  src: GUESS (low)
    long long control;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412e0f20_v7) == 0x10, "Struct_1412e0f20_v7 layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void std_vector_Emplace_reallocate_dbc10(void*, void*, void*);  // 1412dbc10

namespace {
__forceinline void Enter(void* p) { ((void (*)(void*))bnet_CriticalSection_Lock)(p); }
__forceinline void Leave(void* p) { ((void (*)(void*))bnet_CriticalSection_Unlock)(p); }
}

extern "C" void sub_1412e0f20(Struct_1412e0f20_a1* self /* src: GUESS (medium) */, __int64* item /* src: GUESS (medium) */) {
    char* unk10 = (char*)((Struct_1412e0f20_a1_2*)self)->lock;
    Enter(unk10);
    char* unk50 = (char*)((Struct_1412e0f20_a1_2*)self)->indexLock;
    Enter(unk50);
    self = (Struct_1412e0f20_a1*)((char*)self + ((__int64)self->shardIndex << 6));
    Enter(((Struct_1412e0f20_a1_2*)self)->lock);
    Struct_1412e0f20_c* c = (Struct_1412e0f20_c*)((Struct_1412e0f20_a1_2*)self)->items;
    Struct_1412e0f20_v7* object = (Struct_1412e0f20_v7*)self->itemsEnd;
    if (c->capacityEnd == (__int64)object) {
        std_vector_Emplace_reallocate_dbc10(c, object, item);
    } else {
        object->item = item[0];
        object->control = item[1];
        item[0] = 0;
        item[1] = 0;
        c->end += 0x10;
    }
    Leave(((Struct_1412e0f20_a1_2*)self)->lock);
    Leave(unk50);
    Leave(unk10);
}
