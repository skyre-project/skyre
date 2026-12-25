// name: hkaBoneNameMap_FindWithFallback  // src: GUESS (confidence: low) (asks the name table (slot 1); when that fails, shortens the name in a buffer and asks again)
// sub_140bbc570 -- lookup via vcall(+8); on miss, resolve name into a small buffer and retry
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkStringBuf_clear(void* p);  // 140aadce0
extern "C" int hkbBehaviorLinkingUtils_SplitAnnotationToEventAndPayload(void* a, void* buf, void* b);  // 140b2b5e0
extern "C" char* PTR_vftable_1420bce00;
namespace {
struct SmallBuf {
    char* p;
    int n;
    unsigned cap;
    char buf[128];
};
}
struct Opaque_140bbc570_b;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned long long sub_140bbc570(void** self, void* a, Opaque_140bbc570_b* b) {
    hkStringBuf_clear(b);
    unsigned long long r = (*(unsigned long long (**)(void*, void*))((char*)*self + 8))(self, a);
    if ((int)r == -1) {
        SmallBuf sb;
        sb.p = sb.buf;
        sb.cap = 0x80000080;
        sb.n = 1;
        sb.buf[0] = 0;
        int ok = hkbBehaviorLinkingUtils_SplitAnnotationToEventAndPayload(a, &sb, b);
        r = r & 0xffffffffULL;
        if (ok != 0) {
            unsigned x = (*(unsigned long long (**)(void*, void*))((char*)*self + 8))(self, sb.p);
            r = x;
        }
        sb.n = 0;
        if (-1 < (int)sb.cap)
            (*(void (**)(void*, void*, unsigned))(PTR_vftable_1420bce00 + 0x20))(&PTR_vftable_1420bce00, sb.p, sb.cap & 0x3fffffff);
    }
    return r;
}
