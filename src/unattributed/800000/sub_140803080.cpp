// name: StopSoundHandle  // src: GUESS (confidence: low) (calls BSSoundHandle::Stop on this+0x130 then tail-returns another handle call; owner class unknown)
// sub_140803080: calls sub_140cc96a0(this+0x130), then tail-returns sub_140cc9dd0(this+0x130).

namespace {
// Struct_140803080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140803080_self {
    unsigned char _pad_0[0x130];
    int soundHandle;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140803080_self) == 0x134, "Struct_140803080_self layout");
}
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0: BSSoundHandle::Stop (known name)
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0: BSSoundHandle::Stop (known name, second overload)

extern "C" bool sub_140803080(Struct_140803080_self* self) {
    int* soundHandle = &self->soundHandle;  // src: GUESS (medium) BSSoundHandle at +0x130, Stop is called on it
    BSSoundHandle_Stop(soundHandle);
    return BSSoundHandle_NonForwardingRelease(soundHandle);
}
