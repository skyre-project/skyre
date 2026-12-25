// name: LogWriteThread::ClearFlag50  // src: GUESS (confidence: low) (gets LogWriteThread singleton, zeroes byte +0x50, returns it; flag meaning unknown)
// Calls sub_140ffaba0, zeroes byte +0x50 of the result, and returns it.
#include "types/Struct_140ffa3d0.h"
#include "types/Struct_140ff9de0.h"
extern "C" void* LogWriteThread_ctor();  // 140ffaba0

extern "C" Struct_140ff9de0* sub_140ffa3d0() {
    Struct_140ffa3d0* obj = (Struct_140ffa3d0*)LogWriteThread_ctor();  // src: GUESS (low)
    // Clear the byte at +0x50 before returning the object.
    obj->unk50 = 0;
    return (Struct_140ff9de0*)obj;  // src: GUESS (low)
}
