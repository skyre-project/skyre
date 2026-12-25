// name: GASPrototype<GASBitmapData,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBitmapData,GASEnvironment>'s vtable 141a32360 in the GFx 3.3.94 library)
// sub_140dac7c0: Scaleform GFx dispatch on a 3-way mode (r8d): 0 -> sub_140dab920, 1 -> sub_140dab860,
// 2 -> sub_140daba30 (all tail calls with the same (rcx, rdx)); any other mode returns without doing anything.
#include "types/GRefCountCollector_323.h"

// Opaque_140dac7c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac7c0_self;

extern "C" void GASPrototype_ForEachChild_GC_ab920(char* self, char* pool);  // 140dab920
extern "C" long long GASPrototype_ForEachChild_GC_ab860(long long self /* src: GUESS (low) */, long long pool /* src: GUESS (low) */);  // 140dab860
extern "C" void GASPrototype_ForEachChild_GC_aba30(char* self /* src: GUESS (low) */, char* pool /* src: GUESS (low) */);  // 140daba30

extern "C" void sub_140dac7c0(Opaque_140dac7c0_self* self, GRefCountCollector_323* pool /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_ab920((char*)self, (char*)pool);
        break;
    case 1:
        GASPrototype_ForEachChild_GC_ab860((long long)self, (long long)pool);
        break;
    case 2:
        GASPrototype_ForEachChild_GC_aba30((char*)self, (char*)pool);
        break;
    }
}
