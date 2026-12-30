// name: bnet_FnPairVector_Resize  // src: GUESS (confidence: medium) (std::vector<16-byte callable>::resize(n): zero-fill grow, sub_1412ff390 destroys the tail on shrink)
// self = {begin, end, cap} of 16-byte {p, fn} entries. n > capacity: grow (1.5x, at least n; > 0x0fffffffffffffff
// -> sub_1412ff950 length error), zero-fill the new tail, move the old entries over and let sub_141382db0 free the
// old block and adopt the new one. n > size: zero-fill up to n. n < size: destroy [begin+n, end) and set end.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_Change_array_82db0(void** self, long long items, long long size, long long capacity);  // 141382db0
extern "C" void std_Destroy_range_bnet_OwnedPointer_ff390(long long a1, void** begin, void** end);  // 1412ff390
extern "C" __declspec(noreturn) void std_vector_Xlen_ff950();

extern "C" void sub_1413822a0(void** self, unsigned long long n) {
    void** end = (void**)self[1];
    void** begin = (void**)self[0];
    unsigned long long size = (unsigned long long)((char*)end - (char*)begin) >> 4;
    unsigned long long cap = (unsigned long long)((char*)self[2] - (char*)begin) >> 4;
    if (n > cap) {
        if (n > 0x0fffffffffffffffULL)
            std_vector_Xlen_ff950();
        unsigned long long half = cap >> 1;
        unsigned long long newCap;
        if (cap > 0x0fffffffffffffffULL - half) {
            newCap = n;
        } else {
            newCap = half + cap;
            if (newCap < n)
                newCap = n;
        }
        void** buf = (void**)g_bnet_ModDetails_dtor_pItem(newCap << 4);
        void** d = buf + 2 * size;
        for (unsigned long long k = n - size; k; --k) {
            d[0] = 0;
            d[1] = 0;
            d += 2;
        }
        void** s = (void**)self[0];
        void** e = (void**)self[1];
        if (s != e) {
            void** o = buf;
            do {
                o[0] = s[0];
                o[1] = s[1];
                s[0] = 0;
                s[1] = 0;
                s += 2;
                o += 2;
            } while (s != e);
        }
        std_vector_Change_array_82db0(self, (long long)buf, n, newCap);
        return;
    }
    if (n > size) {
        for (unsigned long long k = n - size; k; --k) {
            end[0] = 0;
            end[1] = 0;
            end += 2;
        }
        self[1] = end;
        return;
    }
    if (n != size) {
        void** newEnd = begin + 2 * n;
        std_Destroy_range_bnet_OwnedPointer_ff390((long long)self, newEnd, end);
        self[1] = newEnd;
    }
}
