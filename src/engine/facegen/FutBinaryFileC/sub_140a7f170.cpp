// name: std::deque<T>::_Growmap  // src: GUESS (confidence: high) (header comment describes deque map growth)
// sub_140a7f170 -- std::deque<T>::_Growmap(count) for a deque with one element per block (jsoncpp reader stack):
// {+0 proxy, +8 map, +0x10 mapsize, +0x18 myoff, +0x20 mysize}. Grow the map to the next power of two that adds
// at least `count` slots (minimum 8), copy the block pointers so the ring stays contiguous from myoff, zero the new
// slots, free the old map (big-block aligned allocations keep the real pointer at [-8]) and install the new one.
// A trapping stub here left the map null and push_back (sub_140a89830) indexed it.
#include <string.h>

// Opaque_140a7f170_real: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a7f170_real;
typedef unsigned long long u64;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0: operator new
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized operator delete
extern "C" __declspec(noreturn) void std_deque_Xlen_7f980();  // _Xlen ("deque<T> too long")
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_140a7f170(u64* d /* src: GUESS (high) deque control block */, u64 count /* src: GUESS (high) slots to add */) {
    u64 mapsize = d[2];  // src: GUESS (medium) current map capacity
    u64 newsize = mapsize ? mapsize : 1;  // src: GUESS (medium) new map capacity
    while (newsize - mapsize < count || newsize < 8) {
        if (0x3FFFFFFFFFFFFFFULL - newsize < newsize)
            std_deque_Xlen_7f980();
        newsize *= 2;
    }
    u64 inc = newsize - mapsize;  // src: GUESS (medium) slots added
    u64 boff = d[3];  // src: GUESS (medium) ring offset of first block
    u64 bytes = newsize <= 0x1FFFFFFFFFFFFFFFULL ? 8 * newsize : ~0ULL;  // src: GUESS (medium) map byte size
    void** map;  // src: GUESS (medium) new block map
    if (bytes < 0x1000) {
        map = bytes ? (void**)MemoryManager_Allocate_0b9f0(bytes) : 0;
    } else {
        u64 big = bytes + 0x27;  // over-allocate so the map can be 32-byte aligned
        if (big < bytes)
            big = ~0ULL;
        u64 raw = (u64)MemoryManager_Allocate_0b9f0(big);  // src: GUESS (medium) real allocation pointer
        if (!raw)
            _invalid_parameter_noinfo_noreturn();
        map = (void**)((raw + 0x27) & ~0x1FULL);
        ((u64*)map)[-1] = raw;
    }
    void** old = (void**)d[1];  // src: GUESS (medium) previous map
    u64 tail = 8 * mapsize - 8 * boff;  // src: GUESS (medium) bytes from boff to end of old map
    memmove(map + boff, old + boff, tail);  // [myboff, mapsize) stays in place
    char* after = (char*)(map + boff) + tail;  // src: GUESS (medium) first slot after the moved tail
    char* zero;  // src: GUESS (medium) start of slots to clear
    u64 zbytes;  // src: GUESS (medium) bytes to clear
    if (boff > inc) {
        memmove(after, old, 8 * inc);  // wrap: first inc slots move to the end
        memmove(map, old + inc, 8 * boff - 8 * inc);  // the rest move down to the front
        zero = (char*)map + 8 * boff - 8 * inc;
        zbytes = 8 * inc;
    } else {
        memmove(after, old, 8 * boff);  // [0, myboff) follows the tail
        memset(after + 8 * boff, 0, 8 * (inc - boff));
        zero = (char*)map;
        zbytes = 8 * boff;
    }
    memset(zero, 0, zbytes);
    if (old) {
        u64 oldbytes = 8 * d[2];  // src: GUESS (medium) old map byte size
        void* p = old;  // src: GUESS (medium) pointer to pass to operator delete
        if (oldbytes >= 0x1000) {
            Opaque_140a7f170_real* real = (Opaque_140a7f170_real*)((void**)old)[-1];  // src: GUESS (medium) real pointer stored before aligned map
            if ((u64)((char*)old - (char*)real - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = real;
            oldbytes += 0x27;
        }
        operator_delete_sized(p, oldbytes);
    }
    d[1] = (u64)map;
    d[2] += inc;
}
