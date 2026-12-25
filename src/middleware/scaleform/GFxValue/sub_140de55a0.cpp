// name: GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorMatrixFilterObject,GASEnvironment>'s vtable 141a3aff0 in the GFx 3.3.94 library)
// sub_140de55a0: hands its first two arguments to one of three helpers chosen by the third argument (0, 1 or 2); any other value makes no call.

// Opaque_140de55a0_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de55a0_object;

// Opaque_140de55a0_collector: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de55a0_collector;

extern "C" void GASPrototype_ForEachChild_GC_e4e40(Opaque_140de55a0_object* object, Opaque_140de55a0_collector* collector);  // 140de4e40
extern "C" long long GASPrototype_ForEachChild_GC_e4d80(Opaque_140de55a0_object* object, Opaque_140de55a0_collector* collector);  // 140de4d80
extern "C" void GASPrototype_ForEachChild_GC_e4f50(Opaque_140de55a0_object* object, Opaque_140de55a0_collector* collector);  // 140de4f50

extern "C" void sub_140de55a0(Opaque_140de55a0_object* object /* src: GUESS (medium) */,
                              Opaque_140de55a0_collector* collector /* src: GUESS (low) */,
                              unsigned int mode /* src: GUESS (high) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_e4e40(object, collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_e4d80(object, collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_e4f50(object, collector);
        return;
    default:
        return;
    }
}
