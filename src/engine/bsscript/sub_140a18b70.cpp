// name: Papyrus_Location_IsLoaded  // src: EXE (Papyrus native registration "Location"."IsLoaded", sub_140a17b30)
// Location.IsLoaded(): true while at least one cell of the location is loaded (retail: loadedCount > 0).
#include "types/BGSLocation.h"
#include "types/BSScript__Internal__VirtualMachine.h"

extern "C" bool sub_140a18b70(BSScript__Internal__VirtualMachine* vm /* src: EXE (Papyrus native) */, unsigned int stackId /* src: EXE (Papyrus native) */,
                              BGSLocation* location /* src: EXE (Papyrus native: self) */) {
    return location->loadedCount > 0;
}
