// name: hkTrackerScanSnapshot::findBlocksByType  // src: HAVOK_SDK (similar code, object vote 0.777, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkTrackerScanSnapshot::findBlocksByType(char const *,hkArray<hkTrackerScanSnapshot::Block *,hkContainerHeapAllocator> &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Filters a1's entries (via sub_140abb5c0 / sub_140abb490 predicates) into the growable array a3.
#include "types/hkTrackerScanSnapshot.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab8b20_blocksOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab8b20_blocksOut {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab8b20_blocksOut) == 0x10, "Struct_140ab8b20_blocksOut layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkTrackerTypeTreeNode_isNamedType_bb5c0(char* a, char* b);  // 140abb5c0
extern "C" char* hkSubString_equals_bb490(char* a, char* b, void* c);  // 140abb490

struct Opaque_140ab8b20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ab8b20(hkTrackerScanSnapshot* self, Opaque_140ab8b20_a2* name /* name src: FO4_PDB */, ArrData* blocksOut /* name src: FO4_PDB */) {
    int index = 0;
    ((Struct_140ab8b20_blocksOut*)blocksOut)->count = 0;
    if (self->blocks.size > 0) {
        long long offset = 0;
        do {
            char** blockType = *(char***)(offset + (long long)self->blocks.data);
            char isNamed;
            char isEqual;
            if (*blockType && *hkTrackerTypeTreeNode_isNamedType_bb5c0(*blockType, &isNamed) && *hkSubString_equals_bb490(*blockType + 8, &isEqual, name)) {
                if (((Struct_140ab8b20_blocksOut*)blocksOut)->count == (((Struct_140ab8b20_blocksOut*)blocksOut)->capacityAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, blocksOut, 8);
                ((char**)*(void**)blocksOut)[(((Struct_140ab8b20_blocksOut*)blocksOut)->count)++] = (char*)blockType;
            }
            ++index;
            offset += 8;
        } while (index < self->blocks.size);
    }
}
