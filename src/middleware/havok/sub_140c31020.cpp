// name: hkListAgent3::registerAgent3  // src: GUESS (confidence: medium) (fills the agent functions (sub_140c31090) and registers them for any type against 9)
// sub_140c31020: zero-init a local 0x98-byte frame, call sub_140c31090 on its head, then forward to sub_140b34f20(a1, buf, -1, 9).
extern "C" void hkListAgent3_initAgentFunc(void* p);  // 140c31090
extern "C" int hkpCollisionDispatcher_registerAgent3(long long self, unsigned int* funcs, int typeA, int typeB);  // 140b34f20

namespace {
struct Frame98 {
    char v3[0x30];
    long long q50;
    long long q58;
    long long q60;
    long long q68;
    long long q70;
    char pad78[8];
    long long q80;
    long long q88;
    short w90;
    char b92;
};
}

extern "C" int sub_140c31020(long long dispatcher /* src: GUESS (high) */) {
    Frame98 f;
    f.w90 = 0;
    f.q50 = 0;
    f.q58 = 0;
    f.q60 = 0;
    f.q68 = 0;
    f.q70 = 0;
    f.q80 = 0;
    f.q88 = 0;
    f.b92 = 0;
    hkListAgent3_initAgentFunc(f.v3);
    return hkpCollisionDispatcher_registerAgent3(dispatcher, (unsigned int*)f.v3, -1, 9);
}
