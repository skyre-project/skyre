// name: BSPlatform::CategoryList::~CategoryList_Entries  // src: GUESS (confidence: medium) (destroy elements and free array at +0x18)
// sub_14129b610: destroy elements and free array at +0x18
#include <stdint.h>

extern "C" unsigned AsyncResult_Wait(char* result);  // 14129c100
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct Elem {
    char* s0;
    char* s1;
    char* s2;
    char pad[8];
    __forceinline ~Elem() {
        BSFixedString_Release(&s2);
        BSFixedString_Release(&s1);
        BSFixedString_Release(&s0);
    }
    static void operator delete(void* p, size_t) noexcept {
        reinterpret_cast<void (*)(void*, size_t)>(&operator_delete_sized)(p, 0x20);
    }
};

struct ArrBase {
    Elem** data;
    uint64_t pad20;
    __forceinline ~ArrBase() {
        reinterpret_cast<void (*)(void*)>(&BSTArrayHeapAllocator_dtor)(this);
    }
};

struct Arr : ArrBase {
    uint32_t size;
    uint32_t cap;
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(&data));
            size = 0;
        }
    }
    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(&data));
            size = 0;
        }
        reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&size);
    }
};

struct Obj14129b610 {
    char pad0[0x18];
    Arr arr;

    __forceinline ~Obj14129b610() {
        AsyncResult_Wait(reinterpret_cast<char*>(this));
        for (uint32_t i = 0; i < arr.size; ++i) {
            Elem* e = arr.data[i];
            if (e) {
                delete e;
            }
        }
        arr.Clear();
    }
};
}  // namespace

extern "C" void sub_14129b610(Obj14129b610* self /* src: GUESS (high) */) {
    self->Obj14129b610::~Obj14129b610();
}
