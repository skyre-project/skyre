// name: bnet::Request::AddGameSessionHeader  // src: GUESS (confidence: high) (adds the header X-Game-Session with the session text kept by the client)
// sub_1413d3e40: fetch g_state->+0x1a70 chain, pick slot (+0xd9d0 or +0xd9f0), forward to sub_1413d32b0.

namespace {
// Struct_1413d3e40_rdx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3e40_rdx {
    unsigned char _pad_0[0xD9D0];
    unsigned long long gameSessionId;  // D9D0  src: GUESS (medium)
    unsigned char _pad_D9D8[0x8];
    unsigned long long gameSessionIdEnd;  // D9E0  src: GUESS (low)
    unsigned char _pad_D9E8[0x8];
    unsigned char gameSessionIdBuffer[0x8];  // D9F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3e40_rdx) == 0xD9F8, "Struct_1413d3e40_rdx layout");
}
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" char DAT_1420d6200[];
extern "C" void* bnet_Request_AddHeader_FixedString(void*, void*, void*);  // 1413d32b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413d3e40(void* object /* src: GUESS (low) */) {
    Struct_1413d3e40_rdx* rdx = (Struct_1413d3e40_rdx*)*(unsigned long long*)((char*)bnet_GetGlobalContext() + 0x1a70);
    unsigned long long unkD9D0 = rdx->gameSessionId;
    if (rdx->gameSessionIdEnd == unkD9D0)
        unkD9D0 = (unsigned long long)&rdx->gameSessionIdBuffer;
    unsigned long long gameSessionId = unkD9D0;
    return bnet_Request_AddHeader_FixedString(object, DAT_1420d6200, &gameSessionId);
}
