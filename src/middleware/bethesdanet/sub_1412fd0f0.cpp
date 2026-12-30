// name: bnet::Engine::CheckCertificate  // src: GUESS (confidence: medium) (for certain settings loads the client certificate; 0xA when that fails)

namespace {
// Struct_1412fd0f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fd0f0_a1 {
    unsigned char _pad_0[0x1A70];
    void* engine;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fd0f0_a1) == 0x1A78, "Struct_1412fd0f0_a1 layout");
}
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned char bnet_Engine_LoadCertificate(void*);  // 1412fddf0

extern "C" long long sub_1412fd0f0(Struct_1412fd0f0_a1* self /* src: GUESS (medium) */) {
    unsigned int v = *(unsigned int*)((char*)bnet_GetLibrarySettings() + 0x1e8);
    if (v - 6 > 1 || bnet_Engine_LoadCertificate(self->engine))
        return 0;
    return 0xA;
}
