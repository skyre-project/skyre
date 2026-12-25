// name: RegisterHkbCameraShakeEventPayloadType  // src: GUESS (confidence: medium) (static initializer passing the literal "hkbCameraShakeEventPayload" and a 0x18 size to sub_140ab1660)
// sub_1400ee250: registers the hkbCameraShakeEventPayload type with sub_140ab1660.
extern "C" char DAT_143338e30[];
extern "C" char DAT_14325c740[];
extern "C" char DAT_141a94910[];
extern "C" char DAT_141a94a28[];
extern "C" __int64 hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" __int64 sub_1400ee250(void) {
    return hkClass_ctor(
        (void*)DAT_143338e30,
        "hkbCameraShakeEventPayload",
        (void*)DAT_14325c740,
        0x18,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a94910,
        2,
        (void*)DAT_141a94a28,
        (void*)0,
        0,
        0);
}
