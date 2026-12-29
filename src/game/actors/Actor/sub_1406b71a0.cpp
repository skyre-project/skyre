// name: FactionRankChange::NotifyOfFactionRankChange  // src: FO4_PDB (order: between 1406b6600 and 1406bb7b0; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// sub_1406b71a0: spill (a1,a2,a3) to a local frame, call sub_1406c0ea0, then sub_1406bf6f0(result, &frame).
#include "types/ListenerSet.h"
struct Opaque_1406b71a0_result;

// Opaque_1406b71a0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b71a0_first;

// Opaque_1406b71a0_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b71a0_second;
extern "C" ListenerSet* FactionRankChange_GetEventSource(void*, void*, unsigned char);  // 1406c0ea0
extern "C" long long BSTEventSource_Event_SendEvent_bf6f0(void*, void*);  // 1406bf6f0

extern "C" long long sub_1406b71a0(Opaque_1406b71a0_first* first /* src: GUESS (low) */, Opaque_1406b71a0_second* second /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    struct Frame {
        void* first;
        void* second;
        unsigned char flag;
    } frame;  // src: GUESS (medium) spilled copy of the args
    frame.first = first;
    frame.second = second;
    frame.flag = flag;
    Opaque_1406b71a0_result* result = (Opaque_1406b71a0_result*)(FactionRankChange_GetEventSource(first, second, flag));  // src: GUESS (medium) intermediate returned by callee
    return BSTEventSource_Event_SendEvent_bf6f0(result, &frame);
}
