// name: NiPointerAssign  // src: GUESS (confidence: medium) (releases old non-null value via sub_140cf3270, stores new pointer, returns the slot; refcount-style )
// Replaces the pointer in *slot with newval, first releasing the old non-null value via sub_140cf3270; returns slot.
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" void** sub_14012db90(void** a1, void* newRef /* src: GUESS (medium) */) {
    void* v = *a1;
    if (v)
        GRefCountNTSImpl_Release(v);
    *a1 = newRef;
    return a1;
}
