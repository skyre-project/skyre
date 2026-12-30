// name: bnet::Notifications::StartListSystem  // src: GUESS (confidence: medium) (Copies *a4, forwards through bnet::Notifications::MakeListSystemRequest into an out-slot, then bnet::Network::StartRequest; RAII cleanup of the slot; returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies *a4, forwards through sub_14141b470 into an out-slot, then sub_1413485b0; RAII cleanup of the slot; returns a2.
#include <windows.h>
#include <intrin.h>

extern "C" void* sub_14141b470(void* sessionId, void* out, void* a3, void* systemsPtr, long long timestamp, long long locker);
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

namespace {
struct Slot {
    long long v10;
    void (*v11)(long long);
    char pad[8];
    ~Slot() {
        if (v11)
            v11(v10);
    }
};
}

extern "C" void* sub_14141b640(long long* object /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, void* session /* src: GUESS (medium) */, const void* systems /* src: GUESS (medium) */, long long timeRef /* src: GUESS (medium) */, long long locker /* src: GUESS (medium) */) {
    Slot s;
    __m128 copy = _mm_loadu_ps((const float*)systems);
    void* listSystemRequest = sub_14141b470(object, &s, session, &copy, timeRef, locker);
    bnet_Network_StartRequest((char*)*object, out, listSystemRequest);
    return out;
}
