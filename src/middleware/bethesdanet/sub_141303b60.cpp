// name: bnet::Operation::Operation  // src: GUESS (confidence: medium) (counts itself, keeps a share of the session and asks it for a second one)
// Constructor of the operations of a session. The session is passed by value and released here.
#include <intrin.h>
#include "bnet_shared_ptr.h"
#include "global_names.h"

struct Operation {
    const void* vtbl;                   // 00
    msvc::SharedPointer session;        // 08
    msvc::SharedPointer unk18;          // 18
};
static_assert(offsetof(Operation, unk18) == 0x18, "Operation layout");
extern "C" char DAT_141ae7a98[];  // vtable of the base class
extern "C" char DAT_141ae7aa0[];  // vtable
extern "C" volatile long long DAT_1433513f0;  // how many operations there are
extern "C" msvc::SharedPointer* bnet_User_GetSession_Locked_05930(void* session, msvc::SharedPointer* result);  // 141305930

extern "C" Operation* sub_141303b60(Operation* self, msvc::SharedPointer* session) noexcept {
    self->vtbl = bnet_Operation_CounterBase_vftable;
    _InterlockedIncrement64(&g_bnet_OperationCount);
    self->vtbl = bnet_Operation_vftable;
    bnet::CopyShared(&self->session, session);
    bnet_User_GetSession_Locked_05930(session->object, &self->unk18);
    if (session->count)
        session->count->Release();
    return self;
}
