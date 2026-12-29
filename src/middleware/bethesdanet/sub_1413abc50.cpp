// name: Session_SetResponse  // src: GUESS (confidence: low) (under the session's lock, files an answer under slot 5 and moves the next-poll time on by the interval)
// Stores the answer to request 5 and schedules the next one.
#include "bnet_support.h"

namespace {

struct Session {
    char unk0[0x148];
    float nextTime;                     // 148
    float interval;                     // 14c
    void* lock;                         // 150  an SRWLOCK
    char unk158[0x30];
    void* responses;  // 188
};
static_assert(offsetof(Session, responses) == 0x188, "session layout");

struct Answer {
    char unk0[0x10];
    void* error;                        // 10
    bnet::FixedString<1> text;          // 18
};

constexpr int kResponseSlot = 5;

}  // namespace

extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0: AcquireSRWLockExclusive
extern "C" void bnet_SharedMutex_unlock(void* lock) throw(...);  // 141382250: ReleaseSRWLockExclusive
extern "C" void bnet_SetStepResult_25170(void* responses, int slot, void* error, const void* text) throw(...);  // 141425170

namespace {

struct LockGuard {
    void* lock;
    __forceinline explicit LockGuard(void* toLock) : lock(toLock) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};

}  // namespace

extern "C" void sub_1413abc50(Session* session, const Answer* answer) throw(...) {
    LockGuard guard(&session->lock);
    bnet_SetStepResult_25170(session->responses, kResponseSlot, answer->error, &answer->text);
    session->nextTime = session->interval + session->nextTime;
}
