// name: BSPlatform::BSBethesdaPlatform::Initialize  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform::Initialize(this, uint mode) retail copies the INI flag bEnablePlatform:Bethesda.net (byte DAT_1420d4dc0, default 1) into this+9)
// sub_141252210 -- BSPlatform::BSBethesdaPlatform::Initialize(this, uint mode)
// Bethesda.net stub: retail copies the INI flag bEnablePlatform:Bethesda.net (byte DAT_1420d4dc0, default 1) into
// this+9 and, when it is set, builds the BDK config, calls the bnet init (sub_141291210), logs "BDK Initialized",
// sets this+0xA and creates the subsystem objects at +0x38/+0x40/+0x48/+0x50/+0xC0/+0xC8/+0xD0/+0xD8/+0xE0.
// This stub always takes retail's bEnablePlatform=0 path: this+9 = 0, nothing else touched, returns 0 (retail
// returns the flag byte). Every BSBethesdaPlatform method then takes its "platform not enabled" branch (they all test
// this+9 / this+0xA / the null subsystem pointers before calling into the library), so no library code runs.
extern "C" unsigned long long sub_141252210(char* self, unsigned int mode) {
    (void)mode;
    self[9] = 0;
    return 0;
}
