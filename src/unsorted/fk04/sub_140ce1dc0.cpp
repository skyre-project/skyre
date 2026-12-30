// name: GetSingleton_Lazy  // src: GUESS (confidence: medium) (double-checked guard, placement-new of SingletonObj into static storage, atexit registration of tear)
// sub_140ce1dc0: thread-safe singleton getter for DAT_143275580
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417b1030();

extern "C" void BSTArray_dtor_e1bc0(void*);  // 140ce1bc0: destructor of the array
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30: destructor of its storage
extern "C" void crt_Init_thread_abort(void* guard);  // 1415a7c7c: _Init_thread_abort

extern "C" char DAT_143275580[];
extern "C" int DAT_1432755d8;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct StorageGuard {  // frees the storage if the rest of the array cannot be built
    void* storage;
    __forceinline ~StorageGuard() {
        if (storage)
            BSTArrayHeapAllocator_dtor(storage);
    }
};

struct Pair {
    char storage[0x10];
    char size[0x08];
    __forceinline Pair() {
        BSTArrayHeapAllocator_ctor(storage);
        StorageGuard guard{storage};
        BSTArrayBase_ctor(size);
        guard.storage = nullptr;
    }
    __forceinline ~Pair() { BSTArray_dtor_e1bc0(this); }
};

struct SingletonObj {
    Pair p0;
    Pair p1;
    Pair p2;
    uint64_t field_48;
    uint8_t field_50;

    __forceinline SingletonObj() : p0(), p1(), p2(), field_48(0), field_50(0) {}
};

struct Guard {
    bool active;
    __forceinline ~Guard() {
        if (active)
            crt_Init_thread_abort(&GetSingleton_Lazy_guard);
    }
};

}  // namespace

extern "C" void* sub_140ce1dc0() {
    if (GetSingleton_Lazy_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&GetSingleton_Lazy_guard);
        if (GetSingleton_Lazy_guard == -1) {
            Guard g{true};
            SingletonObj* p = (SingletonObj*)GetSingleton_Lazy_static_pSingletonObj;
            __assume(p != nullptr);
            new (p) SingletonObj();
            crt_atexit(sub_1417b1030);
            g.active = false;
            crt_Init_thread_footer(&GetSingleton_Lazy_guard);
            return p;
        }
    }
    return GetSingleton_Lazy_static_pSingletonObj;
}
