// name: `anonymous namespace'::CheckOpenEffectTarget  // src: FO4_PDB (`anonymous namespace'::CheckOpenEffectTarget, Diaphora partial match (Same rare KOKA hash, ratio 0.895), agrees with candidate rank 1)
// sub_1405d9ab0: guarded vtable check on *a1, then test flags 0x1d / 0x1c via sub_1402e3a80.

namespace {
// Struct_1405d9ab0_arArgs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d9ab0_arArgs {
    void* target;  // 00  // src: FO4_PDB (confidence: high) (ActiveEffectFactory::CheckTargetArgs::pTarget)
};
static_assert(sizeof(Struct_1405d9ab0_arArgs) == 0x8, "Struct_1405d9ab0_arArgs layout");
}

extern "C" bool TESObjectREFR_IsReferenceFormType(void* a);  // 1402e3a80

extern "C" bool sub_1405d9ab0(Struct_1405d9ab0_arArgs* arArgs /* name src: FO4_PDB */) {
    void* obj = arArgs->target;  // src: GUESS (medium)
    if (!obj) return false;
    // Slot 0x10 must report the object as usable before the other checks apply.
    if (!(*(void* (**)(void*))(*(char**)obj + 0x10))(obj)) return false;
    // Vtable slot 0x18 is a predicate on the same object; reject when it is set.
    if ((*(unsigned char (**)(void*))(*(char**)arArgs->target + 0x18))(arArgs->target)) return false;
    return TESObjectREFR_IsReferenceFormType((char*)0x1d) || TESObjectREFR_IsReferenceFormType((char*)0x1c);
}
