// name: (StepsOperation subclass)::constructor  // src: GUESS (confidence: medium) (calls StepsOperation's constructor sub_141431f40, sets its own three vtables and adds its first step, as sub_1413b1b40 does)
// sub_1413afaa0: makes an operation of several steps and adds its first one: a request (sub_141434be0) built from a share of the session and
// `parameter`, with a callback of its own that knows the operation. The step is only added while the operation has a session; otherwise it is
// deleted. The session is passed by value and released here.
#include "bnet_b_new_callback.h"
#include "bnet_b_session_step.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

namespace {
// Struct_1413afaa0_operation: the StepsOperation (sub_141431f40) with this class's own parts; src: SHAPE
struct Struct_1413afaa0_operation {
    const void* vtbl;  // 000
    unsigned char _pad_008[0x10];
    const void* secondVtbl;  // 018  the list of steps (sub_141382d60 adds to it)
    unsigned char _pad_020[0x100];
    const void* asyncVtbl;  // 120
    unsigned char _pad_128[0x30];
    bnet::SharedOperation session;  // 158
};
static_assert(offsetof(Struct_1413afaa0_operation, secondVtbl) == 0x18 && offsetof(Struct_1413afaa0_operation, asyncVtbl) == 0x120 &&
                  offsetof(Struct_1413afaa0_operation, session) == 0x158,
              "Struct_1413afaa0_operation layout");

using Operation = Struct_1413afaa0_operation;
using OwnCallback = bnet::Callback<bnet::OwnedPointer>;
constexpr size_t kStepRequestSize = 0x23048;
}  // namespace

extern "C" char DAT_141b04418[];  // the class's vtables
extern "C" char DAT_141b04468[];
extern "C" char DAT_141b04478[];
extern "C" char DAT_141ae91c0[];  // the callback's
extern "C" char DAT_141b044c0[];  // its lambda's

extern "C" Operation* StepsOperation_ctor(Operation* self, msvc::SharedPointer* session, void* unk, void* const* unk1A8, bnet::OwnedPointer* callback,
                                          bool hasExtraStep);  // StepsOperation::StepsOperation
extern "C" void DestroyObject_b0010(void* callable);  // 1413b0010: destroys the lambda in the callback's buffer
extern "C" void bnet_DeleteObject_0b720(void* callback);  // 14130b720: deletes the callback
extern "C" void* bnet_SessionQuickCreateRequest_ctor(void* self, msvc::SharedPointer* session, void* parameter, bnet::OwnedPointer* callback);  // 141434be0: the request's constructor; takes the session and the callback over
extern "C" void bnet_DeleteObject_af8f0(void* request);  // 1413af8f0: deletes the request
extern "C" void bnet_TaskList_AddTask(const void** steps, bnet::OwnedPointer* step);  // 141382d60: AddStep; takes the step over

namespace {
__forceinline void Destroy(bnet::OwnedPointer* self) {
    if (self->deleter) {
        self->deleter(self->object);
        self->object = nullptr;
    }
}
}  // namespace

extern "C" Operation* sub_1413afaa0(Operation* self /* src: GUESS (high) */, msvc::SharedPointer* session /* src: GUESS (high) */, void* parameter /* src: GUESS (high) */,
                                    void* unk /* src: GUESS (high) */, void* const* unk1A8 /* src: GUESS (high) */, bnet::OwnedPointer* callback /* src: GUESS (high) */) {
    msvc::SharedPointer share;  // src: GUESS (high)
    bnet::CopyShared(&share, session);
    StepsOperation_ctor(self, &share, unk, unk1A8, callback, false);
    self->vtbl = DAT_141b04418;
    self->secondVtbl = DAT_141b04468;
    self->asyncVtbl = DAT_141b04478;

    bnet::OwnedPointer ownCallback;  // src: GUESS (high)
    ownCallback.object = bnet::NewCallback<OwnCallback>(bnet_Callback_SessionAuthResult_vftable, {bnet_std_Functional_SessionQuickCreate_OnLoggedIn_vftable, DestroyObject_b0010}, self);
    ownCallback.deleter = bnet_DeleteObject_0b720;
    void* const memory = g_bnet_ModDetails_dtor_pItem(kStepRequestSize);  // src: GUESS (high)
    msvc::SharedPointer requestShare;  // src: GUESS (high)
    bnet::CopyShared(&requestShare, session);
    bnet::OwnedPointer owner;  // src: GUESS (high)
    owner.object = bnet_SessionQuickCreateRequest_ctor(memory, &requestShare, parameter, &ownCallback);
    owner.deleter = bnet_DeleteObject_af8f0;
    bnet::OwnedPointer step;  // src: GUESS (high)
    bnet_MakeHttpTask(&step, &owner, nullptr);
    bnet::OwnedPointer handed = step;  // src: GUESS (high)
    step.object = nullptr;
    step.deleter = nullptr;
    if (bnet::BorrowedSession(&self->session).Get()) {
        bnet::OwnedPointer moved = handed;  // src: GUESS (high)
        handed = {};
        bnet_TaskList_AddTask(&self->secondVtbl, &moved);
    }
    Destroy(&handed);
    Destroy(&step);
    Destroy(&owner);
    Destroy(&ownCallback);
    if (session->count)
        session->count->Release();
    return self;
}
