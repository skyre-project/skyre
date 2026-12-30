
namespace {
// Struct_141192f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141192f60_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char granulator[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141192f60_self) == 0x40, "Struct_141192f60_self layout");
}
#pragma strict_gs_check(on)
extern "C" char off_141AB7960[];
extern "C" void* GHeapGranulator_ctor(void* self, void* sysAlloc, long long, long long, long long headerPageSize);  // 1411a4d50
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_141192f60(Struct_141192f60_self* self, void* sysAlloc /* src: GUESS (high) (handed to the granulator sub_1411a4d50 as its allocator) */) {
    unsigned long long* q = (unsigned long long*)self;
    self->unk00 = off_141AB7960;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q[5] = 0;
    q[6] = 0;
    void* granulator = GHeapGranulator_ctor(&self->granulator, sysAlloc, 0x1000, 0x1000, 0x2000);
    q[1] = (unsigned long long)granulator;
    unsigned long long v[6];
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0;
    v[4] = 0;
    v[5] = 0;
    void* obj = *(void**)granulator;
    (*(void (**)(void*, unsigned long long*))(*(char**)obj + 0x18))(obj, v);
    unsigned long long startLimit = v[0];
    q[2] = v[3];
    q[3] = v[4];
    unsigned long long endLimit = v[1];
    q[5] = endLimit;
    q[4] = startLimit;
    if (!startLimit)
        q[4] = 1;
    if (!endLimit)
        q[5] = 0x8000000000000000ULL;
    return self;
}
