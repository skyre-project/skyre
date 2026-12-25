// name: [thunk]:GASTextSnapshotObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextSnapshotObject's vtable 141a37d78 in the GFx 3.3.94 library)
// sub_140dcfe80: adjusts the this pointer by -0x20 to reach the GASStyleSheetObject part of the object and forwards the call with the flags unchanged.

struct GASStyleSheetObject;

extern "C" GASStyleSheetObject* GASTextSnapshotObject_delete(GASStyleSheetObject* self, char flags);  // 140dcfff0

extern "C" GASStyleSheetObject* sub_140dcfe80(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASTextSnapshotObject_delete((GASStyleSheetObject*)(self - 0x20), flags);
}
