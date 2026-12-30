// name: std::_Uninitialized_copy<0x380>  // src: GUESS (confidence: high) (Copy-constructs 0x380-byte elements [a2,a3) into a4 with EH unwind bookkeeping; returns the advanced dest)
// Copy-constructs 0x380-byte elements [a2,a3) into a4 with EH unwind bookkeeping; returns the advanced dest.
#include <stddef.h>
extern "C" void bnet_CatalogRecord_CatalogRecord_Copy(void* dst, void* src);  // 14126d8d0

extern "C" void* sub_141268c20(void* owner /* src: GUESS (medium) */, char* sourceFirst /* src: GUESS (medium) */, char* sourceLast /* src: GUESS (medium) */, char* destBegin /* src: GUESS (medium) */) {
    struct Unwind {
        void* ctx;
        char* begin;
        char* cur;
    };
    Unwind u;
    u.ctx = owner;
    u.begin = destBegin;
    u.cur = destBegin;
    try {
        for (char* i = sourceFirst; i != sourceLast; i += 0x380) {
            bnet_CatalogRecord_CatalogRecord_Copy(destBegin, i);
            destBegin += 0x380;
            u.cur = destBegin;
        }
    } catch (...) {
        throw;
    }
    return destBegin;
}
