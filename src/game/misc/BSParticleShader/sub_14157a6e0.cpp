// name: BSParticleShader::GetSlotIndexForId  // src: GUESS (confidence: medium) (switch maps five 0x5C00006x ids to small indices, returns 0 by default; called from UpdateSlot)
// sub_14157a6e0: maps a 0x5C0000xx id to a small index (0 = unknown).
extern "C" long long sub_14157a6e0(int id /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (medium)
    switch (id) {
    case 0x5C000066: index = 3; break;
    case 0x5C000067: index = 1; break;
    case 0x5C000068: index = 2; break;
    case 0x5C000069: index = 4; break;
    case 0x5C00006A: index = 5; break;
    default: break;
    }
    return index;  // src: GUESS (low)
}
