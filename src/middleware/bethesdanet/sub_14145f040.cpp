// name: (unknown) MakeStep  // src: GUESS (confidence: low) (sub_14146b140 calls it for the next step of its operation and owns the result with the deleter sub_14138be50)
// sub_14145f040: makes the next step of an operation (0x8C0 bytes): an operation whose part at 0x18 is built by sub_1414693d0
// from three texts and `settings`, with a share of `factory`, `none` and a copy of a callback that calls a lambda knowing `job`.
#include "bnet_b_message_callback.h"
#include "bnet_b_new_callback.h"
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

namespace {
// Struct_14145f040_view: a text and its length, taken by value; src: SHAPE
struct Struct_14145f040_view {
    const char* text;                   // 00
    size_t length;                      // 08
};

// Opaque_14145f040_part: what sub_1414693d0 builds at 0x18 (only its address is used); src: SHAPE
struct Opaque_14145f040_part;

// Struct_14145f040_step: the step that is made; src: SHAPE
struct Struct_14145f040_step {
    const void* vtbl;                   // 000
    long long error;                    // 008
    bool isStarted;                     // 010
    bool isFinished;                    // 011
    unsigned char _pad_012[0x6];
    unsigned char part[0x850];          // 018  src: SHAPE (built by sub_1414693d0)
    msvc::SharedPointer factory;        // 868
    void* unk878;                       // 878
    bnet::OwnedPointer callback;        // 880
    bnet::AsyncOperationProxy pending;  // 890
    bool unk8B8;                        // 8B8
};
static_assert(offsetof(Struct_14145f040_step, part) == 0x18 && offsetof(Struct_14145f040_step, factory) == 0x868 &&
                  offsetof(Struct_14145f040_step, callback) == 0x880 && offsetof(Struct_14145f040_step, pending) == 0x890 &&
                  sizeof(Struct_14145f040_step) == 0x8C0,
              "Struct_14145f040_step layout");

// Struct_14145f040_callbackVtbl: src: SHAPE
struct Struct_14145f040_callbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Clone)(const bnet::MessageCallback* self, bnet::OwnedPointer* result);  // 18
};

using View = Struct_14145f040_view;
using Step = Struct_14145f040_step;
}  // namespace

extern "C" char vtbl_141b1ca78[];  // the callback's vtable
extern "C" char DAT_141b1db28[];  // the lambda's
extern "C" char DAT_141b1cb48[];  // the step's

extern "C" void DestroyObject_6b6e0(void* callable);  // 14146b6e0: destroys the lambda in the callback's buffer
extern "C" void* bnet_WebSocket_BuildHandshakeRequest(void* self, View* first, View* second, View* third, void* settings);  // 1414693d0: builds the part at 0x18; the texts by value
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570: constructor: no operation

extern "C" Step* sub_14145f040(msvc::SharedPointer* factory /* src: GUESS (high) */, void* settings /* src: GUESS (high) */, const View* first /* src: GUESS (high) */,
                               const View* second /* src: GUESS (high) */, const View* third /* src: GUESS (high) */, void* const* none /* src: GUESS (high) */,
                               void* const* job /* src: GUESS (high) */) {
    Step* const step = (Step*)g_bnet_ModDetails_dtor_pItem(sizeof(Step));  // src: GUESS (high)
    bnet::MessageCallback callback;  // src: GUESS (high)
    bnet::ConstructCallback(&callback, vtbl_141b1ca78, {bnet_std_Functional_WebSocket_OnHandshakeSent_vftable, DestroyObject_6b6e0}, *job);
    msvc::SharedPointer share;  // src: GUESS (high)
    bnet::CopyShared(&share, factory);

    step->error = 0;
    step->isStarted = false;
    step->isFinished = false;
    step->vtbl = DAT_141b1cb48;
    View firstCopy = *first;  // src: GUESS (high)
    View secondCopy = *second;  // src: GUESS (high)
    View thirdCopy = *third;  // src: GUESS (high)
    bnet_WebSocket_BuildHandshakeRequest(step->part, &firstCopy, &secondCopy, &thirdCopy, settings);
    bnet::CopyShared(&step->factory, &share);
    step->unk878 = *none;
    ((const Struct_14145f040_callbackVtbl*)callback.vtbl)->Clone(&callback, &step->callback);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&step->pending);
    step->unk8B8 = false;

    if (share.count)
        share.count->Release();
    ((bnet::Vector<char>*)&callback.params.message)->FreeBlock();
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
    return step;
}
