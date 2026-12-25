// name: BSPlatform::BSBethesdaPlatform::IsAvailable  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform query (bool; 68 game callers: menus, BNETSystem BSPlatform::CollectAndDispatchRecords) retail returns false unless +9 (enabled), +0xA)
// sub_141252f90 -- BSPlatform::BSBethesdaPlatform query (bool; 68 game callers: menus, BNETSystem sub_1406096d0)
// Bethesda.net stub: retail returns false unless +9 (enabled), +0xA (BDK initialised) and +0x38 (library session)
// are all set, then asks the library (sub_141274e20 / sub_1412a3830). The library is never initialised here, so
// this is retail's disabled path: false.
extern "C" bool sub_141252f90(char* self) {
    (void)self;
    return false;
}
