// name: BSPlatform::BSBethesdaPlatform::Update  // src: GUESS (confidence: medium) (BSPlatform::BSBethesdaPlatform::Update(this) (per frame from the main loop Main::OnIdle))
// sub_141252f10 -- BSPlatform::BSBethesdaPlatform::Update(this)  (per frame from the main loop sub_140658870,
// and the Creations menu's wait loop sub_14057ec70)
// Bethesda.net stub: retail returns at once when this+9 (platform enabled) is 0; otherwise it sets +0xD, pumps the
// library (sub_141291040), updates the subsystems at +0x38/+0xC8/+0x48/+0xC0 and runs a deferred Shutdown. With the
// library stubbed +9 is always 0, so this is retail's disabled path: nothing.
extern "C" void sub_141252f10(char* self) {
    (void)self;
}
