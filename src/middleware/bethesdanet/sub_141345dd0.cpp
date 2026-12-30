// name: bnet::JobRecord98::JobRecord98  // src: GUESS (confidence: low) (builds a 0x98-byte record at a1 from a2/a3 and a copy of a4; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141345dd0: builds a 0x98-byte record at a1 from a2/a3 and a copy of a4; returns a1.
#include <windows.h>

namespace {
// Struct_141345dd0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345dd0_a3 {
    unsigned char _pad_0[0x55C8];
    unsigned long long threadCount;  // 55C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141345dd0_a3) == 0x55D0, "Struct_141345dd0_a3 layout");
}

extern "C" void bnet_JobLists_JobLists_Copy(void* dst, void* src);  // 141345ec0
extern "C" void bnet_Buffer_Close_81e30(void* p);  // 141281e30
extern "C" void* bnet_Buffer_Close_463c0(void** self);  // 1413463c0
extern "C" void* bnet_JobQueue_StartThreads(void* self, unsigned __int64 count);  // 141347f50

namespace {
struct Obj10 {
    unsigned long long d[8];
    __forceinline Obj10(void* s) { bnet_JobLists_JobLists_Copy(this, s); }
    ~Obj10() { bnet_Buffer_Close_81e30(this); }
};
struct Obj11 {
    char d[0x30];
    ~Obj11() { bnet_Buffer_Close_463c0((void**)this); }
};
struct Spill {
    volatile unsigned long long a1;
    unsigned long long pad[3];
    volatile unsigned long long a2;
    volatile unsigned long long a3;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_141345dd0(unsigned long long* self, unsigned long long queueBase /* src: GUESS (low) */, Struct_141345dd0_a3* parent /* src: GUESS (low) */, void* jobListsSource /* src: GUESS (low) */) {
    Spill sp;
    sp.a1 = (unsigned long long)self;
    sp.a2 = queueBase;
    sp.a3 = (unsigned long long)parent;
    Obj10 jobListsCopy(jobListsSource);
    Obj11 scopeGuard;
    unsigned long long startIndex = 0;
    unsigned long long unk55C8 = parent->threadCount;
    self[0] = sp.a2;
    self[1] = sp.a3;
    bnet_JobLists_JobLists_Copy(self + 2, &jobListsCopy);
    self[0x10] = startIndex;
    self[0x11] = unk55C8;
    self[0x12] = (unsigned long long)bnet_JobQueue_StartThreads(self, unk55C8);
    return self;
}
