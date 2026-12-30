// name: GetSingleton  // src: GUESS (confidence: medium) (guarded one-time init placement-constructs a static Whole, registers atexit teardown, returns instan)
// sub_140398820: thread-safe singleton accessor initializing DAT_1431e01a0
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct Opaque_140398820_instance;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_14174b200();

extern "C" char DAT_1431e01a0[];
extern "C" int DAT_1431e01f8;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct Guard {
    __forceinline ~Guard() { crt_Init_thread_footer(&GetSingleton_98820_guard); }
};

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() { BSTArrayBase_ctor(this); }
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
    __forceinline ~SubB() { BSTArrayBase_ctor(this); }
};

struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { BSTArrayBase_ctor(this); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}
};

struct Whole {
    Pair p0;
    Pair p1;
    Pair p2;
    uint64_t f48;
    uint8_t f50;
    __forceinline Whole() : f48(0), f50(0) {}
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}
};

}  // namespace

extern "C" void* sub_140398820() {
    // One-time init: the guard is taken only when the counter reads -1.
    if (GetSingleton_98820_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&GetSingleton_98820_guard);
        if (GetSingleton_98820_guard == -1) {
            Guard g;
            Opaque_140398820_instance* instance = (Opaque_140398820_instance*)(GetSingleton_98820_static_data);  // src: GUESS (medium)
            __assume(instance != nullptr);
            new (instance) Whole();
            crt_atexit(sub_14174b200);
            return instance;  // src: GUESS (low)
        }
    }
    return GetSingleton_98820_static_data;
}
