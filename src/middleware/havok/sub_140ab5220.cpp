// name: hkLocalFrame::getDescendants  // src: HAVOK_SDK (vtable slot 0xe of hkLocalFrame, declared by hkLocalFrame: void getDescendants(void* descendants, hkMemoryAllocator* a))
// sub_140ab5220: iterate vcall(0x50) children via vcall(0x58), append non-null to ArrData, call vfunc 0x70
#include "types/hkLocalFrame.h"
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" int sub_140ab5220(hkLocalFrame* a1, ArrData* descendants /* name src: FO4_PDB */, hkMemoryAllocator* a /* name src: FO4_PDB */) {
    int result = a1->getNumChildFrames();
    if (result) {
        int v7 = 0;
        result = a1->getNumChildFrames();
        if (result > 0) {
            do {
                hkLocalFrame* v8 = a1->getChildFrame((unsigned)v7);
                if (v8) {
                    if (descendants->count == (int)(descendants->cap & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore((void***)a, descendants, 8);
                    descendants->data[descendants->count++] = v8;
                    v8->getDescendants(descendants, a);
                }
                ++v7;
                result = a1->getNumChildFrames();
            } while (v7 < result);
        }
    }
    return result;
}
