// name: bnet::StopTask::StopTask  // src: GUESS (confidence: low) (sub_14130a6e0 deletes it; it sets a flag of the library, and tells every user of the library unless another flag is set)
// Makes the task that ends the library's work. The callback is copied, learns the number of the operation and has no answer yet.
#include <intrin.h>
#include "bnet_b_async_operation.h"
#include "bnet_callback.h"

namespace {
struct Step {
    void* unk00[3];
};
struct Steps {
    const void* vtbl;                   // 00
    int current;                        // 08
    Step steps[2];                      // 10
};
struct Source {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const Source* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
struct StopTask {
    const void* vtbl;                   // 000
    char unk008[0x10];                  // 008
    const void* taskVtbl;               // 018
    char unk020[0xC0];                  // 020
    Steps steps;                        // 0E0
    bnet::AsyncOperation async;         // 120
    bnet::OwnedPointer callback;        // 148
    void* unk158;                       // 158
};
static_assert(offsetof(StopTask, steps) == 0xE0 && offsetof(StopTask, async) == 0x120, "StopTask layout");
static_assert(offsetof(StopTask, callback) == 0x148 && sizeof(StopTask) == 0x160, "StopTask layout");
struct Service {
    char unk0000[0xB571];               // 0000
    volatile bool isStopping;           // B571
    char unkB572[0x24AE];               // B572
    volatile char isStopWanted;         // DA20
};
static_assert(offsetof(Service, isStopWanted) == 0xDA20, "Service layout");
struct Library {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1A70
};
struct UserFunction {  // a functional with nothing in it but its vtable
    const void* vtbl;
};
}

extern "C" void* bnet_TaskList_ctor(StopTask* self);  // 141382570: the base class's constructor
extern "C" void __cdecl EHVectorConstructorIterator(void* items, size_t size, size_t count, void(__cdecl* construct)(void*), void(__cdecl* destroy)(void*));  // 1415a7fc4: constructs an array
extern "C" void __cdecl std_vector_ctor_09fe0(void* step);  // 141309fe0
extern "C" void __cdecl std_vector_dtor_0a340(void* step);  // 14130a340
extern "C" void FixedString_Append_8baf0(bnet::InlineString<512>* self, const char* text, size_t size);  // 14128baf0: adds a text
extern "C" Library* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_UserRegistry_NotifyAll(bnet::OwnedPointer* function);  // 141304e40: calls it for every user
extern "C" void DestroyObject_0ae60(void* function);  // 14130ae60
extern "C" void sub_1412fb5c0(Service* service);
extern "C" const char vtbl_141ae8860[], vtbl_141ae88b0[], vtbl_141ae8830[], vtbl_141ae88c0[], vtbl_141ae8910[], vtbl_141ae8948[], vtbl_141ae8998[], vtbl_141ae89a8[],
    vtbl_141ae89f0[];

namespace {
__forceinline void Assign(bnet::InlineString<512>* self, const bnet::InlineString<512>* other) {
    self->Clear();
    FixedString_Append_8baf0(self, other->text, other->length);
}
}

extern "C" StopTask* sub_14130a000(StopTask* self, void* const* unk158, const Source* source) {
    bnet_TaskList_ctor(self);
    self->vtbl = vtbl_141ae8860;
    self->taskVtbl = vtbl_141ae88b0;
    self->steps.vtbl = vtbl_141ae8830;
    self->steps.current = 0;
    EHVectorConstructorIterator(self->steps.steps, sizeof(Step), 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    self->vtbl = vtbl_141ae88c0;
    self->taskVtbl = vtbl_141ae8910;
    Construct(&self->async);
    self->vtbl = vtbl_141ae8948;
    self->taskVtbl = vtbl_141ae8998;
    self->async.vtbl = vtbl_141ae89a8;
    source->vtbl->Clone(source, &self->callback);
    self->unk158 = *unk158;
    _InterlockedExchange8(&bnet_GetGlobalContext()->service->isStopWanted, 1);

    auto* const callback = (bnet::Callback<bnet::VoidAnswer>*)self->callback.object;
    callback->params.operationId = (unsigned long long)self->async.id;
    callback->params.error = 0;
    bnet::HttpResponseInfo empty;
    bnet::ClearResponse(&empty);
    callback->params.response.status = empty.status;
    callback->params.response.code = empty.code;
    Assign(&callback->params.response.serverMessage, &empty.serverMessage);
    Assign(&callback->params.response.additionalInformation, &empty.additionalInformation);

    if (!bnet_GetGlobalContext()->service->isStopping) {
        UserFunction stop = {vtbl_141ae89f0};
        {
            bnet::TemporaryPointer function;
            function.object = &stop;
            function.deleter = DestroyObject_0ae60;
            bnet_UserRegistry_NotifyAll(&function);
        }
        sub_1412fb5c0(bnet_GetGlobalContext()->service);
    }
    return self;
}
