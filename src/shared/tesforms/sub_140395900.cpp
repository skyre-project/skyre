// name: PerkAdded::NotifyOfAddedPerk  // src: FO4_PDB (order: between 1403952f0 and 140395990; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 42, here 42)
// sub_140395900: forwards (a1, a2, a3) packed into a local block to sub_1403985e0 with the sub_140398820() result as self.
#include "types/BSTEventSource.h"

// Opaque_140395900_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140395900_first;

// Opaque_140395900_second: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140395900_second;
extern "C" char* GetSingleton_98820(void);  // 140398820

extern "C" void sub_140395900(Opaque_140395900_first* first /* src: GUESS (low) */, Opaque_140395900_second* second /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    struct Blk {
        void* a;
        void* b;
        char c;
    };
    Blk block;  // src: GUESS (medium) packed copy of the three arguments
    block.a = first;
    block.b = second;
    block.c = flag;
    BSTEventSource* target = (BSTEventSource*)GetSingleton_98820();  // src: GUESS (medium) receiver for the forwarded call
    target->Notify(&block);
}
