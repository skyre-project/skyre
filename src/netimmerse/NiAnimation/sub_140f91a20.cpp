// name: NiRotKey::Interpolate  // src: GUESS (confidence: medium) (thunk through key-type table slot, forwards time and key values to quaternion slerp sub_140ef8b30)
// sub_140f91a20: rotation-key interpolation entry of the NiAnimation key function table (called through
// [table + type*8 + 0x60] by sub_140f6f860): (t in xmm0, key a in rdx, key b in r8, out in r9) -> tail jump to the
// quaternion interpolation sub_140ef8b30(out, t, &a.value, &b.value) (the key's value follows its 4-byte time).
// Retail: mov rcx,r9; movaps xmm1,xmm0; lea r9,[r8+4]; lea r8,[rdx+4]; jmp sub_140ef8b30.

// Opaque_140f91a20_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f91a20_out;
extern "C" long long NiQuaternion_Slerp(void* out, float t, const void* lo, const void* hi);  // 140ef8b30

extern "C" long long sub_140f91a20(float t /* src: GUESS (high) */, const char* keyA /* src: GUESS (medium) */, const char* keyB /* src: GUESS (medium) */, Opaque_140f91a20_out* out /* src: GUESS (medium) */) {
    return NiQuaternion_Slerp(out, t, keyA + 4, keyB + 4);
}
