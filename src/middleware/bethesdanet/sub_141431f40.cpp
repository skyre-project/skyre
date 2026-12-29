// name: StepsOperation::StepsOperation  // src: GUESS (confidence: medium) (counts the steps for the progress, calls the base class's constructor and takes over the callback)
// Makes an operation of several steps. Each step is worth the same share of the progress; some steps only exist if the library's settings say
// so. The session is passed by value and released here.
#include <string.h>
#include "bnet_b_async_operation.h"
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"  // global names

struct Optional18 {  // an optional value that needs a destructor
    char unk00[0x18];  // 00
};
struct StepResults {
    void* unk00[2];                     // 00
    bnet::FixedString<64> text;         // 10
    void* unk70[4];                     // 70
};
static_assert(sizeof(StepResults) == 0x90, "StepResults size");
struct Callback {
    char unk0000[0x78];                 // 0000
    void* operationId;                  // 0078
    bnet::OwnedPointer results;         // 0080
    char unk0090[8];                    // 0090
    char unk0098[0x1958];               // 0098
    bool hasAnswer;                     // 19F0
};
static_assert(offsetof(Callback, hasAnswer) == 0x19F0, "Callback layout");
struct StepsOperation {
    const void* vtbl;                   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0x100];                 // 020
    bnet::AsyncOperation async;         // 120
    char unk148[0x48];                  // 148
    char lock[8];                       // 190  a reader-writer lock
    bnet::OwnedPointer callback;        // 198
    void* unk1A8;                       // 1A8
    bool unk1B0;                        // 1B0
    bool hasExtraStep;                  // 1B1
};
static_assert(offsetof(StepsOperation, async) == 0x120, "StepsOperation layout");
static_assert(offsetof(StepsOperation, callback) == 0x198, "StepsOperation layout");
struct Settings;

extern "C" Settings* bnet_GetLibrarySettings();  // 1412fc810: the library's settings
extern "C" bool sub_1412fe100(Settings* self);  // each of these asks for one more step
extern "C" bool sub_1412fe120(Settings* self);
extern "C" void bnet_SessionStepsBase_ctor(StepsOperation* self, msvc::SharedPointer* session, void* unk, void* response, float stepWeight);  // 141431d60: the base class's constructor
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0: InitializeSRWLock
extern "C" void BufferedFunctional_Delete_31400(void* results);  // 141431400: deletes the results
extern "C" char DAT_141b15c58[];  // vtables of the class
extern "C" char DAT_141b15ca8[];
extern "C" char DAT_141b15cb8[];

static __forceinline int CountSteps(bool hasExtraStep) {
    int count = 3 + hasExtraStep;
    if (sub_1412fe120(bnet_GetLibrarySettings()))
        ++count;
    if (sub_1412fe100(bnet_GetLibrarySettings()))
        ++count;
    return count;
}

static __forceinline StepResults* NewResults() {
    StepResults* results = (StepResults*)g_bnet_ModDetails_dtor_pItem(sizeof(StepResults));
    memset(results, 0, sizeof(*results));
    return results;
}

static __forceinline void SetResults(Callback* self, StepResults* results) {
    bnet::TemporaryPointer old;
    old.deleter = self->results.deleter;
    self->results.deleter = BufferedFunctional_Delete_31400;
    old.object = self->results.object;
    self->results.object = results;
    old.Reset();  // the deleter runs again for the null that is left, when `old` goes
    self->hasAnswer = true;
}

extern "C" StepsOperation* sub_141431f40(StepsOperation* self, msvc::SharedPointer* session, void* unk, void* const* unk1A8, bnet::OwnedPointer* callback,
                                         bool hasExtraStep) {
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    const float stepWeight = 1.0f / CountSteps(hasExtraStep);
    bnet_SessionStepsBase_ctor(self, &share, unk, ((Callback*)callback->object)->unk0098, stepWeight);
    self->vtbl = bnet_SessionSteps_vftable;
    self->secondVtbl = bnet_SessionSteps_vftable_for_IJobCollection;
    self->async.vtbl = bnet_SessionSteps_vftable_for_Observable;
    bnet_SharedMutex_ctor(self->lock);
    self->callback = *callback;
    *callback = {};
    self->unk1A8 = *unk1A8;
    self->unk1B0 = false;
    self->hasExtraStep = hasExtraStep;

    ((Callback*)self->callback.object)->operationId = self->async.id;
    StepResults* results = NewResults();
    SetResults((Callback*)self->callback.object, results);
    if (session->count)
        session->count->Release();
    return self;
}
