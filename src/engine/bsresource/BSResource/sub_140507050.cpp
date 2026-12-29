// name: BSResource::~BSResource  // src: GUESS (confidence: low) (wrapper calls the inlined destructor that drains two lock-free queues and destroys arrays and base)
// sub_140507050: drains lock-free task queues and destroys sub-object arrays and base
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Obj140507050_entry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_Obj140507050_entry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140507050_Obj140507050_first: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140507050_Obj140507050_first {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140507050_Obj140507050_first) == 0x20, "Struct_140507050_Obj140507050_first layout");
}

namespace {
// Struct_140507050_Obj140507050_node: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140507050_Obj140507050_node {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140507050_Obj140507050_node) == 0x18, "Struct_140507050_Obj140507050_node layout");
}

struct BSResourceCacheSlot;

extern "C" long long sub_140506e30(void* self);
extern "C" long long BSResource_ClaimCacheSlot(void* table_base, BSResourceCacheSlot* entry);  // 140507c50
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_072f0(void*);  // 1405072f0
extern "C" void EmptyFunction_07340(void*);  // 140507340

namespace {

struct BasePart {
    char pad[0x40];
    ~BasePart() {
        sub_140506e30(this);
    }
};

struct PtrPart {
    void* p;
    ~PtrPart() {
        BSResource_DAP_Deallocate(p);
    }
};

struct Obj140507050 : BasePart {
    PtrPart ptrPart;
    char pad48[0x18];
    unsigned long long q1[8][3];
    volatile long idx1;
    long pad124;
    unsigned long long q2[2][3];
    volatile long idx2;
    long pad15c[3];
    char arr3[0x200 * 0x28];

    __forceinline ~Obj140507050() {
        unsigned long long count1 = 8;
        do {
            _m_prefetchw(&idx1);
            long cur;
            do {
                cur = idx1;
            } while (cur != _InterlockedCompareExchange(&idx1, (cur + 1) & 7, cur));

            unsigned long long slot = (unsigned int)cur;
            char* node = nullptr;
            char** head = (char**)&q1[slot][1];
            for (;;) {
                while (_InterlockedCompareExchange((volatile long*)&q1[slot][0], 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                char* first = *head;
                bool popped;
                if (first) {
                    node = first;
                    *head = ((Struct_140507050_Obj140507050_first*)first)->unk18;
                    ((Struct_140507050_Obj140507050_first*)first)->unk18 = nullptr;
                    popped = true;
                    if (!*head) {
                        q1[slot][2] = (unsigned long long)head;
                    }
                } else {
                    popped = false;
                }
                *(volatile long*)&q1[slot][0] = 0;
                _mm_mfence();
                if (!popped) {
                    break;
                }
                unsigned long long item = ((Struct_140507050_Obj140507050_node*)node)->unk10;
                ((Struct_140507050_Obj140507050_node*)node)->unk10 = 0;
                BSResource_ClaimCacheSlot(arr3, (BSResourceCacheSlot*)item);
                long state = ((Struct_140507050_Obj140507050_node*)node)->unk0C;
                long prev;
                do {
                    prev = state;
                    state = _InterlockedCompareExchange(
                        (volatile long*)&((Struct_140507050_Obj140507050_node*)node)->unk0C,
                        (state & 0x7FFFFFF) | 0x50000000,
                        state);
                } while (state != prev);
            }
            --count1;
        } while (count1);

        unsigned long long count2 = 2;
        do {
            _m_prefetchw(&idx2);
            long cur;
            do {
                cur = idx2;
            } while (cur != _InterlockedCompareExchange(&idx2, (cur - 1) & 1, cur));

            unsigned long long slot = (unsigned int)cur;
            unsigned long long* entry = q2[slot];
            char* node = nullptr;
            char** head = (char**)&((Struct_Obj140507050_entry*)entry)->unk08;
            for (;;) {
                while (_InterlockedCompareExchange((volatile long*)entry, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                char* first = *head;
                bool popped;
                if (first) {
                    node = first;
                    *head = ((Struct_140507050_Obj140507050_first*)first)->unk18;
                    ((Struct_140507050_Obj140507050_first*)first)->unk18 = nullptr;
                    popped = true;
                    if (!*head) {
                        ((Struct_Obj140507050_entry*)entry)->unk10 = (unsigned long long)head;
                    }
                } else {
                    popped = false;
                }
                *(volatile long*)entry = 0;
                _mm_mfence();
                if (!popped) {
                    break;
                }
                unsigned long long item = ((Struct_140507050_Obj140507050_node*)node)->unk10;
                ((Struct_140507050_Obj140507050_node*)node)->unk10 = 0;
                BSResource_ClaimCacheSlot(arr3, (BSResourceCacheSlot*)item);
                long state = ((Struct_140507050_Obj140507050_node*)node)->unk0C;
                long prev;
                do {
                    prev = state;
                    state = _InterlockedCompareExchange(
                        (volatile long*)&((Struct_140507050_Obj140507050_node*)node)->unk0C,
                        (state & 0x7FFFFFF) | 0x50000000,
                        state);
                } while (state != prev);
            }
            --count2;
        } while (count2);

        CRT_EHVectorDestructorIterator(arr3, 0x28, 0x200, EmptyFunction_07340);
        CRT_EHVectorDestructorIterator(q2, 0x18, 2, EmptyFunction_072f0);
        CRT_EHVectorDestructorIterator(q1, 0x18, 8, EmptyFunction_072f0);
    }
};

}  // namespace

extern "C" void sub_140507050(Obj140507050* self) {
    self->Obj140507050::~Obj140507050();
}
