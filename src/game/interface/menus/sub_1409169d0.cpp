// sub_1409169d0: packs (a1,a2,a3,a4) into a stack record, calls sub_140924920(a1,a2) and passes the result plus record address to sub_1409242d0.
// name: ItemCrafted::<unknown>  // src: GUESS (confidence: low) (record packing and GetEventSource call)
#include "types/BSTEventSource.h"

// Opaque_1409169d0_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409169d0_source;
extern "C" long long* ItemCrafted_GetEventSource(void* a, long long b);  // 140924920
extern "C" long long BSTEventSource_ItemCrafted_Event_Notify(BSTEventSource* a, void* rec);  // 1409242d0

namespace {
struct Rec {
    void* p;
    char b0;
    char b1;
    char b2;
};
}

extern "C" long long sub_1409169d0(Opaque_1409169d0_source* source /* src: GUESS (medium) */, long long eventId /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    Rec r;  // src: GUESS (medium) stack record passed to sub_1409242d0
    r.p = source;
    r.b0 = eventId;  // low byte of the id is stored, as in the original
    r.b1 = flagA;
    r.b2 = flagB;
    BSTEventSource* eventSource = (BSTEventSource*)ItemCrafted_GetEventSource(source, eventId);  // src: GUESS (medium)
    return BSTEventSource_ItemCrafted_Event_Notify(eventSource, &r);
}
