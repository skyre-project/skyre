// name: hkLocalFrame::getDescendants  // src: HAVOK_SDK (vtable slot 0xe of hkLocalFrame, declared by hkLocalFrame: void getDescendants(void* descendants, hkMemoryAllocator* a))
// sub_140ab5220: iterate vcall(0x50) children via vcall(0x58), append non-null to ArrData, call vfunc 0x70
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkLocalFrame.h"
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140ab5220(hkLocalFrame* frame /* src: GUESS (high) */, ArrData* descendants /* name src: FO4_PDB */, hkMemoryAllocator* a /* name src: FO4_PDB */) {
    int result = frame->getNumChildFrames();
    if (result) {
        int childIndex = 0;
        result = frame->getNumChildFrames();
        if (result > 0) {
            do {
                hkLocalFrame* child = frame->getChildFrame((unsigned)childIndex);
                if (child) {
                    if (descendants->count == (int)(descendants->cap & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore((void***)a, descendants, 8);
                    descendants->data[descendants->count++] = child;
                    child->getDescendants(descendants, a);
                }
                ++childIndex;
                result = frame->getNumChildFrames();
            } while (childIndex < result);
        }
    }
    return result;
}
