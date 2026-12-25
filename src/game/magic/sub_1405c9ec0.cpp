// name: `anonymous namespace'::CheckLockEffectTarget  // src: FO4_PDB (`anonymous namespace'::CheckLockEffectTarget, Diaphora partial match (Same rare KOKA hash, ratio 0.885), agrees with candidate rank 1)
// sub_1405c9ec0: vtable-gated check (slot +0x10 nonzero, slot +0x18 false) then sub_1402e3a80(0x1D) || sub_1402e3a80(0x1C)

namespace {
// Struct_1405c9ec0_arArgs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c9ec0_arArgs {
    void* target;  // 00  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pTarget)
};
static_assert(sizeof(Struct_1405c9ec0_arArgs) == 0x8, "Struct_1405c9ec0_arArgs layout");
}

extern "C" bool TESObjectREFR_IsReferenceFormType(void* a);  // 1402e3a80

extern "C" bool sub_1405c9ec0(Struct_1405c9ec0_arArgs* arArgs /* name src: FO4_PDB */) {
    return (*(long long (**)(void*))(*(char**)arArgs->target + 0x10))(arArgs->target) && !(*(bool (**)(void*))(*(char**)arArgs->target + 0x18))(arArgs->target) && (TESObjectREFR_IsReferenceFormType((char*)0x1D) || TESObjectREFR_IsReferenceFormType((char*)0x1C));
}
