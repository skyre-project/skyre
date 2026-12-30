// name: bnet::GetCallbackQueue  // src: GUESS (confidence: medium) (if bnet::Library::IsRunning() succeeds: *out = sub_1412fc5f0()->[0x1a70] + 0x6b0 (first sub_1412fc5f0() call's result is discarded), else *out = 0)
// sub_14133f250 -- if sub_1412fce70() succeeds: *out = sub_1412fc5f0()->[0x1a70] + 0x6b0 (first sub_1412fc5f0() call's
// result is discarded), else *out = 0.

namespace {
// Struct_14133f250_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133f250_p {
    unsigned char _pad_0[0x1A70];
    long long engine;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_14133f250_p) == 0x1A78, "Struct_14133f250_p layout");
}
extern "C" char bnet_Library_IsRunning();  // 1412fce70
extern "C" char* bnet_GetGlobalContext();  // 1412fc5f0

extern "C" long long* sub_14133f250(long long* out) {
    if (!bnet_Library_IsRunning()) {
        *out = 0;
        return out;
    }
    bnet_GetGlobalContext();
    Struct_14133f250_p* p = (Struct_14133f250_p*)bnet_GetGlobalContext();
    *out = p->engine + 0x6b0;
    return out;
}
