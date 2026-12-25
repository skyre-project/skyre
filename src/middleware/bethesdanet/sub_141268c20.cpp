// name: std::_Uninitialized_copy<0x380>  // src: GUESS (confidence: high) (Copy-constructs 0x380-byte elements [a2,a3) into a4 with EH unwind bookkeeping; returns the advanced dest)
// Copy-constructs 0x380-byte elements [a2,a3) into a4 with EH unwind bookkeeping; returns the advanced dest.
#include <stddef.h>
extern "C" void bnet_CatalogRecord_CatalogRecord_Copy(void* dst, void* src);  // 14126d8d0

extern "C" void* sub_141268c20(void* a1, char* a2, char* a3, char* a4) {
    struct Unwind {
        void* ctx;
        char* begin;
        char* cur;
    };
    Unwind u;
    u.ctx = a1;
    u.begin = a4;
    u.cur = a4;
    try {
        for (char* i = a2; i != a3; i += 0x380) {
            bnet_CatalogRecord_CatalogRecord_Copy(a4, i);
            a4 += 0x380;
            u.cur = a4;
        }
    } catch (...) {
        throw;
    }
    return a4;
}
