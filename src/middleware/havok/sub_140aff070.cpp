// name: hkbSceneModifierUtils::applySceneModifiers  // src: FO4_PDB (hkbSceneModifierUtils::applySceneModifiers, grow rv6 G1)
// sub_140aff070: for each non-null object pointer in a2[0..a3), call its vtable slot +0x18 with (obj, a1, f).
extern "C" void sub_140aff070(void* a1, void** a2, int a3, float f) {
    if (a3 > 0) {
        size_t n = (unsigned)a3;
        do {
            void* o = *a2;
            if (o)
                (*(void (**)(void*, void*, float))(*(char**)o + 0x18))(o, a1, f);
            ++a2;
            --n;
        } while (n);
    }
}
