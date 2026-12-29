// name: InventoryKill::NotifyOfInventoryKill  // src: FO4_PDB (order: between 140803c50 and 140807fd0; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// sub_140803e90: spill 3 args to a local array, call sub_1408053c0, then sub_140805180(result, &array).
#include "types/Struct_1408054b0.h"

// Opaque_140803e90_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140803e90_first;

// Opaque_140803e90_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140803e90_second;

// Opaque_140803e90_third: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140803e90_third;
extern "C" long long* InventoryKill_GetEventSource(void*, void*, void*);  // 1408053c0
extern "C" long long BSTEventSource_Event_SendEvent_05180(void*, void*);  // 140805180

extern "C" long long sub_140803e90(Opaque_140803e90_first* first /* src: GUESS (low) */, Opaque_140803e90_second* second /* src: GUESS (low) */, Opaque_140803e90_third* third /* src: GUESS (low) */) {
    void* spilled[3];  // src: GUESS (medium) local copy of the three args, passed by address below
    spilled[0] = first;
    spilled[1] = second;
    spilled[2] = third;
    Struct_1408054b0* intermediate = (Struct_1408054b0*)InventoryKill_GetEventSource(first, second, third);  // src: GUESS (medium) call result fed to the next step
    return BSTEventSource_Event_SendEvent_05180(intermediate, spilled);
}
