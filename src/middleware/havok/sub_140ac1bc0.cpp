// name: hkScanReportUtil::calcTextPath  // src: HAVOK_SDK (similar code, object vote 0.822, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::calcTextPath(hkTrackerScanSnapshot const *,hkPointerMap<hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> const &,hkTrackerScanSnapshot::Block const *,hkStringBuf &))
// Builds a joined string from (ptr,ptr) pairs into a stack-buffered list, then frees the list buffer via vtable.
#include "types/hkTrackerScanSnapshot__Block.h"
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkStringBuf.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac1bc0_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ac1bc0_p {
    void* block;                        // 00  src: GUESS (medium)
    void* childBlock;                        // 08  src: GUESS (medium)
};
}

extern "C" void hkStringBuf_clear(char* a);  // 140aadce0
extern "C" void hkStringBuf_append(char* a, const char* s, int n);  // 140aae3a0
extern "C" const char* hkScanReportUtil_calcMemberName(char* a, void* b, void* c);  // 140ac0c00
extern "C" void hkScanReportUtil_calcPath(void* a, unsigned long long b, void* c);  // 140ac1ae0

extern "C" char DAT_1419bee6c[];
extern "C" char DAT_1419c04c8[];
extern "C" char DAT_1420bce08[];

struct Opaque_140ac1bc0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ac1bc0(hkTrackerScanSnapshot* scanSnapshot /* src: GUESS (medium) */, Opaque_140ac1bc0_a2* parentMap /* src: GUESS (medium) */, hkTrackerScanSnapshot__Block* root /* src: GUESS (medium) */, hkStringBuf* text /* src: GUESS (medium) */) {
    struct Lst {
        char* p;
        int n;
        int f;
        char b[0x88];
    } s;
    s.n = 0;
    s.f = 0x80000010;
    s.p = s.b;
    hkScanReportUtil_calcPath(parentMap, (unsigned long long)root, &s.p);
    hkStringBuf_clear((char*)text);
    int index = 0;
    long long result = (unsigned)(s.n - 1);
    if (s.n - 1 > 0) {
        long long k = 0;
        do {
            void* block = ((Struct_140ac1bc0_p*)(&((unsigned long long*)s.p)[k]))->block;
            void* childBlock = ((Struct_140ac1bc0_p*)(&((unsigned long long*)s.p)[k]))->childBlock;
            if (k > 0)
                hkStringBuf_append((char*)text, str_Dot_2, -1);
            const char* memberName = hkScanReportUtil_calcMemberName((char*)scanSnapshot, block, childBlock);
            if (!memberName)
                memberName = "#";
            hkStringBuf_append((char*)text, memberName, -1);
            ++index;
            ++k;
            result = (unsigned)(s.n - 1);
        } while (index < (int)result);
    }
    s.n = 0;
    if (s.f >= 0)
        return ((long long (*)(hkMemoryAllocator*, char*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, s.p, ((unsigned)s.f & 0x3fffffff) << 3);
    return result;
}
