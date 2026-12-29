// name: hkbSceneModifierUtils::applySceneModifiers  // src: FO4_PDB (hkbSceneModifierUtils::applySceneModifiers, grow rv6 G1)
// sub_140aff070: for each non-null object pointer in characters[0..a3), call its vtable slot +0x18 with (obj, a1, f).
extern "C" void sub_140aff070(void* a1, void** characters /* src: GUESS (low) */, int count /* src: GUESS (low) */, float f) {
    if (count > 0) {
        size_t n = (unsigned)count;
        do {
            void* o = *characters;
            if (o)
                (*(void (**)(void*, void*, float))(*(char**)o + 0x18))(o, a1, f);
            ++characters;
            --n;
        } while (n);
    }
}
