// name: BSPlatform_ProcessDualPassDispatch  // src: GUESS (confidence: low) (two identical sub_140a6b4e0 passes over this+0x28 and this+0x10, then a flag selects a tail-call tar)
// sub_140a683f0: two sub_140a6b4e0 passes on this+0x28 / this+0x10, then tail-call ae80 or aac0 by flag.
#include "types/Struct_140a6b4e0.h"
extern "C" void sub_140a6b4e0(void*, const void*, void*);
extern "C" long long sub_140a6ae80(void*, void*);
extern "C" long long sub_140a6aac0(void*, void*, unsigned char, unsigned char, bool);

extern "C" long long sub_140a683f0(char* self /* src: GUESS (medium) */, Struct_140a6b4e0* searchKey /* src: GUESS (low) */, unsigned char useAltPath /* src: GUESS (medium) */, unsigned char mergeFlag /* src: GUESS (low) */) {
    sub_140a6b4e0(self, searchKey, self + 0x28);
    sub_140a6b4e0(self, searchKey, self + 0x10);
    if (useAltPath)
        return sub_140a6ae80(self, searchKey);
    return sub_140a6aac0(self, searchKey, 1, mergeFlag, 0);
}
