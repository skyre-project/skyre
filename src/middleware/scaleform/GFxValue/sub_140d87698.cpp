// name: GVClass_141a2e9e0::DeletingDestructorThunk  // src: GUESS (confidence: low) (adjustor thunk: moves this back by 0x78 and tail-jumps to sub_140d876e0, which takes (object, char) like a scalar deleting destructor)
// sub_140d87698: turns a pointer to the subobject at +0x78 back into the whole object and jumps to sub_140d876e0 with the second argument unchanged.

struct GVClass_141a2e9e0;

// The second argument is declared full width because the thunk forwards rdx untouched.
extern "C" GVClass_141a2e9e0* GASPrototype_GASLoadVarsObject_GASEnvironment_delete(GVClass_141a2e9e0* object, unsigned long long deleteFlags);  // 140d876e0

extern "C" GVClass_141a2e9e0* sub_140d87698(char* subobject /* src: GUESS (high) (points 0x78 bytes into the object) */,
                                            unsigned long long deleteFlags /* src: GUESS (low) (forwarded whole in rdx) */) {
    GVClass_141a2e9e0* object = reinterpret_cast<GVClass_141a2e9e0*>(subobject - 0x78);
    return GASPrototype_GASLoadVarsObject_GASEnvironment_delete(object, deleteFlags);
}
