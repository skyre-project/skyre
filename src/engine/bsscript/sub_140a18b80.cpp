// name: Papyrus_Location_SetCleared  // src: EXE (Papyrus native registration "Location"."SetCleared", sub_140a17b30)
// Location.SetCleared(bool abCleared = true): hands over to the location's own setter.
#include "types/BGSLocation.h"
#include "types/BSScript__Internal__VirtualMachine.h"

extern "C" void sub_140299c40(TESForm* location, bool cleared);  // sets BGSLocation::cleared and notifies

extern "C" void sub_140a18b80(BSScript__Internal__VirtualMachine* vm /* src: EXE (Papyrus native) */, unsigned int stackId /* src: EXE (Papyrus native) */,
                              BGSLocation* location /* src: EXE (Papyrus native: self) */, bool cleared /* src: COMMUNITY (Papyrus parameter name: abCleared) */) {
    sub_140299c40(location, cleared);
}
