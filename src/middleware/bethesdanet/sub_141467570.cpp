// name: bnet::WebSocket::GetCloseCode  // src: GUESS (confidence: high) (bounds-checked ntohs of *(u16*)*(a1); returns 1000 if len < 2; null ptr sets errno=EINVAL)
// sub_141467570: bounds-checked ntohs of *(u16*)*(a1); returns 1000 if len < 2; null ptr sets errno=EINVAL

namespace {
// Struct_141467570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467570_a1 {
    void* payload;                        // 00  src: GUESS (low)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141467570_a1) == 0x10, "Struct_141467570_a1 layout");
}
extern "C" void sub_14146e8c0();
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" unsigned short sub_141467570(Struct_141467570_a1* self /* src: GUESS (high) */) {
    if (self->length < 2)
        return 0x3E8;
    void* p = self->payload;
    if (p)
        return ((unsigned short (*)(unsigned short))sub_14146e8c0)(*(unsigned short*)p);
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return ((unsigned short (*)(unsigned short))sub_14146e8c0)(0);
}
