// name: hkPackfileData::addExport  // src: FO4_PDB (hkPackfileData::addExport, obj order: same position between paired neighbours, sim 0.93)
// sub_140cbfcd0: push (a2,a3) pair onto array at this+0x78 (grow when full); returns new count
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkPackfileData.h"


namespace {
// Struct_140cbfcd0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbfcd0_v6 {
    long long symbolName;                    // 00  src: GUESS (low)
    long long entryObject;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cbfcd0_v6) == 0x10, "Struct_140cbfcd0_v6 layout");
}

namespace {
struct ArrData {
    char* data;
    int count;
    unsigned int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" unsigned int sub_140cbfcd0(hkPackfileData* self, __int64 symbolName, __int64 object) {
    ArrData* unk78 = (ArrData*)&self->exports;
    if (unk78->count == (int)(unk78->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk78, 16);
    Struct_140cbfcd0_v6* entry = &((Struct_140cbfcd0_v6*)unk78->data)[(__int64)unk78->count];
    unsigned int result = unk78->count + 1;
    unk78->count = result;
    entry->symbolName = symbolName;
    entry->entryObject = object;
    return result;
}
