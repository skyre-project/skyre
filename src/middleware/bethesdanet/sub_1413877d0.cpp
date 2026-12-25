// name: bnet::SessionOperation::Update  // src: GUESS (confidence: low) (works on the parts, then keeps the session alive)
// Works on all parts of the operation. Afterwards it refreshes the session and sends its sign of life; without a session it ends.
#include "bnet_operation_children.h"
#include "bnet_shared_ptr.h"
#include "msvc_steady_clock.h"

struct Refresher {
    char bytes[0x78];
};
struct Heartbeat;

struct SessionOperation {
    char operation[0xE0];               // 000  a bnet::Operation
    char lock[0xC0];                    // 0e0  a reader-writer lock, and more
    msvc::SharedPointer session;        // 1a0  a weak pointer
    Refresher refresher;                // 1b0
    char heartbeat[8];                  // 228  its first field
};
static_assert(offsetof(SessionOperation, lock) == 0xE0 && offsetof(SessionOperation, session) == 0x1A0, "SessionOperation layout");
static_assert(offsetof(SessionOperation, refresher) == 0x1B0 && offsetof(SessionOperation, heartbeat) == 0x228, "SessionOperation layout");

extern "C" msvc::SharedPointer* WeakPtr_Lock_132d0(const msvc::SharedPointer* weak, msvc::SharedPointer* shared);  // 1414132d0: std::weak_ptr::lock
extern "C" void bnet_UserTimers_OnSessionRefreshed(Refresher* self, msvc::SharedPointer* session, long long now);  // 141388310: both let go of the session
extern "C" void bnet_UserTimers_SendHeartbeat(Heartbeat* self, msvc::SharedPointer* session, long long now);  // 1413880c0

extern "C" void sub_1413877d0(SessionOperation* self) {
    bnet::Operation* operation = (bnet::Operation*)self->operation;
    {
        bnet::WriteLock lock(self->lock);
        bnet_TaskList_TakeNewTasks_Thunk(operation);
    }
    for (bnet::OwnedPointer* child = bnet::FirstChild(operation); child != bnet_FixedVector_end(operation); ++child)
        bnet::Work((bnet::Operation*)child->object);
    operation->vtbl->Advance(operation);
    if (operation->isFinished)
        return;

    msvc::SharedPointer session;
    WeakPtr_Lock_132d0(&self->session, &session);
    if (session.object) {
        long long now = msvc::SteadyNow();
        msvc::SharedPointer refresherShare;
        bnet::CopyShared(&refresherShare, &session);
        bnet_UserTimers_OnSessionRefreshed(&self->refresher, &refresherShare, now);
        msvc::SharedPointer heartbeatShare;
        bnet::CopyShared(&heartbeatShare, &session);
        bnet_UserTimers_SendHeartbeat((Heartbeat*)self->heartbeat, &heartbeatShare, now);
    } else {
        bnet::Finish(operation);
    }
    if (session.count)
        session.count->Release();
}
