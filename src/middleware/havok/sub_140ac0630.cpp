// name: operator<<(hkOstream &, hkScanReportUtil::MemorySize const &)  // src: HAVOK_SDK (between matched neighbours of the same object 0.811, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & operator<<(hkOstream &,hkScanReportUtil::MemorySize const &))
// sub_140ac0630: build a stack string buffer, append/transfer via helpers, then virtual-call the global sink (slot 4) and return a1.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "types/hkOstream.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac0630_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac0630_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ac0630_a2) == 0x10, "Struct_140ac0630_a2 layout");
}

namespace {
// Struct_140ac0630_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac0630_o {
    void* textData;                        // 00  src: GUESS (medium)
    int textSize;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac0630_o) == 0x10, "Struct_140ac0630_o layout");
}
extern "C" char* ReturnArgument_aebb0(char* a);  // 140aaebb0
extern "C" void hkOstream_isOk(void* a, void* b);  // 140aaf2f0
extern "C" void hkScanReportUtil_memorySizeToText(void* p, unsigned n, void* out);  // 140ac06f0
extern "C" char DAT_1420bce00[];

extern "C" void* sub_140ac0630(hkOstream* a1, Struct_140ac0630_a2* source /* src: GUESS (medium) */) {
    // retail rsp+0x20..0x130: ONE inplace string buffer {data +0, size +8, capacity|flags +0xC, inline 0x80 bytes +0x10}
    // followed by a second 0x80-byte inline area (+0x90) that sub_140aaebb0's result is pointed at. The capacity word
    // was a separate local (recneighbour_audit, 2026-11-22): the callees grow the buffer through the record pointer,
    // so the `capacity >= 0` test that frees a grown buffer (retail +0xa0) was constant-folded away.
    struct {
        char* data;
        int size;
        int capFlags;
        char inl[0x80];
        char inl2[0x80];
    } sb;
    sb.capFlags = 0x80000080;
    sb.size = 1;
    sb.data = sb.inl;
    sb.inl[0] = 0;
    Struct_140ac0630_o* o = (Struct_140ac0630_o*)ReturnArgument_aebb0((char*)&sb);
    o->textData = sb.inl2;
    o->textSize = 0x80;
    o->capacityAndFlags = 0x80000080;
    hkScanReportUtil_memorySizeToText(source->unk00, source->unk08, &sb);
    hkOstream_isOk(a1, &sb);
    sb.size = 0;
    if (sb.capFlags >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(sb.data, (unsigned)sb.capFlags & 0x3FFFFFFFu);
    return a1;
}
