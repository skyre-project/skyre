// name: bnet::JobQueueSets::~JobQueueSets  // src: GUESS (confidence: medium) (Vector-destructor thunk: destroys 2 elements of size 0xC8 at a1 via bnet::JobQueueSet::~JobQueueSet)
// Vector-destructor thunk: destroys 2 elements of size 0xC8 at a1 via sub_1413467b0.
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void bnet_JobQueueSet_dtor_467b0(void*) throw(...);  // 1413467b0

extern "C" void sub_141346780(void* self /* src: GUESS (medium) */) noexcept {
    CRT_EHVectorDestructorIterator(self, 0xC8, 2, bnet_JobQueueSet_dtor_467b0);
}
