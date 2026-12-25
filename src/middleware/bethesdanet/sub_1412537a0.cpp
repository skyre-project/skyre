// name: BSPlatform::BSBethesdaPlatform::GetSessionState  // src: GUESS (confidence: low) (BSPlatform::BSBethesdaPlatform query(this) (MessageOfTheDay_Register, only while +0xA is set) retail: returns 3 when +0x40 is null)
// sub_1412537a0 -- BSPlatform::BSBethesdaPlatform query(this)  (sub_140600210, only while +0xA is set)
// Bethesda.net stub: retail: returns 3 when +0x40 is null, else calls the library (sub_14127bb60, sub_1412cc730) and
// returns 0. +0x40 is never created with the stubbed BDK init: 3.

extern "C" unsigned int sub_1412537a0(char* self) {
    (void)self;
    return 3;
}
