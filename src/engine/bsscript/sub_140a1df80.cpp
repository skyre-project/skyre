// name: BGSShaderParticleGeometryData_Apply_Native  // src: GUESS (confidence: medium) (Papyrus native of ShaderParticleGeometry: BSTempEffectSPG::FindOrCreate with the fade time)
// sub_140a1df80: forwards its third integer argument and fourth float argument to sub_1404b4f20; the first two
// arguments are unused. Retail jumps straight into sub_1404b4f20, so this is a tail call.

extern "C" void BSTempEffectSPG_FadeInSPG(void* p /* src: GUESS (medium) (the third argument of this wrapper, passed on as the first) */,
                                          float f /* src: GUESS (low) (the fourth argument of this wrapper, passed on as the second) */);

extern "C" void sub_140a1df80(unsigned long long /* src: GUESS (high) (unused, rcx) */,
                              unsigned long long /* src: GUESS (high) (unused, rdx) */,
                              void* p /* src: GUESS (medium) (r8) */,
                              float f /* src: GUESS (low) (xmm3) */) {
    BSTempEffectSPG_FadeInSPG(p, f);
}
