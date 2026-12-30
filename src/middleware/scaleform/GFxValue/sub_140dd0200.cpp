// name: GASTextSnapshotObject::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASTextSnapshotObject's vtable 141a37d30 in the GFx 3.3.94 library)
// sub_140dd0200: calls sub_140dcfdc0 on this+0x68, then tail-calls sub_140d125c0(this).

namespace {
// Struct_140dd0200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd0200_a1 {
    unsigned char _pad_0[0x68];
    unsigned char charRefs[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd0200_a1) == 0x70, "Struct_140dd0200_a1 layout");
}
extern "C" void GArray_GFxStaticTextSnapshotData_CharRef_dtor(void*);  // 140dcfdc0
extern "C" long long GASObject_Finalize_GC(void*);  // 140d125c0

extern "C" long long sub_140dd0200(Struct_140dd0200_a1* finalizedObject /* src: GUESS (high) */) {
    GArray_GFxStaticTextSnapshotData_CharRef_dtor(&finalizedObject->charRefs);
    return GASObject_Finalize_GC(finalizedObject);
}
