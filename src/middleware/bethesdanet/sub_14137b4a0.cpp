// name: bnet::Connection::MakeStream  // src: GUESS (confidence: low) (makes a shared object and remembers it with a weak pointer)
// Makes a shared object from three of the connection's parts, and keeps a weak pointer to it. The call's time goes to the statistics at +1A8.
#include <stddef.h>
#include "msvc_shared_ptr.h"

struct Argument;
struct Connection {
    char unk000[0x150];                 // 000
    msvc::SharedPointer stream;         // 150  a weak pointer
    char unk160[0x20];                  // 160
    Argument* unk180;                   // 180
    char unk188[0x10];                  // 188
    Argument* unk198;                   // 198
    char unk1a0[8];                     // 1a0
    char statistics[8];                 // 1a8
};
static_assert(offsetof(Connection, stream) == 0x150 && offsetof(Connection, statistics) == 0x1A8, "Connection layout");
struct CallTimer {
    char bytes[0x38];
};
struct Allocator {};
extern "C" void* bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(CallTimer* self, void* statistics, int kind, size_t size);  // 14140bc70: constructor
extern "C" void ScopedCallTimer_dtor(CallTimer* self);  // 14140bd80: destructor
extern "C" msvc::SharedPointer* std_Allocate_shared_7a430(msvc::SharedPointer* result, Allocator* allocator, Connection* const* owner, Argument* const* unk1,
                                                          Argument* const* unk2, Argument* const* unk3);  // allocate_shared
constexpr int kAllocation = 1;
constexpr size_t kStreamSize = 0x60;

// weak_ptr::operator=(const shared_ptr&)
static __forceinline void AssignWeak(msvc::SharedPointer* self, const msvc::SharedPointer* other) {
    if (other->count)
        _InterlockedIncrement(&other->count->weaks);
    msvc::RefCount* newCount = other->count;
    self->object = other->object;
    msvc::RefCount* oldCount = self->count;
    self->count = newCount;
    if (oldCount && _InterlockedExchangeAdd(&oldCount->weaks, -1) == 1)
        (*(const msvc::RefCountVtbl* const*)oldCount)->deleteThis(oldCount);
}

extern "C" msvc::SharedPointer* sub_14137b4a0(Connection* self, msvc::SharedPointer* result, Argument* unk1) {
    CallTimer timer;
    bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(&timer, self->statistics, kAllocation, kStreamSize);
    Allocator allocator;
    Connection* owner = self;
    Argument* unk198 = self->unk198;
    Argument* unk180 = self->unk180;
    std_Allocate_shared_7a430(result, &allocator, &owner, &unk180, &unk1, &unk198);
    AssignWeak(&self->stream, result);
    ScopedCallTimer_dtor(&timer);
    return result;
}
