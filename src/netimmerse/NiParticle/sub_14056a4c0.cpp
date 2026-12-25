// name: NiParticleSystem_GetEmitOffset  // src: GUESS (confidence: low) (calls a helper on base+1, then conditionally adds base[0xA..0xC] a velocity-like vector when its dot)
// sub_14056a4c0: call sub_1405691d0(a1, a2+1, a3); if dot(a2[0xA..0xC], a3[0..2]) > 0, a1 += a2[0xA..0xC]; return a1.
extern "C" void CombatUtilities_CalculateMovementAngle(void* a, void* b, void* c);  // 1405691d0

extern "C" float* sub_14056a4c0(float* out /* src: GUESS (medium) */, float* emitter /* src: GUESS (low) */, float* dir /* src: GUESS (medium) */) {
    CombatUtilities_CalculateMovementAngle(out, emitter + 1, dir);
    float* out_ptr = out;  // src: GUESS (low) returned value aliases out
    // emitter[0xA..0xC] is a velocity-like vector; add it only when it points along dir
    if ((float)((float)((float)(emitter[0xB] * dir[1]) + (float)(emitter[0xA] * dir[0])) + (float)(emitter[0xC] * dir[2])) > 0.0f) {
        out[0] = emitter[0xA] + out[0];
        out[1] = emitter[0xB] + out[1];
        out[2] = emitter[0xC] + out[2];
    }
    return out_ptr;  // src: GUESS (low)
}
