// name: hkpAgent_WarpTime_140c31220  // src: GUESS (confidence: medium) (calls hkAgent1nMachine_WarpTime for the agent track at +8 of its second argument; one of three equal functions)
// sub_140c31220: forwarder (family of 3) -- sub_140c9cf10(a2 + 8, a3, a4, a5); float args move xmm2/xmm3 -> xmm1/xmm2.

namespace {
// Struct_140c31220_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31220_owner {
    unsigned char _pad_0[0x8];
    unsigned char agentTrack[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c31220_owner) == 0x10, "Struct_140c31220_owner layout");
}

// Opaque_140c31220_args: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c31220_args;
extern "C" __int64 hkAgent1nMachine_WarpTime(unsigned int*** track, float oldTime, float newTime, __int64* input);  // 140c9cf10

extern "C" __int64 sub_140c31220(void* /*self*/, Struct_140c31220_owner* owner /* src: GUESS (low) */, float oldTime /* src: GUESS (low) */, float newTime /* src: GUESS (low) */, Opaque_140c31220_args* args /* src: GUESS (low) */) {
    // Forwards to the callee with owner offset by 8 to reach the inner pointer field.
    return hkAgent1nMachine_WarpTime((unsigned int***)&owner->agentTrack, oldTime, newTime, (__int64*)args);
}
