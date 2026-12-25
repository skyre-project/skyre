// name: UserEventMapping::UserEventMapping  // src: GUESS (confidence: low) (zero-inits a small record and sets -1 sentinels; sole caller is the control-map loader)
// sub_140cf23d0 -- small record ctor: ptr = null, +8 = -1, +0xc word = 0, +0xe byte = 0, +0x10 = -1; returns this.
namespace {
struct Rec {
    void* ptr;                          // +0x00
    int a;                              // +0x08
    unsigned short w;                   // +0x0c
    unsigned char b;                    // +0x0e
    int c;                              // +0x10
};
}
extern "C" Rec* sub_140cf23d0(Rec* self) {
    self->ptr = 0;
    self->a = -1;
    self->w = 0;
    self->b = 0;
    self->c = -1;
    return self;
}
