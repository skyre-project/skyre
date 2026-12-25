// name: DisarmedEvent::NotifyOfDisarmedEvent  // src: FO4_PDB (order: between 1406b6600 and 1406bb7b0; same size, bytes alike, no other candidate close; FO4 size 47, here 47)
#include "types/BSTEventSource.h"
// Null-guarded pair dispatch: stores {a1,a2} to a stack array and calls sub_1406bf4b0(result, &array).

// Opaque_1406b7160_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b7160_first;

// Opaque_1406b7160_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406b7160_second;
extern "C" BSTEventSource* DisarmedEvent_GetEventSource(void);  // 1406c0db0
extern "C" void sub_1406bf4b0(void* a, void* b);
extern "C" void sub_1406b7160(Opaque_1406b7160_first* first /* src: GUESS (low) */, Opaque_1406b7160_second* second /* src: GUESS (low) */) {
    if (first) {
        if (second) {
            void* args[3];  // src: GUESS (medium) holds the two inputs; third slot unused
            args[0] = first;
            args[1] = second;
            // sub_1406c0db0 is DisarmedEvent::GetEventSource
            BSTEventSource* eventSource = DisarmedEvent_GetEventSource();  // src: GUESS (medium)
            sub_1406bf4b0(eventSource, args);
        }
    }
}
