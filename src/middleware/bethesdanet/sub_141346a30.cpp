// name: bnet::JobShard::~JobShard_141346a30  // src: GUESS (confidence: medium) (destroys the list at +0x28 and deletes the critical section)

namespace {
// Struct_141346a30_lpCriticalSection: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141346a30_lpCriticalSection {
    unsigned char _pad_0[0x28];
    unsigned char jobs[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141346a30_lpCriticalSection) == 0x30, "Struct_141346a30_lpCriticalSection layout");
}
extern "C" void std_vector_dtor_46660(void* p);  // 141346660
extern "C" void bnet_CriticalSection_dtor();  // 1412ed480

// Destroys the critical section at +0x28 via sub_141346660, then DeleteCriticalSection(self).
extern "C" void sub_141346a30(Struct_141346a30_lpCriticalSection* lpCriticalSection) {
    std_vector_dtor_46660(&lpCriticalSection->jobs);
    ((void (*)(void*))bnet_CriticalSection_dtor)(lpCriticalSection);
}
