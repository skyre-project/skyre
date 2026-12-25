// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTextSnapshotObject,GASEnvironment>'s vtable 141a37e20 in the GFx 3.3.94 library)
// sub_140dd0180: forwards its arguments to one of three helpers by the value of the third argument: 0 and 1 go to
// sub_140dcf9d0 and sub_140dcf910 with the mode passed as 0, 2 goes to sub_140dcfae0 with the mode passed as 1, and any other value returns at once.

extern "C" unsigned long long GASPrototype_ForEachChild_GC_cf9d0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int mode /* src: GUESS (high) */);  // 140dcf9d0
extern "C" unsigned long long GASPrototype_ForEachChild_GC_cf910(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int mode /* src: GUESS (high) */);  // 140dcf910
extern "C" unsigned long long GASPrototype_ForEachChild_GC_cfae0(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int mode /* src: GUESS (high) */);  // 140dcfae0

extern "C" unsigned long long sub_140dd0180(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        return GASPrototype_ForEachChild_GC_cf9d0(a, b, 0);
    case 1:
        return GASPrototype_ForEachChild_GC_cf910(a, b, 0);
    case 2:
        return GASPrototype_ForEachChild_GC_cfae0(a, b, 1);
    default:
        return 0;
    }
}
