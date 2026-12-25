// name: GASPrototype<GASDate,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASDate,GASEnvironment>'s vtable 141a35148 in the GFx 3.3.94 library)
// sub_140dbd090: picks one of three handlers from the small integer in r8d (kind 0, 1 or 2) and passes the first two arguments on
// unchanged. Kind 1 and kind 2 reach their handlers with the kind lowered by one (0 and 1); kind 0 keeps 0. Other values do nothing.

// sub_140dbc700: the handler for kind 0; src: GUESS (confidence: low) (target of the tail jump for kind == 0)
extern "C" long long GASPrototype_ForEachChild_GC_bc700(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */);  // 140dbc700
// sub_140dbc640: the handler for kind 1; src: GUESS (confidence: low) (target of the tail jump for kind == 1, which it gets as 0)
extern "C" long long GASPrototype_ForEachChild_GC_bc640(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */);  // 140dbc640
// sub_140dbc810: the handler for kind 2; src: GUESS (confidence: low) (target of the tail jump for kind == 2, which it gets as 1)
extern "C" long long GASPrototype_ForEachChild_GC_bc810(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */);  // 140dbc810

extern "C" long long sub_140dbd090(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */) {
    if (kind == 0)
        return GASPrototype_ForEachChild_GC_bc700(a, b, 0);
    if (kind == 1)
        return GASPrototype_ForEachChild_GC_bc640(a, b, 0);
    if (kind == 2)
        return GASPrototype_ForEachChild_GC_bc810(a, b, 1);
    return 0;
}
