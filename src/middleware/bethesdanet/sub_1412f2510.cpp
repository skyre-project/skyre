// name: ContentRecord::ContentRecord  // src: GUESS (confidence: low) (empty texts, numbers and lists; no name is known)
// Constructor: everything is empty, the time at +E0 too.
#include <stddef.h>
#include "msvc_std.h"

struct TimeSource {
    long long ticks;                    // 00
    int kind;                           // 08
    int pad0c;                          // 0c
    long long offset;                   // 10
    bool hasOffset;                     // 18
    char pad19[7];                      // 19
    int unk20;                          // 20
    bool has20;                         // 24
    char pad25[3];                      // 25
};
static_assert(offsetof(TimeSource, hasOffset) == 0x18 && offsetof(TimeSource, has20) == 0x24, "TimeSource layout");
struct Time {
    char bytes[0x18];
};
struct Counted {
    void* unk00;                        // 00
    int unk08;                          // 08
    int pad0c;                          // 0c
};
struct Record {
    void* unk000;                       // 000
    void* unk008;                       // 008
    int unk010;                         // 010
    int pad014;                         // 014
    msvc::String unk018;                // 018
    msvc::String unk038;                // 038
    msvc::String unk058;                // 058
    Counted unk078;                     // 078
    msvc::String unk088;                // 088
    int unk0a8;                         // 0a8
    int pad0ac;                         // 0ac
    Counted unk0b0;                     // 0b0
    Counted unk0c0;                     // 0c0
    Counted unk0d0;                     // 0d0
    Time time;                          // 0e0
    msvc::Vector<char> unk0f8;          // 0f8
    msvc::Vector<char> unk110;          // 110
    bool unk128;                        // 128
    char pad129[7];                     // 129
    msvc::Vector<char> unk130;          // 130
    int unk148;                         // 148
};
static_assert(offsetof(Record, unk088) == 0x88 && offsetof(Record, time) == 0xE0, "Record layout");
static_assert(offsetof(Record, unk130) == 0x130 && offsetof(Record, unk148) == 0x148, "Record layout");
extern "C" void* PurchaseLimit_ctor(Time* self, const TimeSource* source);  // 1412869a0: constructor

static __forceinline void Construct(msvc::String* text) {
    text->size = 0;
    text->capacity = 15;
    text->inlineChars[0] = 0;
}

static __forceinline void Construct(Counted* value) {
    value->unk00 = nullptr;
    value->unk08 = 0;
}

static __forceinline void Construct(msvc::Vector<char>* vector) {
    vector->first = nullptr;
    vector->last = nullptr;
    vector->endOfBlock = nullptr;
}

extern "C" Record* sub_1412f2510(Record* self) {
    self->unk000 = nullptr;
    self->unk008 = nullptr;
    self->unk010 = 0;
    Construct(&self->unk018);
    Construct(&self->unk038);
    Construct(&self->unk058);
    Construct(&self->unk078);
    Construct(&self->unk088);
    self->unk0a8 = -1;
    Construct(&self->unk0b0);
    Construct(&self->unk0c0);
    Construct(&self->unk0d0);
    TimeSource nothing;
    nothing.ticks = 0;
    nothing.kind = 0;
    nothing.hasOffset = false;
    nothing.has20 = false;
    PurchaseLimit_ctor(&self->time, &nothing);
    Construct(&self->unk0f8);
    Construct(&self->unk110);
    self->unk128 = false;
    Construct(&self->unk130);
    self->unk148 = 0;
    return self;
}
