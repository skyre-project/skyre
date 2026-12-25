// name: ReleaseGlobalObjects  // src: GUESS (confidence: low) (clears two globals and releases each non-null pointer via sub_14105e6a0; looks like shutdown cleanup)
#include "types/bhkCharacterPointCollector.h"
#include "global_names.h"  // global names
extern "C" void sub_14105e6a0(bhkCharacterPointCollector* p, int flag);
extern "C" void* DAT_1433376a8;
extern "C" void* DAT_1433376b0;

extern "C" void sub_14105e2c0() {
    bhkCharacterPointCollector* first = (bhkCharacterPointCollector*)DecalCaster_pLargeInstance;  // src: GUESS (medium) (value of global DAT_1433376a8)
    if (first)
        sub_14105e6a0(first, 1);
    bhkCharacterPointCollector* second = (bhkCharacterPointCollector*)DecalCaster_pSmallInstance;  // src: GUESS (medium) (value of global DAT_1433376b0)
    DecalCaster_pLargeInstance = 0;  // cleared after the first release, before the second is released
    if (second)
        sub_14105e6a0(second, 1);
    DecalCaster_pSmallInstance = 0;
}
