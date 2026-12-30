// name: hkPackfileSectionHeader::getExports  // src: HAVOK_SDK (called from a matched function 0.784, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkPackfileSectionHeader::getExports(void const *,hkArray<hkResource::Export,hkContainerHeapAllocator> &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca15f0: scan loop over a1's range, appending {a2+idx, ptr} pairs to the growable array a3
#include "types/hkPackfileSectionHeader.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ca15f0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca15f0_v11 {
    long long name;                    // 00  src: GUESS (medium)
    long long address;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca15f0_v11) == 0x10, "Struct_140ca15f0_v11 layout");
}

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" int extractAndAdvance_int(char* p, int* pv);  // 140ca17b0
extern "C" long long extractAndAdvanceString(char* p, int* pv);  // 140ca17c0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ca15f0(hkPackfileSectionHeader* self, char* sectionBegin, ArrData* exports) {
    long long unk24 = self->exportsOffset;
    long long result = (unsigned)(self->importsOffset - (int)unk24);
    int readPos = 0;
    char* i = sectionBegin + unk24;
    for (; readPos < (int)result; result = (unsigned)(self->importsOffset - self->exportsOffset)) {
        result = extractAndAdvance_int(i, &readPos);
        long long savedResult = (int)result;
        if ((int)result == -1)
            break;
        long long unk00 = extractAndAdvanceString(i, &readPos);
        if (exports->count == (int)(exports->cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, exports, 0x10);
        Struct_140ca15f0_v11* entry = &((Struct_140ca15f0_v11*)exports->data)[(int)(exports->count)++];
        entry->address = (long long)(sectionBegin + savedResult);
        entry->name = unk00;
    }
    return result;
}
