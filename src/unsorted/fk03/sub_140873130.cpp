// name: CombatBehaviorThread::Resume  // src: COMMUNITY (CrashLogger; the code agrees: clears suspended bit and queues the behaviour thread)
// sub_140873130: clears bit 0 at +0x150 and notifies +0x158 via sub_14086e1c0 if bit 1 is clear
#include "types/CombatBehaviorThread.h"
extern "C" void CombatBehaviorController_QueueThread(void* self, void* item);  // 14086e1c0

extern "C" void sub_140873130(CombatBehaviorThread* thread /* src: GUESS (medium) */) {
    unsigned int v = thread->flags & 0xFFFFFFFEu;
    thread->flags = v;
    if (!((unsigned char)(v >> 1) & 1))
        CombatBehaviorController_QueueThread(thread->controller, thread);
}
