// name: hkpSymmetricAgentLinearCast<hkpListAgent>::getPenetrations  // src: LE_MAP (?getPenetrations@?$hkpSymmetricAgentLinearCast@VhkpListAgent@@@@UAEXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: hkpSymmetricAgentLinearCast<hkpListAgent>::getPenetrations (src: FNV_XBOX_PDB))
// The agent for the other order of the bodies does the work; the pairs it finds are turned around.
struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCollisionInput;
struct hkpListAgent;

namespace {
struct FlipBodyCollector {  // hkpSymmetricAgentFlipBodyCollector
    const void* vtbl;                   // 00
    bool earlyOut;                      // 08
    unsigned char pad09[7];             // 09
    hkpCdBodyPairCollector* target;     // 10
};
static_assert(sizeof(FlipBodyCollector) == 0x18, "FlipBodyCollector layout");
}  // namespace

extern "C" void* vtbl_141a19b18[];  // hkpSymmetricAgentFlipBodyCollector
extern "C" void hkpListAgent_getPenetrations(hkpListAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input, void* collector);  // 140c8b2d0: getPenetrations

extern "C" void sub_140c8b810(hkpListAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input,
                              hkpCdBodyPairCollector* collector) {
    FlipBodyCollector flipped;
    flipped.earlyOut = false;
    flipped.vtbl = vtbl_141a19b18;
    flipped.target = collector;
    hkpListAgent_getPenetrations(self, bodyB, bodyA, input, &flipped);
}
