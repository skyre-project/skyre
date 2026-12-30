// name: bnet::JobShard::~JobShard_1412f9f20  // src: GUESS (confidence: medium) (Cleanup thunk: std::vector::~vector(this+0x28), then DeleteCriticalSection(this) as a tail call)
// Cleanup thunk: sub_1412f9cd0(this+0x28), then DeleteCriticalSection(this) as a tail call.

namespace {
// Struct_1412f9f20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f9f20_p {
    unsigned char _pad_0[0x28];
    unsigned char jobs[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412f9f20_p) == 0x30, "Struct_1412f9f20_p layout");
}
extern "C" void std_vector_dtor_f9cd0(void* p);  // 1412f9cd0
extern "C" void bnet_CriticalSection_dtor();  // 1412ed480

extern "C" void sub_1412f9f20(Struct_1412f9f20_p* p) {
    std_vector_dtor_f9cd0(&p->jobs);
    ((void (*)(void*))bnet_CriticalSection_dtor)(p);
}
