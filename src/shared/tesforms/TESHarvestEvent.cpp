// TESHarvestEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESHarvestEvent.h
#include "types/TESHarvestEvent.h"
#include "types/BSTEventSource.h"
struct BSTEventSource;
// Opaque_1401ee3e0_harvestedEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ee3e0_harvestedEvent;
extern "C" void* TESHarvestedEvent_GetEventSource(void*);
extern "C" void sub_1401ef250(BSTEventSource*, void*);
// sub_1401ee410 (SkyrimSE.exe 1.7.104.0): r = f(p); g(r, p) (tail)
struct Opaque_1401ee410_eventSource;
// Opaque_1401ee410_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ee410_p;
extern "C" void BSTEventSource_RemoveListener_ef430(void*, void*);

// sub_1401ee3e0  name: TESHarvestEvent::RegisterSink  // src: FO4_PDB (order: between 1401ee380 and 1401ee410; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 30)
// sub_1401ee3e0 (SkyrimSE.exe 1.7.104.0): r = f(p); g(r, p) (tail)
// static
void TESHarvestEvent::RegisterSink(void* harvestedEvent__p) {
    SKD_FN(1401ee3e0);
    Opaque_1401ee3e0_harvestedEvent* harvestedEvent /* src: GUESS (medium) */ = (Opaque_1401ee3e0_harvestedEvent*)harvestedEvent__p;
    // harvestedEvent is passed to GetEventSource, so it is the TESHarvestedEvent
    BSTEventSource* source = (BSTEventSource*)TESHarvestedEvent_GetEventSource(harvestedEvent);  // src: GUESS (medium)
    // tail-forwards the same event to ItemListPair::UpdateItemMembership
    sub_1401ef250(source, harvestedEvent);
}

// sub_1401ee410  name: TESHarvestEvent::UnregisterSink  // src: FO4_PDB (TESHarvestEvent::UnregisterSink, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// sub_1401ee410 (SkyrimSE.exe 1.7.104.0): r = f(p); g(r, p) (tail)
// static
void TESHarvestEvent::UnregisterSink(void* apSink__p) {
    SKD_FN(1401ee410);
    Opaque_1401ee410_p* apSink /* name src: FO4_PDB */ = (Opaque_1401ee410_p*)apSink__p;
    Opaque_1401ee410_eventSource* eventSource = (Opaque_1401ee410_eventSource*)(TESHarvestedEvent_GetEventSource(apSink));  // src: GUESS (medium) (sub_1401ef160 is TESHarvestedEvent::GetEventSource)
    BSTEventSource_RemoveListener_ef430(eventSource, apSink);
}
