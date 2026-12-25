// name: Papyrus_Sound_StopInstance  // src: EXE (Papyrus native registration "Sound"."StopInstance")
// Stops a sound instance: builds a {a4,0,0} record and calls sub_140cc96a0, else reports an invalid stop via vtable slot 0x10.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
extern "C" bool BSSoundHandle_Stop(void* rec /* src: GUESS (medium) */);  // 140cc96a0

extern "C" void sub_140a62930(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, s64 unused /* src: GUESS (low) */, int handleId /* src: GUESS (medium) */) {
    if (handleId) {
        // Record layout: handle id, then two zeroed fields, passed to the stop routine.
        struct Rec {
            int v;  // src: GUESS (low)
            char b;  // src: GUESS (low)
            int c;  // src: GUESS (low)
        } r;  // src: GUESS (medium)
        r.v = handleId;
        r.b = 0;
        r.c = 0;
        BSSoundHandle_Stop(&r);
    } else {
        // Invalid handle: report through the object's vtable slot 0x10.
        apVM->PostErrorToLogger_2("Attempting to stop an invalid sound instance", auiStackID, 2);
    }
}
