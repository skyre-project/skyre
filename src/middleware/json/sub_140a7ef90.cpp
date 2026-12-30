// name: std::deque<Json::Value*>::_Growmap  // src: GUESS (confidence: high) (std::deque<T>::_Growmap(count) (block size 2): a1 = {proxy @0, map @+8, mapsize @+0x10, myoff @+0x18, mysize @+0x20})
// sub_140a7ef90 -- std::deque<T>::_Growmap(count) (block size 2): a1 = {proxy @0, map @+8, mapsize @+0x10,
// myoff @+0x18, mysize @+0x20}. Doubles the pointer map until it has room for `a2` more entries (min 8), allocates
// the new map (big blocks 32-byte aligned with a header word), copies the old entries rotated around myoff/2,
// zero-fills the rest, frees the old map (sized delete, size = 8 * old mapsize [+0x27 for big blocks]).
#include <string.h>

typedef unsigned long long u64;

extern "C" void* MemoryManager_Allocate_0b9f0(u64 size);  // 14010b9f0
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
extern "C" void std_deque_Xlen_7f960(void* self);  // 140a7f960

extern "C" void sub_140a7ef90(u64* deque /* src: GUESS (medium) */, u64 minGrow /* src: GUESS (medium) */) {
    u64 oldsz = deque[2];
    u64 n = 1;
    if (oldsz) n = oldsz;
    u64 grow;
    for (;;) {
        grow = n - oldsz;
        if (grow >= minGrow && n >= 8) break;
        if (0xFFFFFFFFFFFFFFFULL - n < n)
            std_deque_Xlen_7f960(deque);
        n *= 2;
    }
    u64 bytes = 8 * n;
    u64 half = deque[3] >> 1;
    u64* nm;
    bool big = false;
    if (n <= 0x1FFFFFFFFFFFFFFFULL) {
        if (bytes < 0x1000) {
            if (bytes)
                nm = (u64*)MemoryManager_Allocate_0b9f0(bytes);
            else
                nm = 0;
        } else {
            big = true;
        }
    } else {
        bytes = 0xFFFFFFFFFFFFFFFFULL;
        big = true;
    }
    if (big) {
        u64 want = bytes + 0x27;
        if (want <= bytes) want = 0xFFFFFFFFFFFFFFFFULL;
        void* raw = MemoryManager_Allocate_0b9f0(want);
        if (!raw) _invalid_parameter_noinfo_noreturn();
        nm = (u64*)(((u64)raw + 0x27) & ~0x1FULL);
        nm[-1] = (u64)raw;
    }

    u64 half8 = 8 * half;
    u64 tail = 8 * deque[2] - half8;
    memmove(&nm[half], (const void*)(deque[1] + half8), tail);
    const void* old = (const void*)deque[1];
    char* dst = (char*)&nm[half] + tail;
    char* zero;
    u64 zbytes;
    if (half > grow) {
        memmove(dst, old, 8 * grow);
        memmove(nm, (const void*)(8 * grow + deque[1]), half8 - 8 * grow);
        zero = (char*)nm + half8 - 8 * grow;
        zbytes = 8 * grow;
    } else {
        memmove(dst, old, half8);
        memset(dst + half8, 0, 8 * (grow - half));
        zbytes = half8;
        zero = (char*)nm;
    }
    memset(zero, 0, zbytes);
    char* oldmap = (char*)deque[1];
    if (oldmap) {
        u64 sz = 8 * deque[2];
        if (sz >= 0x1000) {
            char* raw = *(char**)(oldmap - 8);
            sz += 0x27;
            if ((u64)(oldmap - raw - 8) > 0x1F) _invalid_parameter_noinfo_noreturn();
            oldmap = raw;
        }
        operator_delete_sized(oldmap, sz);
    }
    deque[1] = (u64)nm;
    deque[2] += grow;
}
