// name: BSPlatform::ToEntitlementStatus  // src: GUESS (confidence: medium) (turns the library's number into the game's; callers pass the status field of an entitlement or its mapping)
// sub_1412b4b00: turns a kind of the client library into the game's number: 0 -> 0, 1 -> 1, others -> 3.
extern "C" unsigned int sub_1412b4b00(unsigned int kind /* src: GUESS (low) */) {
    switch (kind) {
    case 0:
        return 0;
    case 1:
        return 1;
    default:
        return 3;
    }
}
