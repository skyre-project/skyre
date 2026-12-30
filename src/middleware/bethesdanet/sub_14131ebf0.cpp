// name: bnet::Account::NewVerifyAgeTask  // src: GUESS (confidence: low) (Allocates a 0x188-byte object and forwards a refcounted (a1[0], a1[1]) pair to bnet::Account::VerifyAgeTask::VerifyAgeTask)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long sub_1413cb3d0(void* self, void* pair, long long a2, long long source);
extern "C" char DAT_143356368[];

// Allocates a 0x188-byte object and forwards a refcounted (sharedSession[0], sharedSession[1]) pair to sub_1413cb3d0.
extern "C" long long sub_14131ebf0(long long* sharedSession /* src: GUESS (medium) */, long long a2, long long source /* src: GUESS (medium) */) {
    struct Pair {
        void* lo;
        void* hi;
    };
    void* obj = ((void* (*)(unsigned int))(*(void**)g_bnet_ModDetails_dtor_pItem))(0x188);
    void* r9 = (void*)sharedSession[1];
    Pair p;
    p.lo = 0;
    p.hi = 0;
    if (r9) {
        _InterlockedIncrement((volatile long*)((char*)sharedSession[1] + 8));
        r9 = (void*)sharedSession[1];
    }
    p.lo = (void*)sharedSession[0];
    p.hi = r9;
    return sub_1413cb3d0(obj, &p, a2, source);
}
