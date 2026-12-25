// name: `anonymous namespace'::CreateEventF  // src: FO4_PDB (order: between 140ec1d80 and 140ec2130; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 36, here 36)
// sub_140ec1f60: creates a manual-reset unsignaled event via CreateEventA and stores the handle at *a1.
#include <windows.h>

extern "C" HANDLE sub_140ec1f60(HANDLE* outHandle /* src: GUESS (high) */) {
    HANDLE eventHandle = CreateEventA(nullptr, TRUE, FALSE, nullptr);  // src: GUESS (high)
    *outHandle = eventHandle;
    return eventHandle;  // src: GUESS (low)
}
