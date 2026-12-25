// name: bnet::Mods::SearchParams::~SearchParams_14129e2c0  // src: GUESS (confidence: low) (Calls bnet::Buffer::Close(this+0x168), then clears six flag bytes (each only if set))
// Calls sub_14126dff0(this+0x168), then clears six flag bytes (each only if set).
extern "C" void* bnet_Buffer_Close_6dff0(void* p);  // 14126dff0

extern "C" void* sub_14129e2c0(char* a1) {
    void* result;
    try {
        result = bnet_Buffer_Close_6dff0(a1 + 0x168);
        if (a1[0x150]) a1[0x150] = 0;
        if (a1[0x38]) a1[0x38] = 0;
        if (a1[0x28]) a1[0x28] = 0;
        if (a1[0x18]) a1[0x18] = 0;
        if (a1[0xC]) a1[0xC] = 0;
        if (a1[0x4]) a1[0x4] = 0;
    } catch (...) {
        throw;
    }
    return result;
}
