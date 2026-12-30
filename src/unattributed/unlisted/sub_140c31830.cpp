// name: Havok_DispatchRecordByFlag  // src: GUESS (confidence: low) (tests bit 0x20 at rec+0xb, then tail-calls one of two handlers with pass-through args)
// sub_140c31830 -- Havok: when bit 5 of byte a2+0xb is set, tail-call sub_140c2fac0(a1, a2, a3, a4); otherwise
// tail-call sub_140c9cbf0(a2 + 0x14, a5, a3, a4) (a5 = the 5th, stack argument at [rsp+0x28]). asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).

namespace {
// Struct_140c31830_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31830_rec {
    unsigned char _pad_0[0x14];
    unsigned char agentTrack[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31830_rec) == 0x18, "Struct_140c31830_rec layout");
}

// Opaque_140c2fac0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fac0_a1;

// Opaque_140c2fac0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fac0_a3;

// Opaque_140c2fac0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fac0_a4;

// Opaque_140c31830_subRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c31830_subRef;
extern "C" unsigned char* hkPredGskAgent3_cleanup_Jump(Opaque_140c2fac0_a1* a1, unsigned char* a2, Opaque_140c2fac0_a3* a3, Opaque_140c2fac0_a4* a4);
extern "C" long long hkAgent1nMachine_Destroy(unsigned long long* track, char* dispatcher, long long contactMgr, long long owner);  // 140c9cbf0

// Dispatch on the flag bit at +0xb; both paths are tail calls, so the parameters are passed through unchanged.
extern "C" void* sub_140c31830(Opaque_140c2fac0_a1* self /* src: GUESS (low) */, Struct_140c31830_rec* rec /* src: GUESS (low) */, Opaque_140c2fac0_a3* userData /* src: GUESS (low) */, Opaque_140c2fac0_a4* userParam /* src: GUESS (low) */, Opaque_140c31830_subRef* subRef /* src: GUESS (low) */) {
    if (((unsigned char*)rec)[0xb] & 0x20) return hkPredGskAgent3_cleanup_Jump(self, (unsigned char*)rec, userData, userParam);
    return (void*)hkAgent1nMachine_Destroy((unsigned long long*)&rec->agentTrack, (char*)subRef, (long long)userData, (long long)userParam);
}
