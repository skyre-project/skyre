// name: BSPlatform::BSBethesdaPlatform::Shutdown  // src: GUESS (confidence: medium) (without the network library it does nothing; the logout and the destructor call it)
// sub_141252b80 -- BSPlatform::BSBethesdaPlatform::Shutdown(this)  (sub_14060f890 when +0xA, the old dtor
// sub_141252110)
// Bethesda.net stub: retail: everything is inside if (+0xA): defer when +0xD, else shut the library and its
// subsystems down and free them. +0xA (BDK initialised) is never set with the stubbed init: nothing.

extern "C" void sub_141252b80(char* self) {
    (void)self;
}
