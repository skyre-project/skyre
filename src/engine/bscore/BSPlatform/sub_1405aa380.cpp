// name: BSPlatform::HandleSharedEvent  // src: GUESS (confidence: low) (takes a shared event pointer by value, checks its code, dispatches it and releases the reference)
// sub_1405aa380: takes an event held by a shared pointer; if its code is one sub_140591b80 accepts it only drops the
// reference and returns false, otherwise it handles code 0 itself, sends any other code to the platform listeners, then
// drops the reference and returns true.
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace {
// Struct_1405aa380_payload: the event object; src: SHAPE (unk<offset>, no class identity)
struct Struct_1405aa380_payload {
    unsigned char _pad_0[0x18];
    unsigned int code;  // 18  // src: GUESS (confidence: medium) (event code tested and dispatched on)
    unsigned char _pad_1c[0x1C];
    unsigned char unk38[0x8];  // 38  // handed to sub_140586e50 for code 0
};
static_assert(offsetof(Struct_1405aa380_payload, code) == 0x18, "code offset");
static_assert(offsetof(Struct_1405aa380_payload, unk38) == 0x38, "unk38 offset");
static_assert(sizeof(Struct_1405aa380_payload) == 0x40, "Struct_1405aa380_payload layout");

// Struct_1405aa380_control: shared-pointer control block; src: SHAPE (vtable, use count, weak count)
struct Struct_1405aa380_control {
    void** vtbl;                        // 00
    volatile long uses;                 // 08  // src: GUESS (confidence: high) (std::shared_ptr control block layout)
    volatile long weaks;                // 0C  // src: GUESS (confidence: high)
};
static_assert(offsetof(Struct_1405aa380_control, uses) == 0x8, "uses offset");
static_assert(offsetof(Struct_1405aa380_control, weaks) == 0xC, "weaks offset");
static_assert(sizeof(Struct_1405aa380_control) == 0x10, "Struct_1405aa380_control layout");

// Struct_1405aa380_event: the shared pointer passed by value; src: SHAPE (object pointer + control block)
struct Struct_1405aa380_event {
    Struct_1405aa380_payload* object;   // 00
    Struct_1405aa380_control* control;  // 08
};
static_assert(sizeof(Struct_1405aa380_event) == 0x10, "Struct_1405aa380_event layout");

// Struct_1405aa380_vector: std::vector<void*> handed to the listeners; src: SHAPE (begin, end, capacity end)
struct Struct_1405aa380_vector {
    void** first;                       // 00
    void** last;                        // 08
    void** end;                         // 10
};
static_assert(sizeof(Struct_1405aa380_vector) == 0x18, "Struct_1405aa380_vector layout");
}

extern "C" bool BSPlatform_IsErrorResult(int code);  // 140591b80
extern "C" long long UpdateMarketplaceCollection(void* self);  // 140586e50
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, void* arguments, unsigned int unk);  // 1415bb460
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
typedef void (*ControlFn)(Struct_1405aa380_control*);

static __forceinline void ReleaseShared(Struct_1405aa380_control* control) {
    if (!control)
        return;
    if (_InterlockedExchangeAdd(&control->uses, -1) - 1 != 0)
        return;
    ((ControlFn)control->vtbl[0])(control);
    if (_InterlockedExchangeAdd(&control->weaks, -1) == 1)
        ((ControlFn)control->vtbl[1])(control);
}

static __forceinline void FreeVector(Struct_1405aa380_vector* vec) {
    void* block = vec->first;
    if (!block)
        return;
    size_t bytes = (size_t)(vec->end - vec->first) * sizeof(void*);
    if (bytes >= 0x1000) {
        void* real = ((void**)block)[-1];
        bytes += 0x27;
        if ((size_t)((char*)block - (char*)real - 8) > 0x1F)
            _invalid_parameter_noinfo_noreturn();
        block = real;
    }
    operator_delete_sized(block, bytes);
}
}

extern "C" bool sub_1405aa380(Struct_1405aa380_event* event /* src: GUESS (high) */) {
    if (BSPlatform_IsErrorResult(event->object->code)) {
        ReleaseShared(event->control);
        return false;
    }

    unsigned int code = event->object->code;
    if (code == 0) {
        UpdateMarketplaceCollection(event->object->unk38);
    } else {
        Struct_1405aa380_vector arguments;
        arguments.first = nullptr;
        arguments.last = nullptr;
        arguments.end = nullptr;
        BSPlatform_DispatchListenerEvent(0x3B, &arguments, code == 0x91 ? 0xFFFFFFFCu : 0xFFFFFFF8u);
        FreeVector(&arguments);
    }

    ReleaseShared(event->control);
    return true;
}
