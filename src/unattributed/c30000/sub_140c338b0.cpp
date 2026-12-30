// name: hkpAgent_WarpTime_140c338b0  // src: GUESS (confidence: medium) (calls hkAgent1nMachine_WarpTime for the agent track at +8 of its second argument; one of three equal functions)
// sub_140c338b0: forwarder (family of 3) -- sub_140c9cf10(a2 + 8, a3, a4, a5); float args move xmm2/xmm3 -> xmm1/xmm2.

namespace {
// Struct_140c338b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c338b0_owner {
    unsigned char _pad_0[0x8];
    unsigned char agentTrack[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c338b0_owner) == 0x10, "Struct_140c338b0_owner layout");
}

// Opaque_140c338b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c338b0_ctx;
extern "C" __int64 hkAgent1nMachine_WarpTime(unsigned int*** track, float oldTime, float newTime, __int64* input);  // 140c9cf10

extern "C" __int64 sub_140c338b0(void* /*self*/, Struct_140c338b0_owner* owner /* src: GUESS (low) */, float oldTime /* src: GUESS (low) */, float newTime /* src: GUESS (low) */, Opaque_140c338b0_ctx* ctx /* src: GUESS (low) */) {
    // Forwards to the subobject at offset +8 of the owner.
    return hkAgent1nMachine_WarpTime((unsigned int***)&owner->agentTrack, oldTime, newTime, (__int64*)ctx);
}
