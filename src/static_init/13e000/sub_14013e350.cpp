// name: std::basic_istream<char>::sentry::sentry  // src: GUESS (confidence: high) (stores stream at a1, flushes tie via vtbl+8, calls _Ipfxtrue, stores result at +8)
// sentry ctor for std::istream: store stream, flush tie() via vtbl+8, call _Ipfx(true), store result at +8.

namespace {
// Struct_14013e350_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e350_vt {
    unsigned char _pad_0[0x4];
    int off;                          // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14013e350_vt) == 0x8, "Struct_14013e350_vt layout");
}

namespace {
// Struct_14013e350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013e350_a1 {
    char* stream;                        // 00  src: GUESS (low)
    char isOk;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14013e350_a1) == 0x10, "Struct_14013e350_a1 layout");
}
extern "C" char DAT_1417c8658[];   // MSVCP140.dll ?_Ipfx@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA_N_N@Z
typedef char (*sub_10000000000000136_fn)(void* stream, bool noskip);
#define sub_10000000000000136 ((sub_10000000000000136_fn)*(void**)DAT_1417c8658)

extern "C" char* sub_14013e350(Struct_14013e350_a1* self /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */) {
    self->stream = stream;
    Struct_14013e350_vt* vt = (Struct_14013e350_vt*)*(char**)stream;
    int off = vt->off;
    char* tie = *(char**)(stream + off + 0x48);
    if (tie)
        (*(void (**)(void*))(*(char**)tie + 8))(tie);
    self->isOk = sub_10000000000000136((void*)self->stream, true);
    return (char*)self;
}
